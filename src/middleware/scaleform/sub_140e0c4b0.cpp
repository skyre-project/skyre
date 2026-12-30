// name: GFx_FrameLabelLoader  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903; declared void GFx_FrameLabelLoader(GFxLoadProcess *,GFxTagInfo const &))
#include "types/GString__DataDesc.h"
#include <intrin.h>
// Releases a refcounted handle obtained via sub_140cfcc30; dispatches via vfunc on this+0x398 or this+0x38, then frees on last ref.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0c4b0_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0c4b0_unk38 {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_140e0c4b0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0c4b0_unk18 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_140e0c4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0c4b0_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x18];
    void* loadData;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned char stream[0x348];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int loadKind;                         // 390  src: GUESS (low)
    unsigned char _pad_394[0x4];
    void* timelineDef;  // 398  src: GUESS (low)
    unsigned char _pad_3A0[0x48];
    void* altStream;  // 3E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0c4b0_self) == 0x3F0, "Struct_140e0c4b0_self layout");
}

extern "C" void GFxValue_ctor_fcc30(void* out /* src: GUESS (medium) */, void* loader /* src: GUESS (low) */);  // 140cfcc30
extern "C" void GFxStream_ReadString(void* dest /* src: GUESS (low) */, void* handle /* src: GUESS (medium) */);  // 140d795c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e0c4b0(Struct_140e0c4b0_self* self /* src: GUESS (high) */) {
    void* handleOut[3];  // src: GUESS (medium)
    GFxValue_ctor_fcc30(handleOut, ((Struct_140e0c4b0_unk38*)self->loadData)->heap);
    void* target = self->altStream;  // src: GUESS (medium)
    if (!target)
        target = &self->stream;
    GFxStream_ReadString(target, handleOut);
    void* ctx = ((Struct_140e0c4b0_unk18*)self->unk18)->unk18;  // src: GUESS (low)
    if (self->loadKind == 1) {
        void* obj = self->timelineDef;  // src: GUESS (low)
        (*(void (**)(void*, void*, void*))(*(char**)obj + 0x78))(obj, handleOut, ctx);
    } else {
        void* obj = (self->loadData);  // src: GUESS (low)
        (*(void (**)(void*, void*, void*))(*(char**)obj + 8))(obj, handleOut, ctx);
    }
    // Low bits of the first slot hold a tag; mask it off to get the refcounted object.
    GString__DataDesc* handleObj = (GString__DataDesc*)((unsigned long long)handleOut[0] & ~3ULL);  // src: GUESS (medium)
    long refs = _InterlockedExchangeAdd((volatile long*)(int*)&handleObj->RefCount, -1);  // src: GUESS (medium)
    if (refs == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, handleObj);
    return (long long)(unsigned int)refs;
}
