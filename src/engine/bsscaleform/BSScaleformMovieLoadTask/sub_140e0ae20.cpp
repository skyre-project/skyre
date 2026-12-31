// name: GFx_SetBackgroundColorLoader  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; makes the tag SetBackgroundColor and reads it)
// The loader of the tag SetBackgroundColor.
#include "gfx_load_process.h"
#include "types/GFxSetBackgroundColor.h"

extern "C" void GFxSetBackgroundColor_Read(GFxSetBackgroundColor* self, GFxLoadProcess* process);  // 140d4f910: GFxSetBackgroundColor::Read
extern "C" char DAT_141a3cd98[];

extern "C" void sub_140e0ae20(GFxLoadProcess* process /* src: GUESS (medium) */) {
    auto* tag = gfx::NewFrameTag<GFxSetBackgroundColor>(process, GFxSetBackgroundColor_vftable);
    GFxSetBackgroundColor_Read(tag, process);
    GFxLoadProcess_AddExecuteTag(process, tag);
}
