#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Export;
using namespace System;
using namespace IO;

void CompressPresentation()
{
    //ExStart:CompressPresentation

    // This example shows how to reduce the size of a presentation by applying all available compression steps:
    // removing unused master slides and layout slides, compressing embedded fonts by retaining only the glyphs in use,
    // reducing picture resolution to 150 DPI, and removing cropped areas of pictures.
    const String pptxFileName = Path::Combine(GetDataPath(), u"demo.pptx");
    const String outFile = Path::Combine(GetOutPath(), u"DemoConverted.pptx");

    Console::WriteLine(u"Presentation size before compression = {0:F3} MB",
        MakeObject<FileInfo>(pptxFileName)->get_Length() / (1024.0 * 1024.0));

    auto pres = MakeObject<Presentation>(pptxFileName);
    LowCode::Compress::CompressPresentation(pres);
    pres->Save(outFile, SaveFormat::Pptx);
    pres->Dispose();

    Console::WriteLine(u"Presentation size after compression = {0:F3} MB",
        MakeObject<FileInfo>(outFile)->get_Length() / (1024.0 * 1024.0));

    //ExEnd:CompressPresentation
}
