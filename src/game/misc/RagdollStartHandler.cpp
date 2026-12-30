// RagdollStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollStartHandler.h
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/Actor.h"
#include "types/RagdollStartHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1407ce940_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ce940_a1_el {
    unsigned char graph[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1407ce940_refHolder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ce940_refHolder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct Actor;

namespace {
// Struct_1407ce940_lockRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ce940_lockRecord {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ce940_lockRecord) == 0x8, "Struct_1407ce940_lockRecord layout");
}

namespace {
// Struct_1407ce940_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ce940_threadState {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1407ce940_threadState) == 0x770, "Struct_1407ce940_threadState layout");
}

namespace {
// Struct_1407ce940_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ce940_entryList {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* entries;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1407ce940_entryList) == 0x58, "Struct_1407ce940_entryList layout");
}
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143242650;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void bhkCharacterController_SetWorld(bhkCharacterController* self, bhkWorld* x);  // 141064570
extern "C" int RagdollSystemUtils_EaseInRagdollConstraints_operator(void* out, void* item);  // 140556170
extern "C" void TaskQueueInterface_QueueTask_68e60(void* ctx, Actor* obj, bhkWorld*);  // 140668e60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce940  name: RagdollStartHandler::executeHandler  // src: LE_MAP (?executeHandler@RagdollStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RagdollStartHandler)
// Conditional virtual-query guard, TLS state save/restore, lock release, refcount release, and final dispatch.
char RagdollStartHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407ce940);
    void* guard[8];  // src: GUESS (medium) lock-guard storage for sub_140199fa0
    // ONE 8-byte object {float f; bool b @+4}: sub_140556170 sets the flag at +4
    struct {
        float f;
        bool b;
    } fb = {kFloat_1_copy10, false};  // src: GUESS (medium) out-param for sub_140556170
    float& f = fb.f;  // src: GUESS (medium) float view of fb
    long long refHolder = 0;  // src: GUESS (low) out-param, refcounted object
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    (void)((long long)this);
    if (static_cast<IAnimationGraphManagerHolder&>(*actor).GetAnimationGraphManagerImpl(&refHolder)) {
        Struct_1407ce940_entryList* entryList = (Struct_1407ce940_entryList*)refHolder;  // src: GUESS (low) object whose +0x48 array is walked
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block base
        Struct_1407ce940_threadState* threadState = (Struct_1407ce940_threadState*)*ARRAY_ELEMENT(char*, tlsBase, (unsigned long long)g_tls_index);  // src: GUESS (low) per-thread state block
        unsigned int savedTlsField = threadState->memContext;  // src: GUESS (low) saved value restored below
        threadState->memContext = 0x3A;  // marks current state while the walk runs
        BSAutoLock_BSSpinLock_ctor(guard, (void*)((long long)entryList + 0xA0));
        int keepVisiting = 1;  // src: GUESS (medium) loop continues while callback returns 1
        unsigned int entryIndex = 0;  // src: GUESS (medium) loop index over the entry array
        while (entryIndex < entryList->graphCount) {
            if (keepVisiting != 1)
                break;
            char* entries = (char*)&entryList->entries;  // src: GUESS (low) inline or heap array base
            if (entryList->graphCapacity >= 0)
                entries = (char*)entryList->entries;
            keepVisiting = RagdollSystemUtils_EaseInRagdollConstraints_operator(&fb, (char*)ARRAY_ELEMENT(Struct_1407ce940_a1_el, entries, entryIndex));
            entryIndex++;
        }
        Struct_1407ce940_lockRecord* lockRecord = (Struct_1407ce940_lockRecord*)guard[0];  // src: GUESS (medium) thread-owned lock record
        if (lockRecord) {
            _mm_lfence();
            if (lockRecord->owningThread == GetCurrentThreadId()) {
                if (lockRecord->lockCount == 1) {
                    lockRecord->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
                }
            }
        }
        threadState->memContext = savedTlsField;
    }
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&((Struct_1407ce940_refHolder*)refHolder)->refCount[0], -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    actor->boolFlags &= ~0x20000000u;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueTask_68e60(TaskQueueInterface_pInstance, actor, 0);
    } else {
        bhkCharRigidBodyController* resultObj = (bhkCharRigidBodyController*)Actor_GetCharController(actor);  // src: GUESS (low) object returned by sub_140675310
        if (resultObj)
            bhkCharacterController_SetWorld(resultObj, 0);
    }
    return 1;
}

// sub_1407d4570  name: RagdollStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4570: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vtable, frees 16-byte block if DL&1.
RagdollStartHandler* RagdollStartHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d4570);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
