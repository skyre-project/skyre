// name: GStringDH::GStringDH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.709; declared GStringDH::GStringDH(GMemoryHeap *,GString::InitStruct const &,unsigned __int64))
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfcc60_block_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfcc60_block_b {
    unsigned char _pad_0[0xC];
    signed char unk0C;  // 0C
};
}

namespace {
// Struct_140cfcc60_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfcc60_block {
    long long size;                    // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cfcc60_block) == 0x10, "Struct_140cfcc60_block layout");
}
// sub_140cfcc60: builds tagged block pointer (sentinel or vcall-allocated), stores *a1, notifies a3 vslot 8
extern "C" long long* sub_140cfcc60(GStringDH* out, long long owner, long long notifier, long long size);

extern "C" char DAT_1420cce00[];
extern "C" int DAT_1420cce08;

extern "C" long long* sub_140cfcc60(GStringDH* out /* src: GUESS (high) */, long long owner /* src: GUESS (medium) */, long long notifier /* src: GUESS (medium) */, long long size /* src: GUESS (medium) */) {
    Struct_140cfcc60_block* block;  // src: GUESS (medium)
    long long tagged;  // src: GUESS (medium)
    *(long long*)&out->pHeap = owner;
    if (size) {
        // allocate through owner's vcall at slot 0x50, then fill block header
        block = (Struct_140cfcc60_block*)(*(long long (**)(long long, long long, long long))(*(long long*)owner + 0x50))(owner, size + 0x10, 0);
        *(char*)&((Struct_140cfcc60_block_b*)((char*)block + size))->unk0C = 0;
        block->refCount = 1;
        block->size = size;
    } else {
        // no size: use the static sentinel block and bump its counter
        _InterlockedExchangeAdd((volatile long*)&g_GString_data, 1);
        block = (Struct_140cfcc60_block*)&Scaleform_String_NullData;
    }
    tagged = (long long)block | 2;
    out->HeapTypeBits = tagged;
    // notify notifier via vslot 8 with the payload address and size
    (*(void (**)(long long, unsigned long long, long long))(*(long long*)notifier + 8))(
        notifier, (tagged & -4) + 0xC, size);
    return (long long*)out;  // src: GUESS (low)
}
