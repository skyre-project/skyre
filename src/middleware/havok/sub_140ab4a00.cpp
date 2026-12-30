// name: hkStackTracer::CallTree::getCallStack  // src: GUESS (confidence: medium) (follows the parent chain of a node index and adds the address of each step to an array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab4a00: walk index chain from a2 via a1+0x70 table, appending a1+0x60 slots into growable array a3.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab4a00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab4a00_a1 {
    unsigned char _pad_0[0x60];
    long long addresses;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    long long parents;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab4a00_a1) == 0x78, "Struct_140ab4a00_a1 layout");
}

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" __int64 sub_140ab4a00(Struct_140ab4a00_a1* self, int id /* src: GUESS (medium) */, ArrData* addrs /* src: GUESS (medium) */) {
    __int64 curId;
    __int64* address;
    __int64 result;
    for (addrs->count = 0; id > 0; id = ((int*)result)[curId]) {
        curId = id;
        address = (__int64*)(self->addresses) + id;
        if (addrs->count == (int)(addrs->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, addrs, 8);
        ((__int64*)addrs->data)[addrs->count++] = *address;
        result = self->parents;
    }
    return result;
}
