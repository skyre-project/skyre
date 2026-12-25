// CombatPathT_MultiGoal_Locations -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_MultiGoal_Locations (it reaches members CombatPathT_MultiGoal_Locations has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFlyOrbit.h"
#include <stdint.h>
#include "types/PathingRequestFlyAction.h"
#include "types/Actor.h"
#include "types/CombatPathingRequestAdapter.h"
#include "types/CombatPathT_MultiGoal_Locations.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;

namespace {
// Struct_1408ead50_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ead50_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ead50_ref) == 0x10, "Struct_1408ead50_ref layout");
}

namespace {
// Struct_1408eade0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eade0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
    unsigned char _pad_40[0x8];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1408eade0_self) == 0x60, "Struct_1408eade0_self layout");
}
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* g, void* self, void* out);  // 1408dc9d0
extern "C" void sub_1408f0e30(void* self, BGSSaveGameBuffer* w);
extern "C" void* CombatPathDestinationLocations_SaveGame(char* self, void* w);  // 1408dbb00
extern "C" void sub_1408f0bb0(void* self, BGSLoadGameBuffer* r);
extern "C" long long CombatPathDestinationLocations_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbba0
namespace {
struct RefGuard_1408ead50 {
    void* p;
    ~RefGuard_1408ead50() {
        void* o = p;
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1) {
            void** vt = *(void***)o;
            ((void (*)(void*, int))vt[0])(o, 1);
        }
    }
};
}
extern "C" char DAT_141969c18[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// sub_1408eac80  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@)
// Calls sub_1408d9cf0((CombatPath*)self), sub_1408f0e30(self+0x38), and tail-returns sub_1408dbb00(self+0x48).
void* CombatPathT_MultiGoal_Locations::SaveGame_1408eac80(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408eac80);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    sub_1408f0e30(&this->request, buf);
    return CombatPathDestinationLocations_SaveGame((char*)&this->destination, buf);
}
// sub_1408eacc0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@)
// sub_1408eacc0: dispatch init on sub-objects at +0x38/+0x48, then finalize if state==6
long long CombatPathT_MultiGoal_Locations::Load(BGSLoadGameBuffer* reader /* src: GUESS (low) */) {
    SKD_FN(1408eacc0);
    ((CombatPath*)this)->CombatPath::LoadGame(reader);
    sub_1408f0bb0(&this->request, reader);
    s64 subInitResult = CombatPathDestinationLocations_LoadGame(&this->destination, reader);  // src: GUESS (medium)
    if ((int)this->state == 6) {
        CombatPath_Queue(this);
    }
    return subInitResult;  // src: GUESS (low)
}
// sub_1408ead50  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408ead50: take a ref on a1->[+0x38], call sub_1408dc9d0 with the slot, release the slot via RAII.
unsigned int CombatPathT_MultiGoal_Locations::TryRunWithHeldRef() {
    SKD_FN(1408ead50);
    RefGuard_1408ead50 guard;  // src: GUESS (medium)
    Struct_1408ead50_ref* ref = (Struct_1408ead50_ref*)this->request;  // src: GUESS (medium)
    guard.p = ref;
    if (ref)
        _InterlockedIncrement((volatile long*)ref->unk08);
    bool ok = ((bool (*)(void* g, void* self, void* ref))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &guard);  // src: GUESS (medium)
    return (unsigned int)(bool)(ok);
}
// sub_1408eade0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@)
long long CombatPathT_MultiGoal_Locations::Destruct_1408eade0(char deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(1408eade0);
    CombatPathT_MultiGoal_Locations* self = this;  // src: GUESS (low)
    (*(void**)self) = CombatPathT_CombatPathRequestMultiGoal_CombatPathDestinationLocations_vftable;
    // CombatPath::Stop
    ((CombatPath*)this)->Stop();  // src: GUESS (low)
    if (self->destination) {
        BSTArrayHeapAllocator_Deallocate(&*(void**)&self->destination);
        self->unk58 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    long long refHolder = (long long)self->request;  // src: GUESS (medium)
    // refcount at +8 of the held object; the last release destroys it
    if (refHolder && _InterlockedExchangeAdd((volatile long*)(refHolder + 8), -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    // CombatPath::~CombatPath (base dtor)
    ((CombatPath*)this)->Destruct(0, 0, 0);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the object itself (size 0x60)
    if (deleteSelf & 1)
        operator_delete_sized(this, 0x60);
    return ((long long)this);  // src: GUESS (low)
}
