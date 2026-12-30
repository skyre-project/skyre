// CombatPathT_Landing_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Landing_Location (it reaches members CombatPathT_Landing_Location has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/PathingRequestFlyLand.h"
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
#include "types/CombatPathT_Landing_Location.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ebdb0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ebdb0_chain {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ebdb0_chain) == 0xC, "Struct_1408ebdb0_chain layout");
}

namespace {
// Struct_1408ebc10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ebc10_this {
    unsigned char _pad_0[0x50];
    unsigned char destination[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ebc10_this) == 0x58, "Struct_1408ebc10_this layout");
}

namespace {
// Struct_1408ebce0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ebce0_parent {
    unsigned char _pad_0[0x118];
    char* ref;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ebce0_parent) == 0x120, "Struct_1408ebce0_parent layout");
}
struct PathingRequestFly;
extern "C" void* CombatPathDestinationLocation_SaveGame(void* p, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathDestinationLocation_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Struct_1408dc9d0;
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
extern "C" void BSPathingRequest_CopyTo(long long src, BSPathingRequest* dst);  // 1411cbb10
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathRequestLanding_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408db1a0
extern "C" void* CombatPathRequestLanding_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db240
extern "C" char DAT_141969f48[];

// sub_1408ebc10  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
// sub_1408ebc10: calls d9cf0(self,w), db1a0(self+0x38,w), then tail-returns db8f0(self+0x50,w)
void* CombatPathT_Landing_Location::SaveGame_1408ebc10(BGSSaveGameBuffer* writer /* src: GUESS (low) */) {
    SKD_FN(1408ebc10);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequestLanding_SaveGame(&this->request, writer);
    return CombatPathDestinationLocation_SaveGame(((Struct_1408ebc10_this*)this)->destination, writer);
}
// sub_1408ebc50  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
// body: MUDCRAB (unmapped/support/Function_8ebc50.cpp)
void CombatPathT_Landing_Location::LoadGame_1408ebc50(BGSLoadGameBuffer* r /* src: GUESS (medium) */) {
    SKD_FN(1408ebc50);
    ((CombatPath*)this)->CombatPath::LoadGame(r);
    CombatPathRequestLanding_LoadGame(&this->request, r);
    CombatPathDestinationLocation_LoadGame(((Struct_1408ebc10_this*)this)->destination, r);
    // state word at +0x14 (CombatPathT::state) selects a special case (value 6)
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
}
// sub_1408ebce0  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Landing_Location::SubmitPathRequest() {
    SKD_FN(1408ebce0);
    Struct_1408ebce0_parent* parent = (Struct_1408ebce0_parent*)this->request;  // src: GUESS (medium)
    BSPathingRequest* ref = (BSPathingRequest*)parent->ref;  // src: GUESS (medium)
    if (ref) {
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        parent = (Struct_1408ebce0_parent*)this->request;
    }
    BSPathingRequest_CopyTo((long long)parent, ref);
    BSPathingRequest* refCopy = ref;  // src: GUESS (medium)
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->_refCount);
    unsigned char result = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&refCopy);  // src: GUESS (medium)
    BSPathingRequest* held = refCopy;  // src: GUESS (medium)
    // drop the extra reference taken for the call; free on last release
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSPathingRequest_vtbl**)held)->__vecDelDtor)(held, 1);
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSPathingRequest_vtbl**)ref)->__vecDelDtor)(ref, 1);
    return (unsigned int)(unsigned char)(result);
}
// sub_1408ebdb0  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
CombatPathingRequestAdapter* CombatPathT_Landing_Location::RebuildPathingRequest() {
    SKD_FN(1408ebdb0);
    Struct_1408ebdb0_chain* chain;  // src: GUESS (medium)
    char* head;  // src: GUESS (medium)
    PathingRequestFlyLand* part;  // src: GUESS (medium)
    char* oldChain;  // src: GUESS (medium)
    // lazy one-time init of the allocator before the first allocation
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    chain = (Struct_1408ebdb0_chain*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, 0);  // src: GUESS (low)
    head = (char*)chain;
    if (chain) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        part = (PathingRequestFlyLand*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);
        if (part)
            part = part->Construct_1404f6d00();
        chain = (Struct_1408ebdb0_chain*)((CombatPathingRequestAdapter*)head)->Construct(part);  // src: GUESS (low)
    }
    oldChain = (char*)this->request;
    if ((char*)chain == oldChain)
        return (CombatPathingRequestAdapter*)this->request;
    // take a reference on the new chain (refcount at +8) before publishing it
    if (chain)
        _InterlockedIncrement((volatile long*)&chain->refCount);
    this->request = chain;
    // drop the reference on the old chain; destroy it when the count hits zero
    if (oldChain) {
        if (_InterlockedExchangeAdd((volatile long*)(oldChain + 8), -1) == 1)
            ((PolymorphicObject*)oldChain)->DeletingDtor(1);
        return (CombatPathingRequestAdapter*)this->request;
    }
    return (CombatPathingRequestAdapter*)(chain);  // src: GUESS (low)
}
// sub_1408ebec0  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
// CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation> scalar deleting dtor (size 0x70)
long long CombatPathT_Landing_Location::Destruct_1408ebec0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408ebec0);
    // reset vtable to the base class before tearing down members
    *(char**)this = CombatPathT_CombatPathRequestLanding_CombatPathDestinationLocation_vftable;
    // CombatPath::Stop on the base portion
    ((CombatPath*)this)->Stop();
    long long sharedObj = *(long long*)((long long)this + 0x38);  // src: GUESS (medium)
    // release one reference on the shared object; destroy it when the count hits zero
    if (sharedObj && _InterlockedExchangeAdd((volatile long*)(sharedObj + 8), -1) == 1)
        ((PolymorphicObject*)sharedObj)->DeletingDtor(1);
    // CombatPath::~CombatPath on the base portion
    ((void (*)(long long))CombatPath_dtor_d8c20)((long long)this);
    // bit 0 of the flags requests the delete (free) step
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return ((long long)this);
}
