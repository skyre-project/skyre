// name: hkMemoryTracker_AppendBlock_Callback  // src: GUESS (confidence: medium) (with the flag set adds {address, size} to the array; returns the new size)
// sub_140ac23b0: if flag, append 16-byte {a1,a2} record to growable array a5 (grow via sub_140aa3780 when full); returns new count
#include "global_names.h"  // global names

namespace {
// Struct_140ac23b0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac23b0_v7 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ac23b0_v7) == 0x10, "Struct_140ac23b0_v7 layout");
}
struct ArrData {
    char* data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* DAT_14325bb10;

extern "C" __int64 sub_140ac23b0(__int64 a1, __int64 second /* src: GUESS (medium) */, bool isUsed /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, ArrData* object /* src: GUESS (low) */) {
    if (!isUsed)
        return 0;
    if (object->count == (int)(object->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkDefaultMemoryTrackerAllocator_s_allocator, object, 0x10);
    Struct_140ac23b0_v7* entry = &((Struct_140ac23b0_v7*)object->data)[object->count];
    __int64 result = (unsigned)(object->count + 1);
    object->count = result;
    entry->unk00 = a1;
    entry->unk08 = second;
    return result;
}
