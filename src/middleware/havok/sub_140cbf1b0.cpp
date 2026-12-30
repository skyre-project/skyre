// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::get  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.655))
// sub_140cbf1b0: indexed table lookup; out-of-range index returns 1, else stores entry dword and returns 0.
#include <windows.h>

namespace {
// Struct_140cbf1b0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbf1b0_base_el {
    unsigned char _pad_0[0x10];
    int index;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140cbf1b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbf1b0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbf1b0_a1) == 0x10, "Struct_140cbf1b0_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0

struct Key16 {
    unsigned long long lo, hi;
};

extern "C" long long sub_140cbf1b0(Struct_140cbf1b0_a1* mapObj /* src: GUESS (medium) */, void* keyIn /* src: GUESS (medium) */, void* valueOut /* src: GUESS (medium) */) {
    Key16 k = *(Key16*)keyIn;
    int idx = hkMapBase_hkDataObject_Handle_int_findKey_669b0(mapObj, &k);
    if (idx > mapObj->hashMask)
        return 1;
    long long i = idx;
    char* base = (char*)mapObj->entries;
    *(int*)valueOut = ((Struct_140cbf1b0_base_el*)base)[i].index;
    return 0;
}
