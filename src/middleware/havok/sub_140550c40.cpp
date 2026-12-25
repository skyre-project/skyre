// name: BGSSynchronizedAnimationManager::Clear  // src: GUESS (confidence: medium) (stops every actor of every instance under the lock, then removes the instances; RevertGlobalData calls it)
// sub_140550c40: lock-guarded cleanup of refcounted element array + tail-call to sub_14054fe30
#include "types/hkReferencedObject.h"
#include <stdint.h>

namespace {
// Struct_140550c40_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550c40_v6 {
    unsigned char _pad_0[0x78];
    int unk78;  // 78
    unsigned char _pad_7C[0x4];
    void* unk80;                        // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140550c40_v6) == 0x98, "Struct_140550c40_v6 layout");
}

struct hkReferencedObject;
struct RefObj;

extern "C" void BGSSynchronizedAnimationManager_RemoveExpiredInstances(char* a1);  // 14054fe30
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {

struct SpinLockGuard {
    unsigned* p;
    __forceinline SpinLockGuard(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~SpinLockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct ElemPtr {
    char* p;
    __forceinline ElemPtr(char* const& src) {
        if (src)
            ((hkReferencedObject*)src)->AddReference();
        p = src;
    }
    __forceinline ~ElemPtr() {
        hkReferencedObject_RemoveReference((RefObj*)p);
    }
};

struct Arr {
    void* vt;
    char** data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad1C;
    unsigned lock;

    __forceinline char** begin() {
        return size ? data : nullptr;
    }
    __forceinline char** end() {
        return size ? data + size : nullptr;
    }
};

}  // namespace

extern "C" void sub_140550c40(char* a1) {
    {
        Arr* self = (Arr*)a1;
        SpinLockGuard guard(&self->lock);
        for (char** it = self->begin(); it != self->end(); ++it) {
            ElemPtr elem(*it);
            Struct_140550c40_v6* v6 = (Struct_140550c40_v6*)elem.p;
            for (uint32_t i = 0; i < v6->unk90; ++i) {
                (*(void (**)(char*))(*(char**)v6 + 0x38))((char*)v6);
            }
            void* v8 = v6->unk78 < 0 ? (void*)&v6->unk80 : v6->unk80;
            if (v8) {
                BSTSmallArrayHeapAllocatorCore_Deallocate(&v6->unk78);
                v6->unk88 = 0;
            }
        }
    }
    BGSSynchronizedAnimationManager_RemoveExpiredInstances(a1);
}
