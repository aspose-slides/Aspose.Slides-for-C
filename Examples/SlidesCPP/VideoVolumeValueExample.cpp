#include "stdafx.h"
#include "SlidesExamples.h"

using namespace Aspose::Slides;
using namespace Aspose::Slides::Export;
using namespace System;
using namespace IO;

void VideoVolumeValueExample()
{
    //ExStart:VideoVolumeValueExample

    // This example shows how to set or change video volume as a percentage.
    const String videoFileName = Path::Combine(GetDataPath(), u"Wildlife.mp4");
    const String outPath = Path::Combine(GetOutPath(), u"VideoVolumeValueExample-out.pptx");

    auto pres = MakeObject<Presentation>();
    auto slide = pres->get_Slide(0);
    auto video = pres->get_Videos()->AddVideo(File::ReadAllBytes(videoFileName));
    auto videoFrame = slide->get_Shapes()->AddVideoFrame(0.0f, 0.0f, 200.0f, 200.0f, video);

    // Set volume value
    videoFrame->set_VolumeValue(75.5f);

    // Save presentation
    pres->Save(outPath, SaveFormat::Pptx);

    //ExEnd:VideoVolumeValueExample
}
