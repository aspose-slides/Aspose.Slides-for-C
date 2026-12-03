#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Export;
using namespace System;
using namespace IO;

void CompressImages()
{
    //ExStart:CompressImages

    // This example shows how to reduce the resolution of pictures in the presentation and delete their cropped areas,
    // similar to PowerPoint's "Compress Pictures" applied to all pictures.
    const String pptxFileName = Path::Combine(GetDataPath(), u"demo.pptx");
    const String outFile = Path::Combine(GetOutPath(), u"DemoConvertedImage.pptx");

    Console::WriteLine(u"Presentation size before compression = {0:F3} MB",
        MakeObject<FileInfo>(pptxFileName)->get_Length() / (1024.0 * 1024.0));

    auto pres = MakeObject<Presentation>(pptxFileName);
    LowCode::Compress::CompressImages(pres, PicturesCompression::Dpi150);
    pres->Save(outFile, SaveFormat::Pptx);
    pres->Dispose();

    Console::WriteLine(u"Presentation size after compression = {0:F3} MB",
        MakeObject<FileInfo>(outFile)->get_Length() / (1024.0 * 1024.0));

    //ExEnd:CompressImages
}
