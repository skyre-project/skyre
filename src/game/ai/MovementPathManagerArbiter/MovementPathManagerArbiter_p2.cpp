// MovementPathManagerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerArbiter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPathManagerArbiter.cpp.
#include "types/IMovementMessageInterface.h"
#include "polymorphic_object.h"
#include "types/Struct_1411d31c0.h"
#include "types/MovementMessagePathEvent.h"
#include "types/PathingRequest.h"
#include "types/StaticAvoidNodeManager.h"
#include "types/MovementPathManagerNullTracker.h"
#include "types/MovementPathManagerArbiter.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include "types/MovementControllerNPC.h"
#include <intrin.h>
#include <stdint.h>
#include "types/IMovementPathManagerAgent.h"
#include "types/MovementMessagePathCleared.h"
#include "types/MovementMessagePathFailed.h"
#include "win_macro_names.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1411d4880_rec_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d4880_rec_b {
    unsigned char _pad_0[0x6];
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x30];         // 08
};
}

namespace {
// Struct_1411d4e50_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4e50_handle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411d4e50_handle) == 0x10, "Struct_1411d4e50_handle layout");
}

namespace {
// Struct_1411d4e50_handleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4e50_handleRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d4e50_handleRef) == 0xC, "Struct_1411d4e50_handleRef layout");
}

namespace {
// Struct_1411d4880_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411d4880_rec {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x2];  // 06  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_1411d4880_rec) == 0x40, "Struct_1411d4880_rec layout");
}

namespace {
// Struct_1411d50c0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d50c0_newObj {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d50c0_newObj) == 0x30, "Struct_1411d50c0_newObj layout");
}

namespace {
// Struct_1411d50c0_newObjRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d50c0_newObjRaw {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x1C];
    unsigned char size[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411d50c0_newObjRaw) == 0x28, "Struct_1411d50c0_newObjRaw layout");
}

namespace {
// Struct_1411d50c0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d50c0_oldObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1411d50c0_oldObj) == 0xC, "Struct_1411d50c0_oldObj layout");
}

// Opaque_1411d4650_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d4650_arg;

// Opaque_1411d4e50_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d4e50_node;
namespace {
// Struct_1411d4880_rec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4880_rec2 {
    int resultCode;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char location[0x2A];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char flags;                         // 32  src: GUESS (medium)
    unsigned char _pad_33[0x5];
    float radius;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411d4880_rec2) == 0x40, "Struct_1411d4880_rec2 layout");
}
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_143250778;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char DAT_143350a40[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* MovementMessageSetStaticPath_ctor(char* a, char* b);  // 14121b010
#define INCR(p) _InterlockedIncrement((volatile long*)(p))
#define XADDL(p, v) _InterlockedExchangeAdd((volatile long*)(p), v)
extern "C" void ReleaseRefCountedArrayElements(int* self);  // 14071c030
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MovementMessagePathFailed* MovementMessagePathFailed_ctor(MovementMessagePathFailed* obj, char* src, void* out);  // 141236fc0
extern "C" MovementMessagePathCleared* MovementMessagePathCleared_ctor(MovementMessagePathCleared* obj, char* src, void* out);  // 1412370d0
extern "C" void MovementPathManagerArbiter_SetStaticPathState(MovementPathManagerArbiter* self, char flag);  // 1411d4e50
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_1411d4880  name: MovementPathManagerArbiter::UpdateProcessingPath  // src: FO4_PDB (order: between 1411d45f0 and 1411d59a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 513, here 503)
// locals: src: GUESS (confidence: low) (named from their use)
// Builds a per-entry scrap array of 0x40-byte records, calls each entry's virtual hooks, and tears the array down.
void MovementPathManagerArbiter::UpdateProcessingPath(Opaque_1411d4650_arg* context /* src: GUESS (low) */) {
    SKD_FN(1411d4880);
    unsigned int entryCount = this->agentsA.size;  // src: GUESS (high)
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {scrapArray +0x0, scrapFlag +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x8 + 0x20];
    using slf_v18_t0 = void* [2];
    slf_v18_t0& scrapArray = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x8 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x10, "splitlocal_fix: scrapArray overruns its retail slot");
    using slf_v18_t1 = int;
    slf_v18_t1& scrapFlag = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x8 + 0x10);
    static_assert(sizeof(slf_v18_t1) <= 0x4, "splitlocal_fix: scrapFlag overruns its retail slot");
    scrapArray[0] = 0;
    scrapArray[1] = 0;
    scrapFlag = 0;
    // the size block is the scrap array's +0x18 field (retail passes array+0x18 to sub_140ce0970/09f0/0ca0);
    // it was a separate local
    unsigned int* countField = reinterpret_cast<unsigned int*>(slf_v18 + 0x8 + 0x18);  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)countField);
    countField[0] = 0;
    void* scrapArgs[2];  // src: GUESS (medium)
    scrapArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    scrapArgs[1] = scrapArray;
    char allocOk = BSTArrayBase_InitialReserve(countField, (void***)scrapArgs, entryCount, 0x40);  // src: GUESS (medium)
    scrapArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (allocOk && entryCount) {
        Struct_1411d4880_rec* rec = (Struct_1411d4880_rec*)((char*)scrapArray[1] + 0x32);  // src: GUESS (medium)
        unsigned int remaining = entryCount;  // src: GUESS (medium)
        do {
            *(int*)&((Struct_1411d4880_rec_b*)rec)[-1].unk06 = 0;
            BSPathingLocation_ctor_b65c0((char*)rec - 0x2a);
            *(int*)rec->unk06 = 0;
            ((char*)rec)[0] |= 2;
            ++rec;
            --remaining;
        } while (remaining);
        countField[0] = entryCount;
    }
    unsigned int maxValue = 0;  // src: GUESS (medium)
    for (unsigned int i = 0; i < this->agentsA.size; ++i) {
        IMovementPathManagerAgent* entry = (IMovementPathManagerAgent*)((void**)(*(void**)&this->agentsA))[i];  // src: GUESS (medium) [retyped entry -> IMovementPathManagerAgent: GUESS (confidence: medium), read off the code]
        unsigned long long recOffset = (unsigned long long)i << 6;  // src: GUESS (medium)
        entry->PathManagerUpdate(context, (char*)scrapArray[1] + recOffset);
        int hitCount = *(int*)((char*)scrapArray[1] + recOffset);  // src: GUESS (medium)
        MovementPathManagerNullTracker* tracker = this->dataTracker;  // src: GUESS (medium)
        ((void (*)(void*, void*, int*))(*(MovementPathManagerNullTracker_vtbl**)(tracker))->TrackAgentData)(tracker, entry, &hitCount);
        if (hitCount > (int)maxValue)
            maxValue = hitCount;
    }
    PathingRequest* ownerObj = this->request;  // src: GUESS (low)
    if (!ownerObj || (ownerObj->actorAttributes.data & 0x100) == 0) {
        int flag = 0;  // src: GUESS (low)
        *(char*)&flag = 0;
        this->ProcessAgentResult(maxValue, (bool*)&flag);
        if (*(char*)&flag) {
            for (unsigned int j = 0; j < this->agentsA.size; ++j) {
                Struct_1411d4880_rec2* rec2 = &((Struct_1411d4880_rec2*)scrapArray[1])[(unsigned long long)j];  // src: GUESS (medium)
                if (rec2->resultCode == 4 && (rec2->flags & 2) == 0) {
                    StaticAvoidNodeManager* obj = (StaticAvoidNodeManager*)g_pStaticAvoidNodeManager;  // src: GUESS (low)
                    ((void (*)(void*, void*, float))(*(StaticAvoidNodeManager_vtbl**)(obj))->AddAvoidNode)(obj, &rec2->location, rec2->radius);
                }
            }
        }
    }
    if (scrapArray[1]) {
        if (countField[0]) {
            char* cur = (char*)scrapArray[1] + 8;  // src: GUESS (medium)
            unsigned int remaining2 = countField[0];  // src: GUESS (medium)
            do {
                BSPathingLocation_dtor_b6ab0(cur);
                cur += 0x40;
                --remaining2;
            } while (remaining2);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)scrapArray);
        countField[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

// sub_1411d4e50  name: MovementPathManagerArbiter::SetStaticPathState  // src: FO4_PDB (order: between 1411d4a80 and 1411d4f60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 223, here 254)
// sub_1411d4e50: resolve a service via this+0x40 vtbl[3], build a refcounted handle, pass it to vtbl[2], release refs.
void MovementPathManagerArbiter::SetStaticPathState(unsigned char key /* src: GUESS (low) */) {
    SKD_FN(1411d4e50);
    try {
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) (MovementControllerNPC at this+0x40)
        if (!controller) return;
        IMovementMessageInterface* service = (IMovementMessageInterface*)((char* (*)(char*, char*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)((char*)controller, IMovementMessageInterface_TypeString);  // src: GUESS (low)
        if (!service) return;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411d4e50_node* node = (Opaque_1411d4e50_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (0x18-byte refcounted block)
        Struct_1411d4e50_handle* handle = (Struct_1411d4e50_handle*)(node ? MovementMessageSetStaticPath_ctor((char*)node, (char*)(uintptr_t)key) : 0);  // src: GUESS (medium)
        if (handle)
            _InterlockedIncrement((volatile long*)&handle->refCount);
        Struct_1411d4e50_handleRef* handleRef = (Struct_1411d4e50_handleRef*)handle;  // src: GUESS (medium)
        if (handle)
            _InterlockedIncrement((volatile long*)&handle->refCount);
        service->PostMessage(&handleRef);
        char* releasedRef = (char*)handleRef;  // src: GUESS (medium)
        if (handleRef && _InterlockedExchangeAdd((volatile long*)&handleRef->refCount, -1) == 1)
            ((PolymorphicObject*)releasedRef)->DeletingDtor(1);
        if (handle) {
            if (_InterlockedExchangeAdd((volatile long*)&handle->refCount, -1) == 1)
                ((PolymorphicObject*)handle)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}

// sub_1411d50c0  name: MovementPathManagerArbiter::ClearPath  // src: FO4_PDB (order: between 1411d45f0 and 1411d59a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 812, here 899)
void MovementPathManagerArbiter::ClearPath(char flag /* src: GUESS (medium) */) {
    SKD_FN(1411d50c0);
    volatile int* heldRef;  // src: GUESS (low) refcount object kept alive for the whole call
    MovementMessagePathEvent* outSlotB;  // src: GUESS (low) out slot for the second dispatch
    MovementMessagePathEvent* outSlotA;  // src: GUESS (low) out slot for the first dispatch
    clib::BSReadWriteLock* lock = &this->lock;  // src: GUESS (medium) lock guarding this refresh
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    if (this->state) {
        unsigned long long childObj = 0;  // src: GUESS (low) last object handed out by the child lookups
        for (unsigned i = 0; i < this->agentsA.size; ++i) {
            IMovementPathManagerAgent* child = *ARRAY_ELEMENT(IMovementPathManagerAgent*, (*(void**)&this->agentsA), i);  // src: GUESS (medium) array entry
            child->ClearPath();
        }
        volatile int* cacheRef = (volatile int*)this->path;  // src: GUESS (medium) refcounted slot at +0x58
        heldRef = cacheRef;
        if (cacheRef) INCR(cacheRef);
        volatile int* cacheRefOld = (volatile int*)this->path;  // src: GUESS (medium) same slot, released below
        if (cacheRefOld) {
            this->path = 0;
            if (XADDL(cacheRefOld, -1) == 1) {
                BSPathingSolution_dtor((char*)cacheRefOld);
                operator_delete_sized((void*)cacheRefOld, 0xb0);
            }
        }
        if ((int)this->state == 1) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile Struct_1411d50c0_newObjRaw* newObjRaw = (Struct_1411d50c0_newObjRaw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low) fresh allocation
            volatile Struct_1411d50c0_newObj* newObj = (Struct_1411d50c0_newObj*)&newObjRaw->refCount;  // src: GUESS (low) allocation result, null if alloc failed
            if (newObjRaw) {
                newObjRaw->refCount = 0;
                *((int*)newObjRaw + 2) = 0x80000000;
                BSTArrayBase_ctor((char*)&newObjRaw->size);
                *(void**)&newObj->unk28 = 0;
            } else {
                newObj = nullptr;
            }
            volatile Struct_1411d31c0* oldObj = this->messageQueue;  // src: GUESS (medium) previous object at +0x60
            if (&newObj->refCount != &oldObj->unk00) {
                if (newObj) INCR(newObj);
                *(volatile int**)&this->messageQueue = &newObj->refCount;
                if (oldObj && XADDL(oldObj, -1) == 1) {
                    ReleaseRefCountedArrayElements((int*)&oldObj->messages);
                    operator_delete_sized((void*)oldObj, 0x30);
                }
            }
        }
        this->state = 0;
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) MovementControllerNPC from +0x40
        if (controller) {
            IMovementMessageInterface* resultObj = (IMovementMessageInterface*)((void* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)((char*)controller, IMovementMessageInterface_TypeString);  // src: GUESS (low) lookup result
            if (resultObj) {
                if (this->request) {
                    if (flag) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MovementMessagePathFailed* objA = (MovementMessagePathFailed*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low) allocation
                        if (objA) childObj = (unsigned long long)MovementMessagePathFailed_ctor(objA, (char*)&this->request, &heldRef);
                        if (childObj) INCR((volatile int*)&((MovementMessagePathEvent*)childObj)->_refCount);
                        outSlotA = (MovementMessagePathEvent*)childObj;
                        if (childObj) INCR((volatile int*)&((MovementMessagePathEvent*)childObj)->_refCount);
                        resultObj->PostMessage(&outSlotA);
                        char** outA = (char**)outSlotA;  // src: GUESS (low) out slot after dispatch
                        if (outSlotA && XADDL((volatile int*)&outSlotA->_refCount, -1) == 1)
                            ((PolymorphicObject*)outA)->DeletingDtor(1);
                    } else {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MovementMessagePathCleared* objB = (MovementMessagePathCleared*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low) allocation
                        if (objB) childObj = (unsigned long long)MovementMessagePathCleared_ctor(objB, (char*)&this->request, &heldRef);
                        if (childObj) INCR((volatile int*)&((MovementMessagePathEvent*)childObj)->_refCount);
                        outSlotB = (MovementMessagePathEvent*)childObj;
                        if (childObj) INCR((volatile int*)&((MovementMessagePathEvent*)childObj)->_refCount);
                        resultObj->PostMessage(&outSlotB);
                        char** outB = (char**)outSlotB;  // src: GUESS (low) out slot after dispatch
                        if (outSlotB && XADDL((volatile int*)&outSlotB->_refCount, -1) == 1)
                            ((PolymorphicObject*)outB)->DeletingDtor(1);
                    }
                    if (childObj && XADDL((volatile int*)&((MovementMessagePathEvent*)childObj)->_refCount, -1) == 1)
                        ((PolymorphicObject*)childObj)->DeletingDtor(1);
                }
            }
        }
        ((void (*)(void*, char*, volatile int*))(*(MovementPathManagerNullTracker_vtbl**)(this->dataTracker))->TrackPathingRequestResult)(
            this->dataTracker, (char*)&this->request, (volatile int*)&this->path);
        PathingRequest* curObj = this->request;  // src: GUESS (medium) object at +0x50
        if (curObj && (curObj->actorAttributes.data & 0x100) != 0)
            MovementPathManagerArbiter_SetStaticPathState(this, 0);
        volatile int* heldCopy = heldRef;  // src: GUESS (low) keeps the ref for the final release
        if (heldRef && XADDL(heldRef, -1) == 1) {
            BSPathingSolution_dtor((char*)heldCopy);
            operator_delete_sized((void*)heldCopy, 0xb0);
        }
    }
    if (lock) BSReadWriteLock_UnlockForWrite((char*)lock);
}

// sub_1411d56f0  name: MovementPathManagerArbiter::~MovementPathManagerArbiter  // src: GUESS (confidence: medium) (releases held object if vtable set, destroys unk10 member, then tail-calls base cleanup; destructor )
// sub_1411d56f0: if (*a1) { ed0(a1); a1[+0x10]=0; } ca0(a1+0x10); tail f30(a1)
void MovementPathManagerArbiter::Destruct() {
    SKD_FN(1411d56f0);
    try {
        // Vtable is set: release the held object and clear its 32-bit slot at unk10.
        if ((*(void**)this)) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            *(unsigned*)&this->movementState = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->movementState);
        BSTArrayHeapAllocator_dtor(this);
    } catch (...) {
        throw;
    }
}
