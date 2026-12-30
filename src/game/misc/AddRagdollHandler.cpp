// AddRagdollHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AddRagdollHandler.h
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/bhkCharacterController.h"
#include "types/AddRagdollHandler.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ce470_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ce470_b_2 {
    unsigned char _pad_0[0xA0];
    unsigned char lock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ce470_b_2) == 0xA8, "Struct_1407ce470_b_2 layout");
}

namespace {
// Struct_1407ce470_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ce470_refr {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ce470_refr) == 0x40, "Struct_1407ce470_refr layout");
}

namespace {
// Struct_1407ce470_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ce470_b {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1407ce470_b) == 0x58, "Struct_1407ce470_b layout");
}

// Opaque_1407ce470_dispatchObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ce470_dispatchObj;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char* TESObjectCELL_GetbhkWorld(void* a);  // 1402be9b0
extern "C" long long RagdollSystemUtils_AddRagdollToWorldFunctor_operator(char* flag, long long** pp);  // 140555fd0
extern "C" unsigned long long sub_140556050(unsigned char* flag, void** in);
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, char* target, char* extra, unsigned d);  // 1406683f0
extern "C" void TaskQueueInterface_QueueAddRagdollToWorld(char* self, char* ref);  // 1406692d0
extern "C" void* Actor_GetCharController(char* a);  // 140675310
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" char* DAT_143242650;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefTarget {
    void (**vtbl)(RefTarget*, int);
    volatile long refCount;
};

struct RefGuard {
    RefTarget* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SpinLockGuard {
    volatile long* lockPtr;
    __forceinline SpinLockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor((void**)&lockPtr, lock);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* b = lockPtr;
        if (b) {
            _mm_lfence();
            if ((DWORD)b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b[1], 0, 1);
                } else {
                    _InterlockedDecrement(&b[1]);
                }
            }
        }
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce470  name: AddRagdollHandler::executeHandler  // src: LE_MAP (?executeHandler@AddRagdollHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AddRagdollHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ce470: dispatches form/reference callbacks and queues or notifies manager on a2
char AddRagdollHandler::executeHandler(void** refr /* src: GUESS (medium) */) {
    SKD_FN(1407ce470);
    (void)((void*)this);
    void* cellPtr /* src: GUESS (medium) */ = refr[12];
    char* world /* src: GUESS (medium) */ = cellPtr ? TESObjectCELL_GetbhkWorld(cellPtr) : nullptr;

    bhkCharacterController* charCtrl /* src: GUESS (high) */ = (bhkCharacterController*)Actor_GetCharController((char*)refr);
    unsigned int collisionGroup /* src: GUESS (medium) */;
    if (charCtrl) {
        unsigned int filterInfo /* src: GUESS (medium) */;
        charCtrl->GetCollisionFilterInfo(&filterInfo);
        // high 16 bits of the filter info hold the collision group
        collisionGroup = filterInfo >> 16;
    } else {
        collisionGroup = 0;
    }

    Opaque_1407ce470_dispatchObj* dispatchObj /* src: GUESS (low) */ = (Opaque_1407ce470_dispatchObj*)((TESObjectREFR*)refr)->Get3D2();
    if (world && dispatchObj) {
        {
            unsigned char visitFlag /* src: GUESS (medium) */ = 0;
            RefGuard graphGuard;
            IAnimationGraphManagerHolder* lockField /* src: GUESS (medium) */ = (IAnimationGraphManagerHolder*)((Struct_1407ce470_refr*)refr)->graphHolder;  // src: GUESS (confidence: medium) (read off the code: vcall IAnimationGraphManagerHolder)
            if (lockField->GetAnimationGraphManagerImpl(&graphGuard.p)) {
                Struct_1407ce470_b* b = (Struct_1407ce470_b*)graphGuard.p;
                TagScope ts(0x3A);
                SpinLockGuard lg((volatile unsigned long*)((Struct_1407ce470_b_2*)b)->lock);
                int res = 1;
                for (unsigned int i = 0; i < b->graphCount; ++i) {
                    if (res != 1)
                        break;
                    char* base = b->graphCapacity < 0 ? (char*)&b->graphs : b->graphs;
                    res = sub_140556050(&visitFlag, (void**)(base + 8 * (size_t)i));
                }
            }
        }

        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueAddRagdollToWorld(TaskQueueInterface_pInstance, (char*)refr);
            TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, (char*)dispatchObj, world, collisionGroup);
        } else {
            {
                char visitFlag2 /* src: GUESS (medium) */ = 0;
                RefGuard directGraphGuard;
                IAnimationGraphManagerHolder* lockField /* src: GUESS (medium) */ = (IAnimationGraphManagerHolder*)((Struct_1407ce470_refr*)refr)->graphHolder;
                if (lockField->GetAnimationGraphManagerImpl(&directGraphGuard.p)) {
                    Struct_1407ce470_b* b = (Struct_1407ce470_b*)directGraphGuard.p;
                    TagScope ts(0x3A);
                    SpinLockGuard lg((volatile unsigned long*)((Struct_1407ce470_b_2*)b)->lock);
                    int res = 1;
                    for (unsigned int j = 0; j < b->graphCount; ++j) {
                        if (res != 1)
                            break;
                        char* base = b->graphCapacity < 0 ? (char*)&b->graphs : b->graphs;
                        res = RagdollSystemUtils_AddRagdollToWorldFunctor_operator(&visitFlag2, (long long**)(base + 8 * (size_t)j));
                    }
                }
            }
            (*(void (**)(char*, char*, unsigned int, bool, unsigned int, bool))(*(char**)world + 0x1A8))(
                world, (char*)dispatchObj, true, true, collisionGroup, false);
        }
    }
    return 1;
}

// sub_1407d3760  name: AddRagdollHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3760: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vtable, frees 16-byte object if flags&1.
AddRagdollHandler* AddRagdollHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d3760);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
