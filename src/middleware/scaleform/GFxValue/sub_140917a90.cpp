// name: BGSConstructibleObject_GetRequiredItems  // src: GUESS (confidence: medium) (makes a list of the needed items with the needed number and the number the player has)
// sub_140917a90: iterate a1's entry list, fill a2's BSTArray with {ptr, clamped int, clamped int} records.
#include "types/BGSConstructibleObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140917a90_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140917a90_a2::unk00; class not known)
struct Struct_140917a90_a2_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140917a90_a2_unk00) == 0x18, "Struct_140917a90_a2_unk00 layout");
}

namespace {
// Struct_140917a90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140917a90_a2 {
    Struct_140917a90_a2_unk00* entries;   // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* flt;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140917a90_a2) == 0x20, "Struct_140917a90_a2 layout");
}

namespace {
// Struct_140917a90_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140917a90_e {
    void* fullName;                        // 00  src: GUESS (low)
    int ownedCount;                          // 08  src: GUESS (low)
    int requiredCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140917a90_e) == 0x10, "Struct_140917a90_e layout");
}

namespace {
// Struct_140917a90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140917a90_p {
    int requiredCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* requiredForm;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140917a90_p) == 0x10, "Struct_140917a90_p layout");
}
struct IAllocatorFunctor;
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" void InventoryUtils_ItemFilter_dtor(void** a);  // 14022b710
extern "C" int sub_140239600(char* a, char* b, char* c);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_14180bfd0[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct QIF {
    void** vt;
    QIF() { vt = (void**)InventoryUtils_QuestItemFilter_vftable; }
    ~QIF() { InventoryUtils_ItemFilter_dtor((void**)this); }
};
struct AllocF {
    void** vt;
    char* owner;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140917a90(BGSConstructibleObject* recipe /* src: GUESS (medium) */, Struct_140917a90_a2* results /* src: GUESS (medium) */) {
    for (unsigned i = 0; i < recipe->requiredItems.numContainerObjects; ++i) {
        char** arr = (char**)recipe->requiredItems.containerObjects;
        Struct_140917a90_p* p = (Struct_140917a90_p*)arr[i];
        int requiredCount = p->requiredCount;
        char* requiredForm = (char*)p->requiredForm;
        QIF f;
        int filterResult;
        char* flt = (char*)results->flt;
        if (flt)
            filterResult = sub_140239600(flt, requiredForm, (char*)&f);  // retail r8 = &f (the QIF temp)
        else
            filterResult = 0;
        char* fullName = (char*)TESForm_GetFullName(requiredForm);
        AllocF af;
        af.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        af.owner = (char*)results;
        unsigned v13 = BSTArrayBase_AddUninitialized(&results->count, (IAllocatorFunctor*)&af, results->capacity, 0x10);
        af.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (v13 != 0xFFFFFFFFu) {
            Struct_140917a90_e* e = &((Struct_140917a90_e*)results->entries)[v13];
            e->fullName = fullName;
            int t = 0;
            if (filterResult >= 0) t = filterResult;
            e->ownedCount = t;
            int u = 0;
            if (requiredCount > 0) u = requiredCount;
            e->requiredCount = u;
        }
    }
    return 1;
}
