// name: ProjectilePickCache::~ProjectilePickCache  // src: GUESS (confidence: high) (gives the cast buffer back to the thread's stack allocator and drops the instance count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407f6680: ProjectilePickCache-style dtor; releases TLS-backed buffer and decrements refcount.
#include "types/hkMemoryRouter.h"
#include "types/ProjectilePickCache.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407f6680_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6680_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1407f6680_Value) == 0x30, "Struct_1407f6680_Value layout");
}

extern "C" char DAT_1419429f8[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14325a844;
extern "C" long DAT_14331c620;
extern "C" void hkLifoAllocator_slowBlockFree(void* a, long long b, int c);  // 140aa3430

namespace {
struct DecGuard {
    ~DecGuard() { _InterlockedDecrement(&NiRefObject_ms_uiObjects); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1407f6680(ProjectilePickCache* self) {
    DecGuard g;
    *(void**)self = ProjectilePickCache_vftable;
    long long unk10 = (long long)self->shapeBuffer;
    if (unk10) {
        int alignedSize = (self->shapeBufferSize + 0x7f) & 0xffffff80;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (alignedSize + 0xf) & 0xfffffff0;
        if (alignedSize > Value->stack.slabSize || unk10 + (long long)size != (long long)Value->stack.cur ||
            (long long)Value->stack.firstNonLifoEnd == unk10) {
            hkLifoAllocator_slowBlockFree(Value, unk10, size);
        } else {
            *(long long*)&Value->stack.cur = unk10;
        }
    }
    self->shapeBuffer = 0;
    self->shapeBufferSize = 0;
    *(void**)self = NiRefObject_vftable;
    return NiRefObject_vftable;
}
