// CombatPathT_Flight_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Flight_Location (it reaches members CombatPathT_Flight_Location has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Flight_Location.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT;

namespace {
// Struct_1408ea4e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ea4e0_this {
    unsigned char _pad_0[0x48];
    unsigned char destination[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ea4e0_this) == 0x50, "Struct_1408ea4e0_this layout");
}
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* p, BGSSaveGameBuffer* w);  // 1408ddef0
extern "C" void* CombatPathDestinationLocation_SaveGame(CombatPathT* p, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(void* self) throw(...);  // 1408d8c20, the base destructor step: one argument
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408ddb60
extern "C" void CombatPathDestinationLocation_LoadGame(CombatPathT* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141969a58[];

// sub_1408ea4e0  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408ea4e0: calls sub_1408d9cf0((CombatPath*)self, w), sub_1408ddef0(self+0x38,w), tail-returns sub_1408db8f0(self+0x48,w).
void* CombatPathT_Flight_Location::SaveGame_1408ea4e0(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408ea4e0);
    // Base class save first, then the two sub-objects at +0x38 and +0x48.
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(&this->request, buf);
    return CombatPathDestinationLocation_SaveGame((CombatPathT*)((Struct_1408ea4e0_this*)this)->destination, buf);
}
// sub_1408ea520  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408ea520: dispatch init on self (calls 9df0, ddb60 @+0x38, db940 @+0x48; tail-calls d8fd0 if state==6)
void* CombatPathT_Flight_Location::LoadGame_1408ea520(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408ea520);
    ((CombatPath*)this)->CombatPath::LoadGame(buf);  // CombatPath::LoadGame
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame(&this->request, buf);
    CombatPathDestinationLocation_LoadGame((CombatPathT*)((Struct_1408ea4e0_this*)this)->destination, buf);
    if ((int)this->state == 6)
        return ((void* (*)(void*))CombatPath_Queue)(this);
}
namespace {
// the destructor chain of this class as a local object: the constructor sets the vtable, the destructor runs the base destructor last
struct DtorChain_1408ea5f0 {
    CombatPathT_Flight_Location* self;
    explicit DtorChain_1408ea5f0(CombatPathT_Flight_Location* p) : self(p) {
        *(void**)self = CombatPathT_CombatPathRequestFlight_CombatPathDestinationLocation_vftable;
    }
    ~DtorChain_1408ea5f0() throw(...) {
        CombatPath_dtor_d8c20(self);
    }
};
}

// sub_1408ea5f0  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationLocation@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
long long CombatPathT_Flight_Location::Destruct_1408ea5f0(unsigned int freeAfterDtor /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408ea5f0);
    {
        // the vtable is set on entry; the base destructor runs when this scope ends
        DtorChain_1408ea5f0 chain(this);
        ((CombatPath*)this)->Stop();
        char* sharedObj = (char*)this->request;  // src: GUESS (low) refcounted member released below
        if (sharedObj && _InterlockedExchangeAdd((volatile long*)(sharedObj + 8), -1) == 1)
            ((PolymorphicObject*)sharedObj)->DeletingDtor(1);
    }
    if ((freeAfterDtor & 1) != 0)
        operator_delete_sized(this, 0x68);
    return ((long long)this);  // src: GUESS (low)
}
