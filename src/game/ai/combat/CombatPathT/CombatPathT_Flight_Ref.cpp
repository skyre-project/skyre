// CombatPathT_Flight_Ref -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Flight_Ref (it reaches members CombatPathT_Flight_Ref has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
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
#include "types/CombatPathT_Flight_Ref.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPath;
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* self, BGSSaveGameBuffer* arg);  // 1408ddef0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408ddb60
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4) throw(...);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void CombatPathT_Save(void* self, BGSSaveGameBuffer* w);  // 1408dbf70
extern "C" void CombatPathDestinationRef_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbfe0
extern "C" void CombatPath_Start(void* p);  // 1408d9000
extern "C" unsigned int CombatPathDestinationRef_Update(CombatPath* a, void* b);  // 1408dbeb0
extern "C" char CombatPath_UpdateRequest(void* p);  // 1408da4d0
extern "C" char DAT_141969b38[];

// sub_1408ea870  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408ea870: calls sub_1408d9cf0 on self, sub_1408ddef0 on self+0x38, tail-returns sub_1408dbf70(self+0x48).
void CombatPathT_Flight_Ref::SaveGame_1408ea870(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1408ea870);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(&this->request, writer);
    CombatPathT_Save(&this->destination, writer);
}
// sub_1408ea8b0  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408ea8b0: init helper chain on a1+0x38/+0x48; if state at +0x14 == 6, call sub_1408d8fd0.
// body: MUDCRAB (unmapped/support/Function_8ea8b0.cpp)
void CombatPathT_Flight_Ref::LoadGame_1408ea8b0(BGSLoadGameBuffer* r /* src: GUESS (low) */) {
    SKD_FN(1408ea8b0);
    ((CombatPath*)this)->CombatPath::LoadGame(r);  // CombatPath::LoadGame
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame(&this->request, r);
    CombatPathDestinationRef_LoadGame(&this->destination, r);
    if ((int)this->state == 6) {  // state read as int, not the uchar[4] member
        CombatPath_Queue(this);
    }
}
// sub_1408ea900  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::UpdateDestination  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408ea900: dispatch on sub_1408dbeb0 result; state 0 sets field +0x14 = 5, state 1 runs cleanup and tail-calls sub_1408d9000.
void CombatPathT_Flight_Ref::Update() {
    SKD_FN(1408ea900);
    switch (CombatPathDestinationRef_Update((CombatPath*)&this->destination, this)) {
    case 1:
        this->state = 5;
        break;
    case 2:
        CombatPath_UpdateRequest(this);
        CombatPath_Start(this);  // CombatPath::Start
        break;
    }
}
namespace {
// the parts of a CombatPathT that its destructor releases: the path base and the reference to the request at 0x38
struct CombatPathDtorBase {
    unsigned char unk00[0x38];
    ~CombatPathDtorBase() { ((void (*)(unsigned long long*))CombatPath_dtor_d8c20)((unsigned long long*)this); }
};
struct CombatPathRequestRef {
    NiRefObject* object;
    ~CombatPathRequestRef() {
        NiRefObject* held = object;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
struct FlightRefPathDtor : CombatPathDtorBase {
    CombatPathRequestRef request;
    ~FlightRefPathDtor() {
        *(void**)this = CombatPathT_CombatPathRequestFlight_CombatPathDestinationRef_vftable;
        ((CombatPath*)this)->Stop();
    }
};
// the class's operator delete
inline void DeleteFlightRefPath(void* object) noexcept { operator_delete_sized(object, 0x78); }
}

// sub_1408ea9c0  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationRef@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationRef@@)
// CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef> dtor (+optional delete when a2&1)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
long long CombatPathT_Flight_Ref::Destruct_1408ea9c0(unsigned int flags /* src: GUESS (medium) */) throw(...) {
    SKD_FN(1408ea9c0);
    ((FlightRefPathDtor*)this)->~FlightRefPathDtor();
    // bit 0 requests freeing the object itself
    if (flags & 1)
        DeleteFlightRefPath(this);
    return (long long)this;
}
