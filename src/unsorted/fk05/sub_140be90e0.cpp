// name: ReleaseKeyedHandle  // src: GUESS (confidence: low) (decrements a per-key refcount in an inline slot or heap-like array, freeing at zero; called from Unl)
// sub_140be90e0: releases or decrements a handle/entry in the inline slot (+0x20) or the array at +0x38
#include "types/AnimationFileManagerSingleton.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140be90e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be90e0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140be90e0_a1) == 0x30, "Struct_140be90e0_a1 layout");
}

namespace {
// Struct_140be90e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be90e0_v2 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140be90e0_v2) == 0x10, "Struct_140be90e0_v2 layout");
}

extern "C" void BSResource_DecRefAndRelease(void* a1);  // 140bc8780
extern "C" unsigned char sub_140bea990(void* a1, void* a2);
extern "C" unsigned int AnimationFileManagerSingleton_HeapSiftDown(void* a1, unsigned int a2);  // 140beb640
extern "C" unsigned int HeapSiftUp(void* a1, unsigned int a2);  // 140beb8e0

namespace {
struct Key {
    uint32_t lo;
    uint32_t hi;
    uint32_t extra;

    __forceinline bool Equals(const Key& o) const {
        return o.extra == extra &&
               (((uint64_t)o.hi << 32) | o.lo) == (((uint64_t)hi << 32) | lo);
    }
};

struct Elem {
    uint32_t count;
    Key key;
};

struct Arr {
    Elem* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t cap;
};
}

extern "C" void sub_140be90e0(AnimationFileManagerSingleton* a1, Key* a2) {
    Struct_140be90e0_v2* v2 = (Struct_140be90e0_v2*)(a1->currentAnimation).unk00;
    if (v2 && ((Key*)((Struct_140be90e0_a1*)a1)->unk28)->Equals(*a2)) {
        if (--((a1->currentAnimation).counter) == 0) {
            if (v2) {
                (a1->currentAnimation).unk00 = 0;
                BSResource_DecRefAndRelease(v2);
            }
        }
        return;
    }

    Arr* arr = (Arr*)&a1->queuedAnimations;
    uint32_t i = 0;
    uint32_t n = arr->size;
    uint32_t idx = 0xFFFFFFFF;
    if (n) {
        do {
            uint32_t cur = i;
            if (idx != 0xFFFFFFFF)
                break;
            bool match = arr->data[i].key.Equals(*a2);
            ++i;
            idx = match ? cur : 0xFFFFFFFF;
        } while (i < n);
    }

    if (idx < n) {
        Elem* e = &arr->data[idx];
        uint32_t newCount = e->count - 1;
        e->count = newCount;
        _ReadWriteBarrier();
        if (idx < arr->size) {
            // retail +0x116 .. +0x129: ONE sift-up; when the element stayed where it was, ONE sift-down. (This was a
            // `while`: it never ended when the sift-down did not move the element either -> the animation job thread
            // spun for ever and the main thread waited on it.)
            if (HeapSiftUp(arr, idx) == idx) {
                AnimationFileManagerSingleton_HeapSiftDown(arr, idx);
            }
            if (newCount == 0) {
                sub_140bea990(arr, &a2);
            }
            return;
        }
    }

    a1->ReleaseAnimation((int*)a2);
}
