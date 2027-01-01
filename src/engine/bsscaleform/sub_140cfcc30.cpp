// name: GFxValue::GFxValue  // src: GUESS (confidence: medium) (Sets a tagged pointer |2 to a static object and a value slot, bumping a shared refcount; a construct)
// sub_140cfcc30: initializes a tagged-pointer and value pair, incrementing the refcount at DAT_1420cce08.
#include "types/GStringDH.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfcc30_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfcc30_pair {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140cfcc30_pair) == 0x10, "Struct_140cfcc30_pair layout");
}

extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;

extern "C" uint64_t* sub_140cfcc30(GStringDH* pair /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    (*(unsigned long long*)&pair->pHeap) = value;
    // refcount bump; the tag bits (| 2) mark the slot-0 pointer
    _InterlockedExchangeAdd(&g_GString_data, 1);
    pair->HeapTypeBits = reinterpret_cast<uintptr_t>(Scaleform_String_NullData) | 2;
    return (uint64_t*)pair;  // src: GUESS (low)
}
