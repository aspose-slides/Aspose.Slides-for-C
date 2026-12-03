#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Charts;
using namespace System;
using namespace IO;

void CachedValueExample()
{
    //ExStart:CachedValueExample

    // The following code example shows how to print all cached chart category values.
    const String sourcePath = Path::Combine(GetDataPath(), u"presentation.pptx");

    auto pres = MakeObject<Presentation>(sourcePath);
    auto chart = ExplicitCast<IChart>(pres->get_Slide(0)->get_Shape(0));

    // Print all cached chart category values.
    for (auto&& category : chart->get_ChartData()->get_Categories())
    {
        auto cachedValue = category->get_CachedValue();
        if (cachedValue->get_Data() == nullptr)
            Console::WriteLine(u"No cached data");
        else
            Console::WriteLine(cachedValue->ToString());
    }

    //ExEnd:CachedValueExample
}
