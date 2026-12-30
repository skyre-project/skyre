// CombatPathT_StraightPath_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_StraightPath_Location (it reaches members CombatPathT_StraightPath_Location has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_StraightPath_Location.h"
#include "global_names.h"  // global names

namespace {
// Struct_CombatPathT_StraightPath_Location_request: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatPathT_StraightPath_Location_request {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT;

namespace {
// Struct_1408eb590_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eb590_this {
    unsigned char _pad_0[0x48];
    unsigned char destination[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eb590_this) == 0x50, "Struct_1408eb590_this layout");
}
extern "C" void* CombatPathDestinationLocation_SaveGame(CombatPathT* self, BGSSaveGameBuffer* buffer);  // 1408db8f0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPathDestinationLocation_LoadGame(CombatPathT* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void CombatPath_dtor_d8c20(CombatPath* self) throw(...);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void CombatPathRequest_CombatPathingRequestStandard_SaveGame(void* objRef, BGSSaveGameBuffer* owner);  // 1408f0eb0
extern "C" void CombatPathRequest_CombatPathingRequestStandard_LoadGame(void* slot, BGSLoadGameBuffer* src);  // 1408f0c90
extern "C" char DAT_141969dd8[];

// sub_1408eb590  name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408eb590: calls init on self, sub-init at +0x38, tail-calls sub at +0x48 and returns its result.
// sub_1408d9cf0 is CombatPath::SaveGame, so this is likely a save routine for the CombatPath sub-objects.
void* CombatPathT_StraightPath_Location::SaveGame_1408eb590(BGSSaveGameBuffer* writer /* src: GUESS (low) */) {
    SKD_FN(1408eb590);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequest_CombatPathingRequestStandard_SaveGame(&this->request, writer);
    return CombatPathDestinationLocation_SaveGame((CombatPathT*)((Struct_1408eb590_this*)this)->destination, writer);
}
// sub_1408eb5d0  name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408eb5d0: dispatches init on sub-objects at +0x38/+0x48, then calls sub_1408d8fd0 when field +0x14 == 6.
// body: MUDCRAB (unmapped/support/Function_8eb5d0.cpp)
void CombatPathT_StraightPath_Location::LoadGame_1408eb5d0(BGSLoadGameBuffer* loadBuf /* src: GUESS (low) */) {
    SKD_FN(1408eb5d0);
    // Base class load first, then the two embedded sub-objects.
    ((CombatPath*)this)->CombatPath::LoadGame(loadBuf);
    CombatPathRequest_CombatPathingRequestStandard_LoadGame(&this->request, loadBuf);
    CombatPathDestinationLocation_LoadGame((CombatPathT*)((Struct_1408eb590_this*)this)->destination, loadBuf);
    // State 6 triggers the post-load update.
    if ((int)this->state == 6) {
        CombatPath_Queue(this);
    }
}
namespace {
// releases the reference held at +0x38 when the member goes out of scope; the last reference deletes the held object
struct Guard_1408eb6a0 {
    Struct_CombatPathT_StraightPath_Location_request* held;
    ~Guard_1408eb6a0() {
        if (held && _InterlockedExchangeAdd((volatile long*)held->unk08, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
}
// sub_1408eb6a0  name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@)
// Scalar deleting dtor for CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>; sub_1408eb6a0
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
CombatPathT* CombatPathT_StraightPath_Location::Destruct_1408eb6a0(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408eb6a0);
    // install this class's vtable before the base-class teardown
    (*(void**)this) = CombatPathT_CombatPathRequestStraightPath_CombatPathDestinationLocation_vftable;
    ((CombatPath*)this)->Stop();
    {
        // refcounted member at +0x38: its release ends with the member's scope
        Guard_1408eb6a0 ref = { (Struct_CombatPathT_StraightPath_Location_request*)this->request };
    }
    // CombatPath base destructor
    CombatPath_dtor_d8c20((CombatPath*)this);
    // bit 0 set: free the storage (size 0x68)
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
