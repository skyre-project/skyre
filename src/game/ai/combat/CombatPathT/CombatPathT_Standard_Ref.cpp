// CombatPathT_Standard_Ref -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Standard_Ref (it reaches members CombatPathT_Standard_Ref has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "types/NiRefObject.h"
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
#include "types/CombatPathT_Standard_Ref.h"
#include "types/CombatPathDestinationRef.h"
#include "global_names.h"  // global names

namespace {
// Struct_CombatPathT_Standard_Ref_request: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatPathT_Standard_Ref_request {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;

namespace {
// Struct_1408eab60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eab60_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eab60_p) == 0x10, "Struct_1408eab60_p layout");
}
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4) throw(...);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void CombatPathRequest_CombatPathingRequestStandard_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408f0eb0
extern "C" void CombatPathRequest_CombatPathingRequestStandard_LoadGame(void* slot, BGSLoadGameBuffer* src);  // 1408f0c90
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* g, void* self, void* out);  // 1408dc9d0
extern "C" void CombatPathT_Save(void* self, BGSSaveGameBuffer* stream);  // 1408dbf70
extern "C" void CombatPathDestinationRef_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbfe0
extern "C" char CombatPath_UpdateRequest(void* p);  // 1408da4d0
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" char DAT_141969ba8[];

// sub_1408eaa50  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408eaa50: calls sub_1408d9cf0 on self, sub_1408f0eb0 on self+0x38, then tail-returns sub_1408dbf70 on self+0x48.
void* CombatPathT_Standard_Ref::SaveGame_1408eaa50(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408eaa50);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    CombatPathRequest_CombatPathingRequestStandard_SaveGame(&this->request, buf);
    // Result of the last sub-call is returned directly (tail call).
    return ((void* (*)(char* self, BGSSaveGameBuffer* w))CombatPathT_Save)((char*)&this->destination, buf);
}
// sub_1408eaa90  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408eaa90: init three sub-objects, then conditionally call sub_1408d8fd0 when state==6
void CombatPathT_Standard_Ref::LoadGame_1408eaa90(BGSLoadGameBuffer* r /* src: GUESS (low) */) {
    SKD_FN(1408eaa90);
    // base class load first
    ((CombatPath*)this)->CombatPath::LoadGame(r);
    CombatPathRequest_CombatPathingRequestStandard_LoadGame(&this->request, r);
    CombatPathDestinationRef_LoadGame(&this->destination, r);
    // state word at +0x14 is a byte array in the header, so read it as int as the original does
    if ((int)this->state == 6) {
        CombatPath_Queue(this);
    }
}
// body: MUDCRAB (skyrim/ai/TargetedPath_85e850.cpp)
// sub_1408eaae0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::UpdateDestination  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1408eaae0: dispatch on sub_1408dbeb0 result; case 0 sets [+0x14]=5, case 1 runs da4d0 then d9000
void CombatPathT_Standard_Ref::Update_1408eaae0() {
    SKD_FN(1408eaae0);
    switch (((CombatPathDestinationRef*)((CombatPath*)&this->destination))->Update((CombatPath*)this)) {
    case 1:  // the target is gone
        this->state = 5;
        break;
    case 2:  // the target was checked: move on
        CombatPath_UpdateRequest(this);
        ((CombatPath*)this)->Start();  // CombatPath::Start
        break;
    }
}
// sub_1408eab60  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// sub_1408eab60: copies refcounted ptr at this+0x38, calls sub_1408dc9d0 with it, releases the ref, returns the call's bool.
unsigned int CombatPathT_Standard_Ref::ProcessHeldTargetRef() {
    SKD_FN(1408eab60);
    RefGuard guard;  // src: GUESS (medium) holds a temporary ref to the object at +0x38
    guard.p = this->request;
    if (guard.p)
        _InterlockedIncrement((volatile long*)((Struct_1408eab60_p*)guard.p)->refCount);
    bool callResult = ((bool (*)(void*, void*, void**))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &guard.p);  // src: GUESS (medium) result of the helper call
    return (unsigned int)(bool)(callResult);
}
namespace {
// The path's parts, as its deleting destructor takes them apart: the held request, then the base path.
struct PathBase_1408eabf0 {
    void* vtbl;
    unsigned char rest[0x30];
    __forceinline ~PathBase_1408eabf0() { ((void (*)(char*))CombatPath_dtor_d8c20)((char*)this); }
};
struct PathRequestRef_1408eabf0 {
    PolymorphicObject* ptr;
    // the last owner also runs the object's deleting destructor
    __forceinline ~PathRequestRef_1408eabf0() {
        PolymorphicObject* held = ptr;
        if (held && _InterlockedExchangeAdd((volatile long*)((char*)held + 8), -1) == 1)
            held->DeletingDtor(1);
    }
};
struct RefPath_1408eabf0 : PathBase_1408eabf0 {
    PathRequestRef_1408eabf0 request;  // 38
    __forceinline ~RefPath_1408eabf0() {
        vtbl = CombatPathT_CombatPathRequestStandard_CombatPathDestinationRef_vftable;
        ((CombatPath*)this)->Stop();
    }
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x78); }
};
}

// body: MUDCRAB (skyrim/ai/RefPathDeletingDtor.cpp)
// sub_1408eabf0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationRef@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationRef@@)
// Scalar deleting dtor for CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>.
long long CombatPathT_Standard_Ref::Destruct_1408eabf0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408eabf0);
    ((RefPath_1408eabf0*)this)->~RefPath_1408eabf0();
    // Bit 0 requests freeing the memory block (size 0x78).
    if ((deleteFlags & 1) != 0)
        RefPath_1408eabf0::operator delete(this);
    return (long long)this;
}
