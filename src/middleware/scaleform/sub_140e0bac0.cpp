// name: GFx_PlaceObject3Loader  // src: SCALEFORM_SDK (same string literals 0.627, 3 matched callees agree; declared void GFx_PlaceObject3Loader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag PlaceObject3. The bytes of the tag stay as they are until the action is used.
#include "gfx_load_process.h"
#include "gfx_stream.h"

namespace {
struct PlaceObject : gfx::FrameTag {  // GFxPlaceObject2
    unsigned char data[8];              // 08  the bytes of the tag; with event handlers a pointer comes first
};
constexpr size_t kPointerSize = 8;
}  // namespace

extern "C" char str_141a3d120[];
extern "C" char DAT_141a2abc0[];  // vtable of GFxPlaceObject3
extern "C" bool GFxPlaceObject2_HasEventHandlers(gfx::Stream* stream);  // 140d4a1f0: GFxPlaceObject2::HasEventHandlers
extern "C" size_t sub_140d456b0(gfx::Stream* stream);  // the size of the tag's data
extern "C" int GFxStream_ReadToBuffer(gfx::Stream* stream, void* buffer, unsigned size);  // 140d798a0: GFxStream::ReadToBuffer
extern "C" void sub_140d51b30(unsigned char* data);  // makes the event handlers from the bytes behind the pointer

extern "C" void sub_140e0bac0(GFxLoadProcess* process) {
    GFxLogBase_LogParse_2b8b0(process->GetLog(), str_PlaceObject3);
    gfx::Stream* stream = (gfx::Stream*)process->GetStream();
    size_t size = sub_140d456b0(stream);
    const bool hasEventHandlers = GFxPlaceObject2_HasEventHandlers(stream);
    if (hasEventHandlers)
        size += kPointerSize;
    auto* tag = gfx::AllocateFrameTag<PlaceObject>(process, size);
    tag->vtbl = DAT_141a2abc0;
    if (hasEventHandlers) {
        GFxStream_ReadToBuffer(stream, tag->data + kPointerSize, (unsigned)(size - kPointerSize));
        sub_140d51b30(tag->data);
    } else {
        GFxStream_ReadToBuffer(stream, tag->data, (unsigned)size);
    }
    GFxLoadProcess_AddExecuteTag(process, tag);
}
