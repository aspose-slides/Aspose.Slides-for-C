#include "stdafx.h"
#include "SlidesExamples.h"

#include <cmath>

using namespace Aspose::Slides;
using namespace Aspose::Slides::Charts;
using namespace System;
using namespace IO;

// Prints the numeric and string representations of a cached chart value.
static void PrintCachedChartValue(SharedPtr<ICachedChartValue> cachedValue)
{
    if (cachedValue->get_Data() == nullptr)
        Console::WriteLine(u"No cached data");

    double value = cachedValue->ToDouble();
    if (!std::isnan(value))
        Console::WriteLine(u"Numeric cached data: {0}", value);

    Console::WriteLine(u"String cached data: {0}", cachedValue->ToString());
}

void CachedChartValueExample()
{
    //ExStart:CachedChartValueExample

    // The following code example shows how to print all cached values of all chart series.
    const String sourcePath = Path::Combine(GetDataPath(), u"Presentation_BubbleSizeRepresentation.pptx");

    auto pres = MakeObject<Presentation>(sourcePath);
    auto chart = ExplicitCast<IChart>(pres->get_Slide(0)->get_Shape(0));

    for (auto&& series : chart->get_ChartData()->get_Series())
    {
        // Print all cached values of the chart series.
        for (auto&& point : series->get_DataPoints())
        {
            PrintCachedChartValue(point->get_CachedValue());
            PrintCachedChartValue(point->get_CachedXValue());
            PrintCachedChartValue(point->get_CachedYValue());
            PrintCachedChartValue(point->get_CachedBubbleSize());
        }
    }

    //ExEnd:CachedChartValueExample
}
