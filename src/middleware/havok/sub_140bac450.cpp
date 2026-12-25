// name: hkpConstraintUtils_CollectConstraintsOfEntity  // src: GUESS (confidence: medium) (for every constraint that has the entity adds the other entity to one array and the constraint to a second)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bac450: scan a1 for entries matching key a2; append XOR-combo to a3 and entry to a4 (grow via sub_140aa3780).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bac450_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bac450_obj {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140bac450_obj) == 0x38, "Struct_140bac450_obj layout");
}

struct ArrData {
    void** data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bac450(ArrData* object /* src: GUESS (low) */, long long a2, ArrData* a3, ArrData* constraintsOut /* src: GUESS (medium) */) {
    int i = 0;
    if (object->count > 0) {
        long long off = 0;
        do {
            Struct_140bac450_obj* obj = (Struct_140bac450_obj*)*(char**)((char*)object->data + off);
            long long f28 = obj->unk28;
            if (f28 == a2 || obj->unk30 == a2) {
                long long otherEntity = a2 ^ f28 ^ obj->unk30;
                if (a3->count == (a3->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a3, 8);
                ((void**)a3->data)[a3->count++] = (void*)otherEntity;
                if (constraintsOut->count == (constraintsOut->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, constraintsOut, 8);
                ((void**)constraintsOut->data)[constraintsOut->count++] = obj;
            }
            ++i;
            off += 8;
        } while (i < object->count);
    }
}
