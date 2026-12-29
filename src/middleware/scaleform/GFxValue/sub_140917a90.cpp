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
    Struct_140917a90_a2_unk00* unk00;   // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140917a90_a2) == 0x20, "Struct_140917a90_a2 layout");
}

namespace {
// Struct_140917a90_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140917a90_e {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140917a90_e) == 0x10, "Struct_140917a90_e layout");
}

namespace {
// Struct_140917a90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140917a90_p {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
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
extern "C" int sub_140917a90(BGSConstructibleObject* a1, Struct_140917a90_a2* a2) {
    for (unsigned i = 0; i < a1->requiredItems.numContainerObjects; ++i) {
        char** arr = (char**)a1->requiredItems.containerObjects;
        Struct_140917a90_p* p = (Struct_140917a90_p*)arr[i];
        int v8 = p->unk00;
        char* v9 = (char*)p->unk08;
        QIF f;
        int v11;
        char* flt = (char*)a2->unk18;
        if (flt)
            v11 = sub_140239600(flt, v9, (char*)&f);  // retail r8 = &f (the QIF temp)
        else
            v11 = 0;
        char* fullName = (char*)TESForm_GetFullName(v9);
        AllocF af;
        af.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        af.owner = (char*)a2;
        unsigned v13 = BSTArrayBase_AddUninitialized(&a2->unk10, (IAllocatorFunctor*)&af, a2->unk08, 0x10);
        af.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (v13 != 0xFFFFFFFFu) {
            Struct_140917a90_e* e = &((Struct_140917a90_e*)a2->unk00)[v13];
            e->unk00 = fullName;
            int t = 0;
            if (v11 >= 0) t = v11;
            e->unk08 = t;
            int u = 0;
            if (v8 > 0) u = v8;
            e->unk0C = u;
        }
    }
    return 1;
}
