// name: GFx_PlaceObject2Loader  // src: SCALEFORM_SDK (same string literals 0.661, 2 matched callees agree; declared void GFx_PlaceObject2Loader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag PlaceObject2. The bytes of the tag stay as they are until the action is used.
#include "gfx_load_process.h"
#include "gfx_stream.h"

namespace {
struct PlaceObject : gfx::FrameTag {  // GFxPlaceObject2
    unsigned char data[8];              // 08  the bytes of the tag; with event handlers a pointer comes first
};
constexpr size_t kPointerSize = 8;
}  // namespace

extern "C" char DAT_141a3d110[];  // "PlaceObject2\n"
extern "C" char DAT_141a3ccc0[];  // vtable of the action for files before Flash 6
extern "C" char DAT_141a2ab68[];  // vtable of GFxPlaceObject2
extern "C" bool GFxPlaceObject2_HasEventHandlers(gfx::Stream* stream);  // 140d4a1f0: GFxPlaceObject2::HasEventHandlers
extern "C" size_t sub_140d45690(gfx::Stream* stream, unsigned version);  // the size of the tag's data
extern "C" int GFxStream_ReadToBuffer(gfx::Stream* stream, void* buffer, unsigned size);  // 140d798a0: GFxStream::ReadToBuffer
extern "C" void sub_140d51b30(unsigned char* data);  // makes the event handlers from the bytes behind the pointer

extern "C" void sub_140e0b990(GFxLoadProcess* task /* src: GUESS (medium) */) {
    GFxLogBase_LogParse_2b8b0(task->GetLog(), str_PlaceObject2);
    gfx::Stream* stream = (gfx::Stream*)task->GetStream();
    size_t size = sub_140d45690(stream, task->pLoadData->Header_Version);
    const bool hasEventHandlers = GFxPlaceObject2_HasEventHandlers(stream);
    if (hasEventHandlers)
        size += kPointerSize;
    PlaceObject* tag;
    if ((unsigned)task->pLoadData->Header_Version >= 6) {
        tag = gfx::AllocateFrameTag<PlaceObject>(task, size);
        tag->vtbl = DAT_141a2ab68;
    } else {
        tag = gfx::AllocateFrameTag<PlaceObject>(task, size);
        tag->vtbl = DAT_141a3ccc0;
    }
    if (hasEventHandlers) {
        GFxStream_ReadToBuffer(stream, tag->data + kPointerSize, (unsigned)(size - kPointerSize));
        sub_140d51b30(tag->data);
    } else {
        GFxStream_ReadToBuffer(stream, tag->data, (unsigned)size);
    }
    GFxLoadProcess_AddExecuteTag(task, tag);
}
