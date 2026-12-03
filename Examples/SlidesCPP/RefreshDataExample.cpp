#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Charts;
using namespace System;
using namespace IO;

void RefreshDataExample()
{
    //ExStart:RefreshDataExample

    // This example demonstrates how to refresh the chart data by reloading it from the source workbook.
    const String sourcePath = Path::Combine(GetDataPath(), u"presentation.pptx");

    auto pres = MakeObject<Presentation>(sourcePath);
    auto chart = ExplicitCast<IChart>(pres->get_Slide(0)->get_Shape(0));

    // Refresh the data of a single chart.
    chart->get_ChartData()->RefreshData();

    // Refresh the data of all charts in the presentation.
    pres->RefreshChartsData();

    //ExEnd:RefreshDataExample
}
