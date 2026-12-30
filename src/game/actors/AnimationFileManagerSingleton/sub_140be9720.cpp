// name: AnimationFileManagerSingleton::UpdateLoadedAnimation  // src: GUESS (confidence: low) (swaps refcounted ref at +0x80 from +0x68 source via a loader call; name is a guess)
// sub_140be9720: conditionally swaps the refcounted pointer at +0x80 with the one produced by sub_140beba00 (the +0x68 source).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140be9720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be9720_a1 {
    unsigned char _pad_0[0x68];
    unsigned char requestQueue[0x18];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char currentRequest[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char completedRequests[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be9720_a1) == 0x90, "Struct_140be9720_a1 layout");
}

struct Loader;

extern "C" bool BSAnimationSetRequest_IsCompleted(void* self);  // 140be9b10
extern "C" bool AnimationFileManagerSingleton_ProcessPendingLoadRequests(void* self, int arg);  // 140be9e90
extern "C" void BSTArray_AppendRefcounted(void* arr, void* src);  // 140beb3b0
extern "C" char BSTPriorityQueue_Pop(void* a1, void* a2);  // 140beba00
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p);  // 140bebc80
extern "C" unsigned char AnimationFileManagerSingleton_RemoveReleasedEntries(void* a, void* b);  // 140bea760

namespace {
struct RelGuard {
    volatile long* p;
    RelGuard() : p(0) {}
    ~RelGuard() { BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)p); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140be9720(Struct_140be9720_a1* queueOwner /* src: GUESS (low) */) {
    RelGuard g;
    volatile long** slotPtr = (volatile long**)&queueOwner->currentRequest;
    if (*slotPtr) {
        if (BSAnimationSetRequest_IsCompleted((char*)*slotPtr)) {
            BSTArray_AppendRefcounted(&queueOwner->completedRequests, slotPtr);
            volatile long* pendingRef = *slotPtr;
            if (pendingRef) {
                *slotPtr = 0;
                BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)pendingRef);
            }
        }
    }
    long long releasedList = (long long)&queueOwner->completedRequests;
    AnimationFileManagerSingleton_RemoveReleasedEntries(&queueOwner->requestQueue, &releasedList);
    // ONE 0x10 out pair {u32 loadPriority; ref resolvedRef @+8} (retail rsp0-0x20): sub_140beba00 writes the ref at +8
    struct {
        unsigned int v9;
        volatile long* v10;
    } o = {0, 0};
    volatile long*& resolvedRef = o.v10;
    if (!*slotPtr) {
        unsigned int& loadPriority = o.v9;
        char lookupOk = BSTPriorityQueue_Pop(&queueOwner->requestQueue, &o);
        g.p = resolvedRef;
        if (lookupOk) {
            volatile long* oldRef = *slotPtr;
            if (resolvedRef != oldRef) {
                if (resolvedRef) {
                    _InterlockedIncrement(resolvedRef);
                    g.p = resolvedRef;
                }
                *slotPtr = g.p;
                BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)oldRef);
            }
            AnimationFileManagerSingleton_ProcessPendingLoadRequests((Loader*)*slotPtr, loadPriority);
        }
    }
}
