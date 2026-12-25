// CombatPathT_WeightedMultiGoal_Locations -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_WeightedMultiGoal_Locations (it reaches members CombatPathT_WeightedMultiGoal_Locations has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_WeightedMultiGoal_Locations.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408eb1f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eb1f0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eb1f0_p) == 0x10, "Struct_1408eb1f0_p layout");
}

namespace {
// Struct_1408eb280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eb280_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    long long unk58;                    // 58
    unsigned char _pad_60[0x8];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408eb280_self) == 0x70, "Struct_1408eb280_self layout");
}
struct Opaque_1408eb160_subResult;
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(CombatPath* p1, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_143254a80;
extern "C" bool CombatPathManager_QueueRequest(void* g, char* self, void** out);  // 1408dc9d0
extern "C" void* CombatPathDestinationLocations_SaveGame(char* self, void* w);  // 1408dbb00
extern "C" void CombatPathDestinationLocations_LoadGame(void* arr, BGSLoadGameBuffer* stream);  // 1408dbba0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CombatPathRequestWeightedMultiGoal_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408da840
extern "C" void sub_1408da930(void* self, BGSLoadGameBuffer* buf /* src: GUESS (medium) */);
namespace {
struct RefHolder {
    void* p;
    ~RefHolder() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141969cf8[];
extern "C" void CombatPathT_Reset(void* p);  // 1408ef750

// sub_1408eb120  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@)
void* CombatPathT_WeightedMultiGoal_Locations::SaveGame_1408eb120(BGSSaveGameBuffer* w) {
    SKD_FN(1408eb120);
    ((CombatPath*)this)->CombatPath::SaveGame(w);
    CombatPathRequestWeightedMultiGoal_SaveGame(&this->request, w);
    return ((void* (*)(void* self, void* w))CombatPathDestinationLocations_SaveGame)(&this->destination, w);
}
// sub_1408eb160  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@)
// sub_1408eb160: dispatch three sub-objects; if state at +0x14 == 6, run sub_1408d8fd0 on self.
// sub_1408d9df0 is CombatPath::LoadGame (known name, comment only).
void* CombatPathT_WeightedMultiGoal_Locations::LoadGame_1408eb160(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408eb160);
    ((CombatPath*)this)->CombatPath::LoadGame(buf);
    sub_1408da930(&this->request, buf);
    Opaque_1408eb160_subResult* subResult = (Opaque_1408eb160_subResult*)(((void* (*)(void* self, BGSLoadGameBuffer* buf /* src: GUESS (medium) */))CombatPathDestinationLocations_LoadGame)(&this->destination, buf));  // src: GUESS (low)
    // state 6 needs an extra hook on the owner
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
    return subResult;  // src: GUESS (low)
}
// sub_1408eb1f0  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408eb1f0: forwards a1 and a refcounted ref from a1+0x38 to sub_1408dc9d0, then releases the ref.
unsigned int CombatPathT_WeightedMultiGoal_Locations::TryResolveTarget() {
    SKD_FN(1408eb1f0);
    RefHolder holder;  // src: GUESS (medium) holds the refcounted ref
    holder.p = this->request;
    if (holder.p)
        _InterlockedIncrement((volatile long*)((Struct_1408eb1f0_p*)holder.p)->unk08);
    bool ok = ((bool (*)(void* g, void* self, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &holder.p);  // src: GUESS (low)
    return (unsigned int)(bool)(ok);
}
// sub_1408eb280  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@)
// sub_1408eb280: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations> dtor (deleting when bit0 set)
long long CombatPathT_WeightedMultiGoal_Locations::Destruct_1408eb280(char flags /* src: GUESS (medium) */) {
    SKD_FN(1408eb280);
    CombatPathT_WeightedMultiGoal_Locations* self = this;  // src: GUESS (high)
    // reset vtable to this class before tearing down members
    (*(void**)self) = CombatPathT_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations_vftable;
    CombatPath_Stop((CombatPath*)self);
    // +0x58 holds a buffer (BSTArrayBase); free it only if allocated
    if (self->destination) {
        BSTArrayHeapAllocator_Deallocate((void**)&*(long long*)&self->destination);
        self->unk68 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&*(int*)&self->unk68);
    BSTArrayHeapAllocator_dtor(&*(long long*)&self->destination);
    CombatPathT_Reset(&(*(unsigned char(*)[32])(&self->request)));
    // base dtor (CombatPath::~CombatPath)
    ((void (*)(void*))CombatPath_dtor_d8c20)(self);
    if (flags & 1)
        operator_delete_sized(self, 0x70);
    return ((long long)this);  // src: GUESS (low)
}
