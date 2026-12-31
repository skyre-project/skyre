// name: GFx_PlaceObjectLoader  // src: SCALEFORM_SDK (same string literals 0.790, 3 matched callees agree; declared void GFx_PlaceObjectLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag PlaceObject. The bytes of the tag stay as they are until the action is used.
#include "gfx_load_process.h"
#include "gfx_stream.h"

namespace {
struct PlaceObject : gfx::FrameTag {  // GFxPlaceObject
    bool hasCxform;                     // 08  src: SCALEFORM_SDK
    unsigned char data[7];              // 09  the bytes of the tag
};
}  // namespace

extern "C" char DAT_141a3d100[];
extern "C" PlaceObject* sub_140d3f060(void* self);  // the constructor
extern "C" size_t sub_140d456d0(gfx::Stream* stream);  // the size of the tag's data
extern "C" int GFxStream_ReadToBuffer(gfx::Stream* stream, void* buffer, unsigned size);  // 140d798a0: GFxStream::ReadToBuffer
extern "C" void GFxPlaceObject_CheckForCxForm(PlaceObject* self, size_t size);  // 140d45100: GFxPlaceObject::CheckForCxForm

extern "C" void sub_140e0b8d0(GFxLoadProcess* self /* src: GUESS (medium) */) {
    GFxLogBase_LogParse_2b8b0(self->GetLog(), str_PlaceObject);
    gfx::Stream* stream = (gfx::Stream*)self->GetStream();
    const size_t size = sub_140d456d0(stream);
    PlaceObject* tag = sub_140d3f060(gfx::AllocateFrameTag<PlaceObject>(self, size));
    GFxStream_ReadToBuffer(stream, tag->data, (unsigned)size);
    GFxPlaceObject_CheckForCxForm(tag, size);
    GFxLoadProcess_AddExecuteTag(self, tag);
}
