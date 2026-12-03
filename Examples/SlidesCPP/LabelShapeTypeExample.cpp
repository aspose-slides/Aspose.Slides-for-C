#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Charts;
using namespace Aspose::Slides::Export;
using namespace System;
using namespace System::Drawing;
using namespace IO;

void LabelShapeTypeExample()
{
    //ExStart:LabelShapeTypeExample

    // This example demonstrates how to set the shape of data labels in a chart series.
    const String sourcePath = Path::Combine(GetDataPath(), u"LabelShapeType.pptx");
    const String resultPath = Path::Combine(GetOutPath(), u"LabelShapeType-out.pptx");

    auto pres = MakeObject<Presentation>(sourcePath);
    auto chart = ExplicitCast<IChart>(pres->get_Slide(0)->get_Shape(1));
    auto lineSeries = chart->get_ChartData()->get_Series()->idx_get(0);

    auto setLabelShape = [&lineSeries](int32_t labelIndex, ShapeType shapeType, Color color)
    {
        auto label = lineSeries->get_Labels()->idx_get(labelIndex);
        label->set_LabelShapeType(shapeType);

        auto fill = label->get_DataLabelFormat()->get_Format()->get_Fill();
        fill->set_FillType(FillType::Solid);
        fill->get_SolidFillColor()->set_Color(color);
    };

    setLabelShape(0, ShapeType::Ellipse, Color::get_Blue());
    setLabelShape(1, ShapeType::Cloud, Color::get_Green());
    setLabelShape(2, ShapeType::EqualMath, Color::get_Yellow());
    setLabelShape(3, ShapeType::CalloutDownArrow, Color::get_Red());

    pres->Save(resultPath, SaveFormat::Pptx);

    //ExEnd:LabelShapeTypeExample
}
