// name: CopyConditionList  // src: GUESS (confidence: medium) (forwards a condition list into self+8 via TESCondition::Copy; builds and releases a temp list when n)
// sub_1403e2b40: if a2 tail-calls sub_1404a6ab0(a1+8,a2,0); else builds a local list via sub_1404a67f0, inserts it, then releases it.
#include <stdint.h>

namespace {
// Struct_1403e2b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e2b40_self {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e2b40_self) == 0x10, "Struct_1403e2b40_self layout");
}

namespace {
// Struct_1403e2b40_condList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e2b40_condList {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403e2b40_condList) == 0x8, "Struct_1403e2b40_condList layout");
}

extern "C" char* TESCondition_ctor(void* a);  // 1404a67f0
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void TESCondition_Copy(void* obj, void* list, void*);  // 1404a6ab0

namespace {
struct ListGuard {
    void** list;
    ~ListGuard() { TESCondition_dtor(list); }
};
}

// Copies a condition list into the object at +8; a null list is built locally and released on exit.
extern "C" void sub_1403e2b40(Struct_1403e2b40_self* self /* src: GUESS (medium) */, Struct_1403e2b40_condList* condList /* src: GUESS (medium) */) {
    if (condList) {
        TESCondition_Copy(&self->conditions, condList, 0);
        return;
    }
    void* list;  // src: GUESS (medium)
    TESCondition_ctor(&list);
    ListGuard g{&list};
    TESCondition_Copy(&self->conditions, &list, 0);
}
