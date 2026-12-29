// QueuedPromoteLocationReferencesTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedPromoteLocationReferencesTask.h
#include "polymorphic_object.h"
#include "types/BGSLocation.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/QueuedPromoteLocationReferencesTask.h"
#include <intrin.h>
#include <stdint.h>
struct QueuedPromoteReferencesTask;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void QueuedPromoteReferencesTask_Finish(QueuedPromoteReferencesTask* a);  // 140204320
extern "C" char BGSLocation_FinishLoadingLocation_9bd10(void* self, void* dst);  // 14029bd10
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" bool QueuedPromoteReferencesTask_Run(QueuedPromoteReferencesTask* self);  // 140204160
namespace {
struct TagScope_14029dff0 {
    unsigned int old;
    __forceinline TagScope_14029dff0(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029dff0() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_14029cd40  name: QueuedPromoteLocationReferencesTask::~QueuedPromoteLocationReferencesTask  // src: GUESS (confidence: high) (vtbl slot 0 __vecDelDtor, frees 0x58-byte object)
// sub_14029cd40: scalar deleting wrapper - runs base routine, conditionally frees 0x58-byte object, returns this
QueuedPromoteLocationReferencesTask* QueuedPromoteLocationReferencesTask::DeletingDtor(unsigned int flags) {
    SKD_FN(14029cd40);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14029cf70  name: QueuedPromoteLocationReferencesTask::Finish  // src: LE_MAP (?Finish@QueuedPromoteLocationReferencesTask@@UAEXXZ, matched by vtable slot 0x2 of QueuedPromoteLocationReferencesTask)
// sub_14029cf70: clears sub-object at [a1+0x50]+0xA8 under TLS alloc tag 0x6B
void QueuedPromoteLocationReferencesTask::Reset() {
    SKD_FN(14029cf70);
    QueuedPromoteReferencesTask_Finish(this);
    BGSLocation* owner = this->location;  // src: GUESS (low) (sub-object pointer at +0x50, kept as char* for offset math)
    if (owner->promoteRefsTask) {
        TagScope scope(0x6B);  // src: GUESS (medium) (RAII guard restoring the previous alloc tag)
        BGSLocation_FinishLoadingLocation_9bd10(&owner->promoteRefsTask->promotedRefsArray, &owner->promotedRefs);
        RefObj* ref = (RefObj*)owner->promoteRefsTask;  // src: GUESS (medium) (refcounted object at +0xA8)
        if (ref) {
            owner->promoteRefsTask = nullptr;
            if (_InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
                ((PolymorphicObject*)ref)->DeletingDtor(1);  // last reference: destroy (slot 0)
            }
        }
    }
}

// sub_14029dff0  name: QueuedPromoteLocationReferencesTask::Run  // src: LE_MAP (?Run@QueuedPromoteLocationReferencesTask@@UAEXXZ, matched by vtable slot 0x1 of QueuedPromoteLocationReferencesTask)
// sub_14029dff0: forwards [a1+0x50] and a1+0x18 to sub_140299ca0 under TLS tag 0x67, then calls sub_140204160
void QueuedPromoteLocationReferencesTask::Run() {
    SKD_FN(14029dff0);
    TagScope_14029dff0 scope(0x67);  // src: GUESS (medium) RAII restore of the TLS alloc tag
    this->location->LoadPersistentRefChunk(&this->refDataArray);
    return (void)(QueuedPromoteReferencesTask_Run(this));
}
