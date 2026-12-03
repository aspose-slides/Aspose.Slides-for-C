#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace System;
using namespace System::Drawing;
using namespace IO;

void GetTextRectExample()
{
    //ExStart:GetTextRectExample

    // This example demonstrates how to get the text rectangle defined by the parent shape's geometry.
    const String presentationName = Path::Combine(GetDataPath(), u"CustomShapes.pptx");

    auto presentation = MakeObject<Presentation>(presentationName);
    auto shape = ExplicitCast<IAutoShape>(presentation->get_Slide(0)->get_Shape(0));
    RectangleF textRectangle = shape->get_TextFrame()->GetTextRect();

    Console::WriteLine(u"Shape rect: X={0}, Y={1}, Width={2}, Height={3}",
        shape->get_X(), shape->get_Y(), shape->get_Width(), shape->get_Height());
    Console::WriteLine(u"Text rect: X={0}, Y={1}, Width={2}, Height={3}",
        textRectangle.get_X(), textRectangle.get_Y(), textRectangle.get_Width(), textRectangle.get_Height());

    //ExEnd:GetTextRectExample
}
