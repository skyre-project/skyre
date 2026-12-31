// name: GFx_RemoveObjectLoader  // src: SCALEFORM_SDK (same string literals 0.900, 1 matched callees agree; declared void GFx_RemoveObjectLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag RemoveObject.
#include "gfx_load_process.h"
#include "types/GFxRemoveObject.h"

extern "C" char off_141A3CD18[];  // vtable of GFxRemoveObject
extern "C" char DAT_141a3d150[];
extern "C" void GFxRemoveObject_Read(GFxRemoveObject* self, GFxLoadProcess* process);  // 140d4f8d0: GFxRemoveObject::Read

extern "C" void sub_140e0c2f0(GFxLoadProcess* self /* src: GUESS (medium) */) {
    auto* tag = gfx::NewFrameTag<GFxRemoveObject>(self, off_141A3CD18);
    GFxRemoveObject_Read(tag, self);
    GFxLogBase_LogParse_2b8b0(self->GetLog(), str_RemoveObject, tag->Id, tag->Depth);
    GFxLoadProcess_AddExecuteTag(self, tag);
}
