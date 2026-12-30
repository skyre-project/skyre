// CombatPathT_Hover_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Hover_None (it reaches members CombatPathT_Hover_None has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/Struct_1408ee9d0.h"
#include "types/PathingRequestFlyHover.h"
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
#include "types/CombatPathT_Hover_None.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ec000_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ec000_owner {
    unsigned char _pad_0[0x118];
    long long ref;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ec000_owner) == 0x120, "Struct_1408ec000_owner layout");
}

namespace {
// Struct_1408ec0d0_previous: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ec0d0_previous {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ec0d0_previous) == 0x10, "Struct_1408ec0d0_previous layout");
}
struct Opaque_1408ebf80_result;
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Struct_1408dc9d0;
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
extern "C" void BSPathingRequest_CopyTo(long long src, BSPathingRequest* dst);  // 1411cbb10
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathRequestHover_SaveGame(char* self, BGSSaveGameBuffer* writer /* src: GUESS (medium) */);  // 1408db520
extern "C" void* sub_1408db5c0(void* self, BGSLoadGameBuffer* r);
namespace {
struct RefRelease_1408ec000 {
    long long p;
    RefRelease_1408ec000(long long v) : p(v) {}
    ~RefRelease_1408ec000() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141969fb8[];
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(void* p);  // 1404f6700
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* CombatPath_ctor(void* self, Actor* src);  // 1408d8ba0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600

// sub_1408ebf50  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// Calls sub_1408d9cf0((CombatPath*)self, writer), then tail-calls sub_1408db520(self + 0x38, writer).
void CombatPathT_Hover_None::SaveGame_1408ebf50(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1408ebf50);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequestHover_SaveGame((char*)&this->request, writer);
}
// sub_1408ebf80  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// sub_1408ebf80: calls sub_1408d9df0((CombatPath*)self, r), then sub_1408db5c0(self+0x38,r); if self->[0x14]==6 tail-calls sub_1408d8fd0(self), else returns the db5c0 result.
void* CombatPathT_Hover_None::LoadGame_1408ebf80(BGSLoadGameBuffer* r /* src: GUESS (low) */) {
    SKD_FN(1408ebf80);
    ((CombatPath*)this)->CombatPath::LoadGame(r);
    // Sub-object at +0x38 is handled after the base load; its result is returned unless the type tag at +0x14 is 6.
    Opaque_1408ebf80_result* result = (Opaque_1408ebf80_result*)(sub_1408db5c0(&this->request, r));  // src: GUESS (medium)
    if ((int)this->state == 6)
        return ((void* (*)(char*))CombatPath_Queue)((char*)this);
    return result;
}
// sub_1408ec000  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408ec000: fetch ref-counted object from self->0x38->0x118, call sub_1408dc9d0 with a held ref, release refs, return its byte result.
unsigned int CombatPathT_Hover_None::SubmitPathRequest_1408ec000() {
    SKD_FN(1408ec000);
    Struct_1408ec000_owner* owner = (Struct_1408ec000_owner*)*(long long*)&this->request;  // src: GUESS (medium)
    BSPathingRequest* ref = (BSPathingRequest*)owner->ref;  // src: GUESS (medium)
    if (ref)
        _InterlockedIncrement((volatile long*)((long long)ref + 8));
    RefRelease_1408ec000 guard((long long)ref);  // src: GUESS (medium) holds the ref until return
    // BSPathingRequest::CopyTo(owner, ref)
    BSPathingRequest_CopyTo((long long)this->request, ref);
    BSPathingRequest* out = ref;  // src: GUESS (medium)
    if (out)
        _InterlockedIncrement((volatile long*)&out->_refCount);
    // CombatPathCache::InsertEntry(g, this, &out); result is the byte it returns
    unsigned char result = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&out);  // src: GUESS (low)
    if (out && _InterlockedExchangeAdd((volatile long*)&out->_refCount, -1) == 1)
        ((void (*)(long long, int))(*(const BSPathingRequest_vtbl**)out)->__vecDelDtor)((long long)out, 1);
    return (unsigned int)(unsigned char)(result);
}
// sub_1408ec0d0  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// sub_1408ec0d0: lazy-init object factory, stores refcounted result into this+0x38 (refcount swap)
CombatPathingRequestAdapter* CombatPathT_Hover_None::UpdateRequestAdapter() {
    SKD_FN(1408ec0d0);
    CombatPathingRequestAdapter* created;  // src: GUESS (medium)
    CombatPathingRequestAdapter* primary;  // src: GUESS (medium)
    PathingRequestFlyHover* secondary;  // src: GUESS (medium)
    void* previous;  // src: GUESS (medium)
    // lazy one-time init guard before each allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    created = (CombatPathingRequestAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, 0);  // src: GUESS (low)
    primary = created;
    if (created) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        secondary = (PathingRequestFlyHover*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);
        if (secondary)
            secondary = secondary->Construct();
        created = primary->Construct(secondary);  // src: GUESS (low)
    }
    previous = this->request;
    if (created == previous)
        return (CombatPathingRequestAdapter*)(this->request);
    // take a reference on the new object before swapping it in
    if (created)
        _InterlockedIncrement((volatile long*)&created->_refCount);
    this->request = created;
    if (previous) {
        // drop the reference on the old object; release it when the count hits zero
        if (_InterlockedExchangeAdd((volatile long*)((Struct_1408ec0d0_previous*)previous)->refCount, -1) == 1)
            ((PolymorphicObject*)previous)->DeletingDtor(1);
        return (CombatPathingRequestAdapter*)(this->request);
    }
    return created;  // src: GUESS (low)
}
// sub_1408ec1e0  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// sub_1408ec1e0: CombatPathT<Hover,DestNone> deleting dtor (vptr, member/base teardown, refcount release, optional free when a2&1)
void* CombatPathT_Hover_None::Destruct_1408ec1e0(char flags /* src: GUESS (high) */) {
    SKD_FN(1408ec1e0);
    // reset vptr to this class's vtable before running base/member teardown
    *(void**)this = CombatPathT_CombatPathRequestHover_CombatPathDestinationNone_vftable;
    ((CombatPath*)this)->Stop();
    BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(&this->unk40);
    CombatPathingRequestAdapter* refCounted = (CombatPathingRequestAdapter*)this->request;  // src: GUESS (medium) object at +0x38 with refcount at +8 [retyped refCounted -> CombatPathingRequestAdapter: GUESS (confidence: medium), read off the code]
    // drop the reference; the last owner runs the object's deleting dtor
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    // base teardown, previously named CombatPath::~CombatPath
    ((void (*)(void*))CombatPath_dtor_d8c20)(this);
    // bit 0 requests freeing the 0x58-byte allocation
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
// sub_1408ee9d0  name: CombatPathT_Hover_None::CombatPathT  // src: GUESS (confidence: medium) (calls base CombatPath ctor, copies refcounted handle and 0x50-byte record array from source, sets vt)
// sub_1408ee9d0: init a1 from source a3 (refcounted handle + two BSTArrays of 0x50-byte records), set vtable, return a1.
CombatPathT* CombatPathT_Hover_None::Construct_1408ee9d0(Actor* baseSrc /* src: GUESS (low) */, Struct_1408ee9d0* source /* src: GUESS (medium) */) {
    SKD_FN(1408ee9d0);
    try {
        CombatPath_ctor(this, baseSrc);
        this->request = source->unk00;
        if (source->unk00)
            _InterlockedIncrement((volatile long*)((Struct_1408ec0d0_previous*)source->unk00)->refCount);
        BSTArrayHeapAllocator_ctor((char*)&this->unk40);
        BSTArrayBase_ctor((char*)&this->hoverPointCount);
        void* allocFunctor[2];  // src: GUESS (medium) (vtable + owner pair passed as functor)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = &this->unk40;
        BSTArrayBase_InitialReserve(&this->hoverPointCount, (void***)allocFunctor, source->unk18, 0x50);
        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned count = source->unk18;  // src: GUESS (medium) (record count)
        if (count) {
            unsigned* srcBegin = (unsigned int*)source->unk08;  // src: GUESS (medium) (first record)
            unsigned* srcEnd = srcBegin + 0x14 * count;  // src: GUESS (medium) (one past last record)
            if (srcBegin != srcEnd) {
                unsigned* srcRec = srcBegin + 2;  // src: GUESS (medium) (cursor into records)
                do {
                    void* newFunctor[2];  // src: GUESS (medium) (vtable + owner pair passed as functor)
                    newFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    newFunctor[1] = &this->unk40;
                    unsigned idx = BSTArrayBase_AddUninitialized(&this->hoverPointCount, (IAllocatorFunctor*)newFunctor,  // src: GUESS (low)
                                                                 this->hoverPointCapacity, 0x50);  // src: GUESS (medium) (allocated slot index)
                    newFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xFFFFFFFF) {
                        unsigned* dstRec = (unsigned*)(*(char**)&this->unk40 + 0x50ULL * idx);  // src: GUESS (medium) (destination record)
                        dstRec[0] = srcRec[-2];
                        dstRec[1] = srcRec[-1];
                        dstRec[2] = srcRec[0];
                        dstRec[3] = srcRec[1];
                        BSPathingLocation_ctor_b6600(dstRec + 4, srcRec + 2);
                        dstRec[0x10] = srcRec[0xE];
                        dstRec[0x11] = srcRec[0xF];
                        dstRec[0x12] = srcRec[0x10];
                    }
                    srcRec += 0x14;
                } while (srcRec - 2 != srcEnd);
            }
        }
        (*(void**)this) = CombatPathT_CombatPathRequestHover_CombatPathDestinationNone_vftable;  // offset 0 vtable pointer, member form
        return this;
    } catch (...) {
        throw;
    }
}
