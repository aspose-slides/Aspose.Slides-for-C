#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Export;
using namespace System;
using namespace IO;

void PreferRegisteredFontsOverEmbedded()
{
    //ExStart:PreferRegisteredFontsOverEmbedded

    // This example demonstrates how to use the PreferRegisteredFontsOverEmbedded property to specify
    // whether registered fonts (system or loaded) should be preferred over embedded fonts
    // with the same font name and style.
    const String presentationName = Path::Combine(GetDataPath(), u"EmbeddedFonts.pptx");
    const String resultPath = Path::Combine(GetOutPath(), u"PreferRegisteredFontsOverEmbedded-out.pdf");

    auto pres = MakeObject<Presentation>(presentationName);
    pres->get_FontsManager()->set_PreferRegisteredFontsOverEmbedded(true);
    pres->Save(resultPath, SaveFormat::Pdf);

    //ExEnd:PreferRegisteredFontsOverEmbedded
}
