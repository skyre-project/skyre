// name: GFxLoadProcess::CreateFrameBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.724, 1 matched callees agree; declared GFxFrameBindData * GFxLoadProcess::CreateFrameBindData(void))
#include "gfx_load_process.h"
#include "types/GFxFrameBindData.h"


// Allocates a 0x38-byte record from pool (or fallback), copies fields from self, clears them.
extern "C" GFxFrameBindData* sub_140df8be0(GFxLoadProcess* self) {
    auto* frame = (GFxFrameBindData*)gfx::AllocateForMovie(self->pLoadData, sizeof(GFxFrameBindData));
    frame->Frame = 0;
    frame->BytesLoaded = 0;
    frame->FontCount = 0;
    frame->ImportCount = 0;
    frame->ResourceCount = 0;
    frame->pImportData = nullptr;
    frame->pFontData = nullptr;
    frame->pResourceData = nullptr;
    frame->pNextFrame = nullptr;

    frame->ImportCount = self->ImportDataCount;
    frame->pImportData = self->pImportData;
    frame->FontCount = self->FontDataCount;
    frame->pFontData = self->pFontData;
    frame->ResourceCount = self->ResourceDataCount;
    frame->pResourceData = self->pResourceData;
    self->ImportDataCount = 0;
    self->ResourceDataCount = 0;
    self->FontDataCount = 0;
    self->pImportData = nullptr;
    self->pResourceData = nullptr;
    self->pFontData = nullptr;
    return frame;
}
