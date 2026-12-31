// name: GFx_JpegTablesLoader  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; reads what the pictures of the tags DefineBits have in common)
// The loader of the tag JPEGTables: what the pictures of the tags DefineBits have in common.
#include "gfx_jpeg_loader.h"

namespace {
struct TagInfo {  // GFxTagInfo
    int type;                           // 00
    int offset;                         // 04
    int length;                         // 08
};
}  // namespace

extern "C" char DAT_141a3ced0[];

extern "C" void sub_140e0ae90(GFxLoadProcess* process /* src: GUESS (low) */, const TagInfo* tagInfo) {
    auto* jpegSystem = (gfx::JpegSystem*)process->pLoadStates->pJpegSupport;
    if (!jpegSystem) {
        GFxLogBase_GFxLoadProcess_LogError(process->GetLog(), str_ErrorJpegSystemIsNotInstalledCanTLoadJpeg);
        return;
    }
    if (tagInfo->length > 0)
        process->pJpegIn = (GJPEGInput*)jpegSystem->CreateSwfJpeg2HeaderOnly(((gfx::Stream*)process->GetStream())->GetUnderlyingFile());
}
