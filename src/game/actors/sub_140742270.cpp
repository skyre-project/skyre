// name: ScanHandlesForFlaggedRefr  // src: GUESS (confidence: low) (fetches handle array, resolves each handle to a ref, checks flag 0x40000000, sets global 0x20 flag, )
// sub_140742270: flag-guarded scan of a handle array with refcount releases, then array cleanup.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_140742270_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140742270_refr {
    unsigned char _pad_0[0xE8];
    unsigned int flags;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140742270_refr) == 0xEC, "Struct_140742270_refr layout");
}

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_143254a78;

struct U32Arr {
    unsigned* data;
    unsigned long long n;
    unsigned long long size;
};  // size at +0x10: sub_140852300 writes it (retail room 0x18)

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned int CombatManager_GetActorsTargeting(void* self, Actor* key, void* out);  // 140852300
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct ArrG {
    U32Arr a;
    ArrG() { BSTArrayHeapAllocator_ctor(this); }
    ~ArrG() { BSTArrayHeapAllocator_dtor(this); }
};
struct Cnt {
    unsigned n;
    unsigned x1, x2, x3;
    Cnt() { BSTArrayBase_ctor(this); }
    ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
}

extern "C" void sub_140742270() {
    (*(unsigned char*)&g_pPlayer->playerFlags.aiControlledFromPos) &= 0xdf;
    ArrG handles;  // src: GUESS (medium) holds the handle array filled by sub_140852300
    Cnt count;  // src: GUESS (medium) count.n bounds the scan loop
    if (CombatManager_GetActorsTargeting(pCombatManager, g_pPlayer, &handles.a)) {
        unsigned index = 0;  // src: GUESS (high) loop index into handles.a.data
        if (count.n) {
            do {
                TESObjectREFR* refr = 0;  // src: GUESS (medium) object resolved from the handle
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handles.a.data + index, &refr);
                if (refr) {
                    if (((Struct_140742270_refr*)refr)->flags & 0x40000000) {
                        // flag set on the object: mark the global state and drop our ref
                        (*(unsigned char*)&g_pPlayer->playerFlags.aiControlledFromPos) |= 0x20;
                        // atomic release; the last ref goes through the holder's vtable slot 1
                        if (((_InterlockedExchangeAdd((volatile long*)&refr->_refCount, -1) - 1) & 0x3ff) == 0)
                            static_cast<BSHandleRefObject&>(*refr).DeleteThis();
                        break;
                    }
                    BSHandleRefObject* refCountBase = &static_cast<BSHandleRefObject&>(*refr);  // src: GUESS (low) embedded refcount-holder subobject
                    // same atomic release as above, for the non-flagged path
                    if (((_InterlockedExchangeAdd((volatile long*)&refr->_refCount, -1) - 1) & 0x3ff) == 0)
                        refCountBase->DeleteThis();
                }
                index++;
            } while (index < count.n);
        }
    }
    if (handles.a.data) {
        BSTArrayHeapAllocator_Deallocate(&handles.a);
        count.n = 0;
    }
}
