// CombatPathT_Orbit_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Orbit_Location (it reaches members CombatPathT_Orbit_Location has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Orbit_Location.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408eb9a0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eb9a0_held {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408eb9a0_held) == 0x10, "Struct_1408eb9a0_held layout");
}

namespace {
// Struct_1408eb8d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eb8d0_this {
    unsigned char _pad_0[0x50];
    unsigned char destination[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eb8d0_this) == 0x58, "Struct_1408eb8d0_this layout");
}

namespace {
// Struct_1408eb9a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eb9a0_owner {
    unsigned char _pad_0[0x118];
    char* req;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_1408eb9a0_owner) == 0x120, "Struct_1408eb9a0_owner layout");
}

namespace {
// Struct_1408eba70_oldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eba70_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eba70_oldRef) == 0x10, "Struct_1408eba70_oldRef layout");
}
struct Struct_1408dc9d0;
extern "C" void* CombatPathDestinationLocation_SaveGame(CombatPathT* self, BGSSaveGameBuffer* buffer);  // 1408db8f0
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathDestinationLocation_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
extern "C" void CombatPathRequestOrbit_SaveGame(char* self, void* w);  // 1408dafd0
extern "C" void CombatPathRequestOrbit_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db020
extern "C" void BSPathingRequest_CopyTo(long long src, BSPathingRequest* dst);  // 1411cbb10
namespace {
struct RefHold_1408eb9a0 {
    char* p;  // src: GUESS (medium)
    __forceinline ~RefHold_1408eb9a0() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141969ed8[];

// sub_1408eb8d0  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
// sub_1408eb8d0: calls sub_1408d9cf0(self,w), sub_1408dafd0(self+0x38,w), returns sub_1408db8f0(self+0x50,w)
// Save-path helper: CombatPath::SaveGame runs first, then two sub-objects are written.
void* CombatPathT_Orbit_Location::SaveGame_1408eb8d0(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1408eb8d0);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequestOrbit_SaveGame((char*)&this->request, writer);
    return CombatPathDestinationLocation_SaveGame((CombatPathT*)((Struct_1408eb8d0_this*)this)->destination, writer);
}
// sub_1408eb910  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
// sub_1408eb910: call three init/update helpers on the object; if state at +0x14 == 6, call sub_1408d8fd0.
// body: MUDCRAB (unmapped/support/Function_8eb910.cpp)
void CombatPathT_Orbit_Location::LoadGame_1408eb910(BGSLoadGameBuffer* buf /* src: GUESS (medium) — load buffer passed to each sub-object LoadGame */) {
    SKD_FN(1408eb910);
    ((CombatPath*)this)->CombatPath::LoadGame(buf);
    CombatPathRequestOrbit_LoadGame(&this->request, buf);
    CombatPathDestinationLocation_LoadGame(((Struct_1408eb8d0_this*)this)->destination, buf);
    // state is unsigned char[4] at +0x14; compared as a 32-bit int, matching the original read
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
}
// sub_1408eb9a0  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Orbit_Location::UpdatePathRequest() {
    SKD_FN(1408eb9a0);
    Struct_1408eb9a0_owner* owner = (Struct_1408eb9a0_owner*)this->request;  // src: GUESS (low)
    BSPathingRequest* req = (BSPathingRequest*)owner->req;  // src: GUESS (low)
    RefHold_1408eb9a0 g;  // src: GUESS (medium) holds a ref on req, released on scope exit
    g.p = (char*)req;
    if (req)
        _InterlockedIncrement((volatile long*)&req->_refCount);
    owner = (Struct_1408eb9a0_owner*)this->request;
    // copies the pathing request (BSPathingRequest::CopyTo)
    BSPathingRequest_CopyTo((long long)owner, req);
    BSPathingRequest* outRef = req;  // src: GUESS (medium)
    if (req)
        _InterlockedIncrement((volatile long*)&req->_refCount);
    unsigned char result = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&outRef);  // src: GUESS (medium)
    BSPathingRequest* held = outRef;  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd((volatile long*)&*(int*)&held->_refCount, -1) == 1)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    return (unsigned int)(unsigned char)(result);
}
// sub_1408eba70  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
CombatPathingRequestAdapter* CombatPathT_Orbit_Location::SetPathingRequestAdapter() {
    SKD_FN(1408eba70);
    CombatPathingRequestAdapter* chain;  // src: GUESS (medium)
    CombatPathingRequestAdapter* subA;  // src: GUESS (medium)
    PathingRequestFlyOrbit* subB;  // src: GUESS (medium)
    void* oldRef;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    chain = (CombatPathingRequestAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120ULL, 0, 0);  // src: GUESS (low)
    subA = chain;
    if (chain) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        subB = (PathingRequestFlyOrbit*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140ULL, 0, 0);
        if (subB)
            subB = subB->Construct_1404f7310();
        chain = subA->Construct(subB);  // src: GUESS (low)
    }
    oldRef = this->request;
    if (chain == oldRef)
        return (CombatPathingRequestAdapter*)(this->request);
    if (chain)
        _InterlockedIncrement((volatile long*)&chain->_refCount);
    this->request = chain;
    if (oldRef) {
        // Drop the old reference; destroy the object when the count reaches zero.
        if (_InterlockedExchangeAdd((volatile long*)((Struct_1408eba70_oldRef*)oldRef)->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        return (CombatPathingRequestAdapter*)(this->request);
    }
    return chain;  // src: GUESS (low)
}
namespace {
// the reference the object holds: released when the guard goes out of scope; the last release deletes the held object
struct Guard_1408ebb80 {
    CombatPathingRequestAdapter* p;
    explicit Guard_1408ebb80(CombatPathingRequestAdapter* held) : p(held) {}
    ~Guard_1408ebb80() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// sub_1408ebb80  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
CombatPathT* CombatPathT_Orbit_Location::Destruct_1408ebb80(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408ebb80);
    // install this instance's vtable before running the base dtor
    (*(void**)this) = CombatPathT_CombatPathRequestOrbit_CombatPathDestinationLocation_vftable;
    ((CombatPath*)this)->Stop();
    {
        // the guard releases the held reference and deletes the object when the count drops to zero
        Guard_1408ebb80 held((CombatPathingRequestAdapter*)this->request);  // src: GUESS (medium) refcounted member at +0x38
    }
    ((void (*)(void*))CombatPath_dtor_d8c20)(this);
    // bit 0 of flags requests freeing the 0x70-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;
}
