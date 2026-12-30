// name: hkbBindable::CacheBindablesCollector::collectBindable  // src: LE_MAP (?collectBindable@CacheBindablesCollector@hkbBindable@@UAEXPAV2@@Z, matched by vtable slot 0x0 of hkbBindable::CacheBindablesCollector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140adbbc0: append obj to a1->list (grow if needed), copying flag byte and index dword from obj->+0x10
#include "types/hkbBindable.h"
#include "types/hkbVariableBindingSet.h"
#include "types/hkbBindable__CacheBindablesCollector.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140adbbc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adbbc0_a1 {
    unsigned char _pad_0[0x8];
    char* owner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140adbbc0_a1) == 0x10, "Struct_140adbbc0_a1 layout");
}

namespace {
// Struct_140adbbc0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adbbc0_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140adbbc0_a2) == 0x18, "Struct_140adbbc0_a2 layout");
}

namespace {
// Struct_140adbbc0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adbbc0_v10 {
    void* bindable;                        // 00  src: GUESS (low)
    int enableBindingIndex;                          // 08  src: GUESS (medium)
    unsigned char hasOutputBinding;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140adbbc0_v10) == 0x10, "Struct_140adbbc0_v10 layout");
}

namespace {
// Struct_140adbbc0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adbbc0_v5 {
    unsigned char _pad_0[0x18];
    Struct_140adbbc0_v10* bindables;        // 18  src: GUESS (medium)
    int bindableCount;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adbbc0_v5) == 0x28, "Struct_140adbbc0_v5 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkbVariableBindingSet_initMemberOffsets_ffaf0(hkbVariableBindingSet* self, void* bindable);  // 140affaf0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140adbbc0(hkbBindable__CacheBindablesCollector* self, hkbBindable* bindable /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    if ((char*)bindable == ((Struct_140adbbc0_a1*)self)->owner) return;
    hkbVariableBindingSet* variableBindingSet = bindable->variableBindingSet;
    if (!variableBindingSet) return;
    if (variableBindingSet->bindings.size <= 0) return;
    hkbVariableBindingSet_initMemberOffsets_ffaf0(variableBindingSet, bindable);
    Struct_140adbbc0_v5* unk08 = (Struct_140adbbc0_v5*)((Struct_140adbbc0_a1*)self)->owner;
    int unk20 = unk08->bindableCount;
    int capacity = unk08->capacityAndFlags & 0x3fffffff;
    int newCap = unk20 + 1;
    if (capacity < newCap) {
        int doubledCapacity = 2 * capacity;
        if (newCap < doubledCapacity) newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->bindables, newCap, 0x10);
    }
    ++unk08->bindableCount;
    Struct_140adbbc0_v10* newBindable = &unk08->bindables[(long long)unk20];
    newBindable->bindable = bindable;
    newBindable->hasOutputBinding = *(unsigned char*)&bindable->variableBindingSet->hasOutputBinding;
    newBindable->enableBindingIndex = bindable->variableBindingSet->indexOfBindingToEnable;
}
