// name: BGSSynchronizedAnimationManager::FindSceneCharacters  // src: LE_MAP (?FindSceneCharacters@BGSSynchronizedAnimationManager@@QBE_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@AAV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.5)
// Reviewed against the retail asm 2026-11-18 (fk05 draft): offsets, the scrap-array functor pair and the lock/ref order match.
// sub_1405500c0: searches a locked array of ref-counted objects for a key and appends unique 32-bit entries to a scrap array.
#include "types/hkReferencedObject.h"
#include <stdint.h>
#include <intrin.h>
struct BGSSynchronizedAnimationInstance;

struct hkReferencedObject;
struct RefObj;
struct IAllocatorFunctor;

extern "C" bool BGSSynchronizedAnimationInstance_ContainsCharacterRefr(BGSSynchronizedAnimationInstance* self, void* key);  // 14054d4c0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

namespace {

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct HkRefGuard {
    char* ptr;
    __forceinline HkRefGuard(char* p) : ptr(p) {}
    __forceinline ~HkRefGuard() {
        if (ptr)
            hkReferencedObject_RemoveReference((hkReferencedObject*)ptr);
    }
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl((void*)vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct Entry24 {
    int val;
    int pad[5];
};

struct InnerObj {
    char pad00[0x10];
    unsigned lock[4];
    int cap;
    int pad24;
    union {
        Entry24* heapData;
        Entry24 inlineData[3];
    };
    unsigned count;
    __forceinline Entry24* data() {
        return cap < 0 ? inlineData : heapData;
    }
    __forceinline Entry24* begin() {
        return count ? data() : nullptr;
    }
    __forceinline Entry24* end() {
        return count ? data() + count : nullptr;
    }
};

struct OuterContainer {
    void* unk00;
    char** data;
    void* unk10;
    unsigned count;
    unsigned pad1C;
    unsigned lock[2];
    __forceinline char** begin() {
        return count ? data : nullptr;
    }
    __forceinline char** end() {
        return count ? data + count : nullptr;
    }
};

struct ScrapIntArray {
    void* unk00;
    int* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

}  // namespace

// Locks the container for read, scans its ref-counted items, and appends unique values from the matching inner objects to the scrap array.
extern "C" bool sub_1405500c0(OuterContainer* container /* src: GUESS (medium) */, int* keyIn /* src: GUESS (low) */, ScrapIntArray* scrap /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high)
    ReadLockGuard outerLock(container->lock);  // src: GUESS (medium)

    for (char** it = container->begin(); it != container->end() && !found; ++it) {  // src: GUESS (medium)
        char* raw = *it;  // src: GUESS (medium)
        if (raw) {
            ((hkReferencedObject*)raw)->AddReference();
            raw = *it;
        }
        HkRefGuard itemGuard(raw);  // src: GUESS (medium)

        int key = *keyIn;  // src: GUESS (medium)
        if (BGSSynchronizedAnimationInstance_ContainsCharacterRefr((BGSSynchronizedAnimationInstance*)raw, &key)) {
            InnerObj* inner = (InnerObj*)raw;  // src: GUESS (medium)
            ReadLockGuard innerLock(inner->lock);  // src: GUESS (medium)

            for (Entry24* p = inner->begin(); p != inner->end(); ++p) {  // src: GUESS (low)
                int v = p->val;  // src: GUESS (medium)
                unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned n = scrap->size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (n) {
                    do {
                        if (idx != 0xFFFFFFFF)
                            break;
                        idx = i;
                        if (scrap->data[i] != v)
                            idx = 0xFFFFFFFF;
                        ++i;
                    } while (i < n);
                }
                if (idx == 0xFFFFFFFF) {
                    ScrapAllocFunctor func(scrap);  // src: GUESS (medium)
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&scrap->size, &func, scrap->cap, 4);  // src: GUESS (medium)
                    if (newIdx != 0xFFFFFFFF)
                        scrap->data[newIdx] = v;
                }
            }
            found = true;
        }
    }
    return found;
}
