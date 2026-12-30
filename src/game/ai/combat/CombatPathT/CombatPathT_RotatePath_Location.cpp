// CombatPathT_RotatePath_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_RotatePath_Location (it reaches members CombatPathT_RotatePath_Location has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_RotatePath_Location.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT;

namespace {
// Struct_1408eb730_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eb730_this {
    unsigned char _pad_0[0x48];
    unsigned char destination[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eb730_this) == 0x50, "Struct_1408eb730_this layout");
}
extern "C" void* CombatPathDestinationLocation_SaveGame(CombatPathT* self, BGSSaveGameBuffer* buffer);  // 1408db8f0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPathDestinationLocation_LoadGame(CombatPathT* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CombatPathRequest_CombatPathingRequestStandard_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408f0eb0
extern "C" void CombatPathRequest_CombatPathingRequestStandard_LoadGame(void* slot, BGSLoadGameBuffer* src);  // 1408f0c90
extern "C" void CombatPath_dtor_d8c20(CombatPath* self) throw(...);  // 1408d8c20
extern "C" char DAT_141969e68[];

// sub_1408eb730  name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408eb730: calls sub_1408d9cf0((CombatPath*)self, a2), sub_1408f0eb0(self+0x38,a2), tail-returns sub_1408db8f0(self+0x48,a2)
void* CombatPathT_RotatePath_Location::SaveGame_1408eb730(BGSSaveGameBuffer* serializer /* src: GUESS (medium) */) {
    SKD_FN(1408eb730);
    ((CombatPath*)this)->CombatPath::SaveGame(serializer);
    CombatPathRequest_CombatPathingRequestStandard_SaveGame(&this->request, serializer);
    return CombatPathDestinationLocation_SaveGame((CombatPathT*)((Struct_1408eb730_this*)this)->destination, serializer);
}
// sub_1408eb770  name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408eb770: forwards init calls on two sub-objects; if state field +0x14 == 6, runs sub_1408d8fd0.
// body: MUDCRAB (unmapped/support/Function_8eb770.cpp)
void CombatPathT_RotatePath_Location::LoadGame_1408eb770(BGSLoadGameBuffer* r /* src: GUESS (medium) */) {
    SKD_FN(1408eb770);
    ((CombatPath*)this)->CombatPath::LoadGame(r);
    CombatPathRequest_CombatPathingRequestStandard_LoadGame(&this->request, r);
    CombatPathDestinationLocation_LoadGame((CombatPathT*)((Struct_1408eb730_this*)this)->destination, r);
    if ((int)this->state == 6)  // state field at +0x14
        CombatPath_Queue(this);
}
namespace {
// the request reference at +0x38 of a CombatPathT: the destructor releases it at scope end and frees the object when it was the last one
struct RequestRef_1408eb840 {
    long long owned;
    explicit RequestRef_1408eb840(CombatPathT_RotatePath_Location* self) : owned((long long)self->request) {}
    ~RequestRef_1408eb840() {
        if (owned && _InterlockedExchangeAdd((volatile long*)(owned + 8), -1) == 1)
            ((PolymorphicObject*)owned)->DeletingDtor(1);
    }
};
}

// sub_1408eb840  name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@)
// CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation> scalar dtor: base dtors, release +0x38, optional delete.
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
long long CombatPathT_RotatePath_Location::Destruct_1408eb840(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408eb840);
    // reset vtable to the CombatPathT base before tearing down base classes
    (*(void**)this) = CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_vftable;
    ((CombatPath*)this)->Stop();
    {
        // releases the request reference at +0x38 when this was the last one
        RequestRef_1408eb840 ref(this);
    }
    CombatPath_dtor_d8c20((CombatPath*)this);
    // bit 0 of the flags selects heap free of the object
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return ((long long)this);
}
