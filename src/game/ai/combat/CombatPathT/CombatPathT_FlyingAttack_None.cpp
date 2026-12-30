// CombatPathT_FlyingAttack_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_FlyingAttack_None (it reaches members CombatPathT_FlyingAttack_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_FlyingAttack_None.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ec330_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ec330_unk38 {
    unsigned char _pad_0[0x118];
    char* request;  // 118  src: GUESS (low) (field of CombatPathingRequestAdapter)
};
static_assert(sizeof(Struct_1408ec330_unk38) == 0x120, "Struct_1408ec330_unk38 layout");
}

namespace {
// Struct_1408ec400_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ec400_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ec400_oldObj) == 0x10, "Struct_1408ec400_oldObj layout");
}

extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self);  // 1408d8c20: CombatPath::Destruct
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct Struct_1408dc9d0;
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
extern "C" void BSPathingRequest_CopyTo(long long src, BSPathingRequest* dst);  // 1411cbb10
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_1408db7a0(char* self, BGSSaveGameBuffer* buf /* src: GUESS (medium) */);
extern "C" long long CombatPathRequestFlyingAttack_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db7e0
namespace {
struct Hold3 {
    void* p;  // src: GUESS (high)
    explicit Hold3(void* q /* src: GUESS (high) */) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)((char*)p + 8));
    }
    ~Hold3() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Hold7 {
    void* p;  // src: GUESS (high)
    explicit Hold7(void* q /* src: GUESS (high) */) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)((char*)p + 8));
    }
    ~Hold7() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14196a028[];

// sub_1408ec280  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
// sub_1408ec280: forwards to sub_1408d9cf0((CombatPath*)self, w), then tail-calls sub_1408db7a0(self+0x38, w).
void CombatPathT_FlyingAttack_None::SaveGame_1408ec280(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408ec280);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    sub_1408db7a0((char*)&this->request, buf);
}
// sub_1408ec2b0  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
// body: MUDCRAB (unmapped/support/Obj8ec2b0.cpp)
void CombatPathT_FlyingAttack_None::LoadGame_1408ec2b0(BGSLoadGameBuffer* context /* src: GUESS (low) */) {
    SKD_FN(1408ec2b0);
    ((CombatPath*)this)->CombatPath::LoadGame(context);
    CombatPathRequestFlyingAttack_LoadGame(&this->request, context);  // src: GUESS (low)
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
}
// sub_1408ec330  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int CombatPathT_FlyingAttack_None::RequestPath() {
    SKD_FN(1408ec330);
    BSPathingRequest* target = (BSPathingRequest*)(((Struct_1408ec330_unk38*)this->request)->request);  // src: GUESS (medium) (ref at [0x38]->[0x118])
    Hold3 g3((char*)target);  // src: GUESS (medium) (RAII hold on target)
    BSPathingRequest_CopyTo((long long)this->request, target);
    Hold7 holdGuard((char*)target);  // src: GUESS (medium) (RAII hold on target)
    unsigned char result = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&holdGuard.p);  // src: GUESS (low) (return flag)
    return (unsigned int)(unsigned char)(result);
}
// sub_1408ec400  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
CombatPathingRequestAdapter* CombatPathT_FlyingAttack_None::InitPathingRequestAdapter() {
    SKD_FN(1408ec400);
    CombatPathingRequestAdapter* built;  // src: GUESS (medium) first allocation, then combined object
    CombatPathingRequestAdapter* primary;  // src: GUESS (medium) 0x120-byte allocation
    PathingRequestFlyAction* secondary;  // src: GUESS (medium) 0x160-byte allocation
    void* oldObj;  // src: GUESS (medium) refcounted pointer currently at this+0x38
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    built = (CombatPathingRequestAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, 0);  // src: GUESS (low)
    primary = built;
    if (built) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        secondary = (PathingRequestFlyAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, 0);
        if (secondary)
            secondary = secondary->Construct_1404f58b0();
        built = primary->Construct(secondary);  // src: GUESS (low)
    }
    oldObj = this->request;
    if (built == oldObj)
        return (CombatPathingRequestAdapter*)(this->request);
    if (built)
        _InterlockedIncrement((volatile long*)&built->_refCount);
    this->request = built;
    if (oldObj) {
        // refcount drop; destroy old object when last reference goes away
        if (_InterlockedExchangeAdd((volatile long*)((Struct_1408ec400_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        return (CombatPathingRequestAdapter*)(this->request);
    }
    return built;  // src: GUESS (low)
}
namespace {
// the reference this object holds at +0x38: its destructor drops that reference and destroys the object on the last one
struct Guard_1408ec510 {
    PolymorphicObject* p;  // src: GUESS (high)
    explicit Guard_1408ec510(void* q /* src: GUESS (high) */) : p((PolymorphicObject*)q) {}
    ~Guard_1408ec510() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            p->DeletingDtor(1);
    }
};
// the base part: CombatPath's destructor finishes the object
struct DtorBase_1408ec510 {
    ~DtorBase_1408ec510() {
        CombatPath_dtor_d8c20((CombatPath*)this);  // CombatPath::Destruct
    }
};
// calls Stop on the object when its scope ends
struct StopScope_1408ec510 {
    CombatPath* self;
    explicit StopScope_1408ec510(void* s) : self((CombatPath*)s) {}
    ~StopScope_1408ec510() { self->Stop(); }
};
// frees the block when bit 0 of flags is set, when its scope ends
struct FreeScope_1408ec510 {
    void* block;
    unsigned int flags;
    FreeScope_1408ec510(void* b, unsigned int f) : block(b), flags(f) {}
    ~FreeScope_1408ec510() {
        if ((flags & 1) != 0)
            operator_delete_sized(block, 0x48);
    }
};
// the object's own destructor: vptr, Stop, drop the request reference; then the base part runs
struct DtorBody_1408ec510 : DtorBase_1408ec510 {
    ~DtorBody_1408ec510() {
        *(void**)this = CombatPathT_CombatPathRequestFlyingAttack_CombatPathDestinationNone_vftable;
        {
            StopScope_1408ec510 stop(this);
        }
        {
            Guard_1408ec510 request(((CombatPathT*)this)->request);
        }
    }
};
}

// sub_1408ec510  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
CombatPathT_FlyingAttack_None* CombatPathT_FlyingAttack_None::Destruct_1408ec510(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408ec510);
    ((DtorBody_1408ec510*)this)->~DtorBody_1408ec510();
    FreeScope_1408ec510 release(this, flags);
    return this;
}
