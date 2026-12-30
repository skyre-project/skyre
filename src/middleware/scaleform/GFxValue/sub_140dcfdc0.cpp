// name: GArray<GFxStaticTextSnapshotData::CharRef>::~GArray  // src: GUESS (confidence: medium) (drops the string's data and frees the block of records)
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dcfdc0_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcfdc0_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140dcfdc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcfdc0_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long text;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcfdc0_a1) == 0x20, "Struct_140dcfdc0_a1 layout");
}
// sub_140dcfdc0: refcounted release; on last ref, free array entries in reverse and tail-call MM vfunc+0x60.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" long long sub_140dcfdc0(Struct_140dcfdc0_a1* charRefs /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(charRefs->text & ~3LL))->RefCount, -1) == 1) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, (void*)(charRefs->text & ~3LL));
    }
    unsigned long long v2 = charRefs->count;
    long long* i = (long long*)(charRefs->entries + 0x10 * v2 - 0x10);
    for (; v2; --v2) {
        if (*i)
            GRefCountNTSImpl_Release((void*)*i);
        i -= 2;
    }
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    return ((long long (*)(void*, void*))mm2->vtbl->Free)(mm2, (void*)(charRefs->entries));
}
