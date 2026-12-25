// CombatPathT_MultiGoal_Refs -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_MultiGoal_Refs (it reaches members CombatPathT_MultiGoal_Refs has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_MultiGoal_Refs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408eaf40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eaf40_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eaf40_self) == 0x50, "Struct_1408eaf40_self layout");
}
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(CombatPath* p1, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_143254a80;
extern "C" bool CombatPathManager_QueueRequest(void* g, char* self, void** out);  // 1408dc9d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void sub_1408da4d0(void* p);
extern "C" void sub_1408f0e30(char* self, BGSSaveGameBuffer* w);
extern "C" void sub_1408f0bb0(long long* slot, BGSLoadGameBuffer* source);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CombatPathDestinationRefs_SaveGame(char* self, void* w);  // 1408dc6a0
extern "C" __int64 CombatPathDestinationRefs_LoadGame(char* self /* src: GUESS (high) */, BGSLoadGameBuffer* r /* src: GUESS (low) */);  // 1408dc7e0
extern "C" int CombatPathDestinationRefs_Update(void* a, void* b);  // 1408dc4d0
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct RefHold {
    RefObj* p;
    ~RefHold() {
        // last reference: call the object's slot 0 (deleting destructor)
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141969c88[];

// sub_1408eaeb0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408eaeb0: calls sub_1408d9cf0((CombatPath*)self, a2), sub_1408f0e30(self+0x38,a2), tail-returns sub_1408dc6a0(self+0x48,a2)
// Known: sub_1408d9cf0 = CombatPath::SaveGame. This function saves three sub-objects in sequence.
void CombatPathT_MultiGoal_Refs::SaveGame_1408eaeb0(BGSSaveGameBuffer* buf /* src: GUESS (high) (SaveGame buffer param per CombatPath_vtbl slot 003) */) {
    SKD_FN(1408eaeb0);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    sub_1408f0e30((char*)&this->request, buf);
    return CombatPathDestinationRefs_SaveGame((char*)&this->destination, buf);  // tail call: last sub-object's save
}
// sub_1408eaef0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@)
__int64 CombatPathT_MultiGoal_Refs::Init(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1408eaef0);
    BGSLoadGameBuffer* rdx = ctx;  // src: GUESS (low) copy of the second argument
    ((CombatPath*)this)->CombatPath::LoadGame(rdx);
    sub_1408f0bb0((long long*)&this->request, rdx);
    s64 initResult = CombatPathDestinationRefs_LoadGame((char*)&this->destination, rdx);  // src: GUESS (medium) result of the third init step
    if ((int)this->state == 6)
        return ((__int64 (*)(char*))CombatPath_Queue)((char*)this);
    return initResult;  // src: GUESS (low)
}
// sub_1408eaf40  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::UpdateDestination  // src: LE_MAP (?UpdateDestination@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@MAEXXZ, matched by vtable slot 0x6 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408eaf40: dispatch on sub_1408dc4d0 result; state 0 sets this->+0x14 = 5, state 1 runs cleanup and sub_1408d9000
char CombatPathT_MultiGoal_Refs::Update_1408eaf40() {
    SKD_FN(1408eaf40);
    CombatPathT_MultiGoal_Refs* self /* src: GUESS (medium) */ = this;
    int state;  // src: GUESS (medium)
    // dispatch value is biased by 1: 0 -> state 0, 1 -> state 1
    state = CombatPathDestinationRefs_Update(*(unsigned char(*)[8])(&self->destination), self) - 1;
    if (state) {
        if (state == 1) {
            sub_1408da4d0(self);
            CombatPath_Start((long long*)self);
        }
    } else {
        // self[5] is the 4-byte state field at +0x14
        self->state = 5;
    }
    return state;
}
// sub_1408eafc0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408eafc0: copy-out of refcounted ptr at this+0x38 via sub_1408dc9d0, then release (vcall dtor on last ref).
unsigned int CombatPathT_MultiGoal_Refs::TryGetCombatTarget() {
    SKD_FN(1408eafc0);
    RefHold held;  // src: GUESS (medium)
    held.p = (RefObj*)this->request;
    if (held.p)
        _InterlockedIncrement(&held.p->rc);
    bool ok = ((bool (*)(void* g, void* self, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, (void**)&held.p);  // src: GUESS (low)
    return (unsigned int)(bool)(ok);
}
// sub_1408eb050  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@)
// CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs> teardown (deleting variant)
long long CombatPathT_MultiGoal_Refs::Destruct_1408eb050(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(1408eb050);
    (*(void**)this) = CombatPathT_CombatPathRequestMultiGoal_CombatPathDestinationRefs_vftable;
    ((CombatPath*)this)->Stop();
    if (this->unk78) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unk78);
        this->unk88 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->unk88);
    BSTArrayHeapAllocator_dtor(&this->unk78);
    char* sharedObj = (char*)this->request;  // src: GUESS (medium)
    // refcounted release; last reference runs the object's deleting dtor
    if (sharedObj && _InterlockedExchangeAdd((volatile long*)(sharedObj + 8), -1) == 1)
        ((PolymorphicObject*)sharedObj)->DeletingDtor(1);
    // CombatPath::~CombatPath
    ((void (*)(void*))CombatPath_dtor_d8c20)(this);
    // bit 0 requests the operator delete path (size 0x90)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return (long long)this;
}
