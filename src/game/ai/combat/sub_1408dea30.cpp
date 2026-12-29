// name: CombatController::IsCachedQueryValid  // src: GUESS (confidence: low) (lazily fills self+0x68 via factory query on first call, returns cached ==1 flag)
// sub_1408dea30: lazy init of self+0x68 via scrap-array pass; returns (self+0x68 == 1)
#include "polymorphic_object.h"
#include "types/Struct_140650a90.h"
#include <intrin.h>

namespace {
// Struct_1408dea30_ownerBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dea30_ownerBase {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408dea30_ownerBase) == 0x10, "Struct_1408dea30_ownerBase layout");
}

namespace {
// Struct_1408dea30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dea30_owner {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408dea30_owner) == 0xC, "Struct_1408dea30_owner layout");
}

namespace {
// Struct_1408dea30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408dea30_self {
    void* unk00;                        // 00
    unsigned char unk08[0x30];          // 08
    unsigned char unk38[0x30];          // 38
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    unsigned char unk70[0x1];  // 70 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408dea30_self) == 0x78, "Struct_1408dea30_self layout");
}

struct ScrapArray;

extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" unsigned int BSPathManager_GetRayCastPath(void* a, void* b, void* c, void* d, void* e);  // 1411f3580
extern "C" char BSTArray_CopyTo_f3240(void* a, void* b);  // 1404f3240

namespace {
struct Loc {
    void* p0;
    void* data;
    unsigned v11;
    unsigned pad;
    unsigned cnt;  // +0x18 (retail rsp+0x50 for the array at rsp+0x38)
};
static_assert(sizeof(Loc) == 0x20, "BSScrapArray");

}  // namespace
extern "C" bool sub_1408dea30(Struct_1408dea30_self* self) {
    unsigned cachedFlag = self->unk68;  // src: GUESS (medium)
    if (!cachedFlag) {
        Loc loc;  // src: GUESS (medium)
        loc.p0 = 0;
        loc.data = 0;
        loc.v11 = 0;
        BSTArrayBase_ctor(&loc.cnt);
        Struct_1408dea30_owner* owner = (Struct_1408dea30_owner*)self->unk00;  // src: GUESS (medium)
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->unk08);
        Struct_140650a90* factory = BSPathManager_GetSingleton();  // src: GUESS (low)
        self->unk68 = BSPathManager_GetRayCastPath(factory, &owner, &self->unk08, &self->unk38, &loc);
        Struct_1408dea30_ownerBase* ownerBase = (Struct_1408dea30_ownerBase*)owner;  // src: GUESS (low)
        if (owner && _InterlockedExchangeAdd((volatile long*)&ownerBase->unk08, -1) == 1)
            ((PolymorphicObject*)ownerBase)->DeletingDtor(1);
        BSTArray_CopyTo_f3240(&loc, &self->unk70);
        char* entry = (char*)loc.data;  // src: GUESS (medium)
        if (entry) {
            if (loc.cnt) {
                unsigned remaining = loc.cnt;  // src: GUESS (high)
                do {
                    BSPathingLocation_dtor_b6ab0(entry);
                    entry += 0x30;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(&loc);
            loc.cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        cachedFlag = self->unk68;
    }
    return cachedFlag == 1;  // src: GUESS (low)
}
