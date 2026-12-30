// name: HealthDamageFunctor::FindMatchingHandleIndex  // src: GUESS (confidence: medium) (matches owner-handle pair and kind of the query)
// sub_140804430 -- find the first handle (from index a3 on) in the array a1 whose resolved object has the same pair of owner
// handles as the query a2 (+0x20/+0x28) and a matching kind (a2+0x78 == 4 or equal to the object's +0x168); returns its index or -1.
#include "types/_nested.h"
#include "types/Projectile__LaunchData.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140804430_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140804430_obj {
    unsigned char _pad_0[0x40];
    void* projectileBase;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xE0];
    unsigned int ownerHandle;  // 128  src: GUESS (low)
    unsigned char _pad_12C[0x3C];
    int castingSource;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_140804430_obj) == 0x170, "Struct_140804430_obj layout");
}
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" bool Projectile_Manager_Find(void*, void*);  // 1405d0510
namespace {
// Resolves a handle into a smart pointer and releases the reference on scope exit.
struct Ref2 {
    char* p;
    __forceinline Ref2(void* src) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(src, &p); }
    __forceinline ~Ref2() {
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)o)->_refCount) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
// Same as Ref2, resolved through the other handle lookup.
struct Ref {
    char* p;
    __forceinline Ref(void* src) : p(0) { Projectile_Manager_Find(src, &p); }
    __forceinline ~Ref() {
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)o)->_refCount) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" unsigned sub_140804430(clib::BSTArray<void>* handles /* src: GUESS (medium) */, Projectile__LaunchData* query /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */) {
    unsigned index = startIndex;  // src: GUESS (medium)
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned handleCount = handles->size;  // src: GUESS (medium)
    if (startIndex < handleCount) {
        do {
            unsigned curIndex = index;  // src: GUESS (medium)
            if (foundIndex != 0xFFFFFFFF) break;
            bool matched = false;  // src: GUESS (medium)
            {
                Ref objRef((char*)&((unsigned int*)handles->data)[(unsigned long long)index]);  // src: GUESS (medium)
                Struct_140804430_obj* obj = (Struct_140804430_obj*)objRef.p;  // src: GUESS (medium)
                if (obj) {
                    unsigned ownerHandle = obj->ownerHandle;  // src: GUESS (low)
                    Ref2 ownerRef2(&ownerHandle);  // src: GUESS (low)
                    if (obj->projectileBase == (void*)query->projectileBase && ownerRef2.p == (char*)query->shooter) {
                        int queryKind = query->castingSource;  // src: GUESS (medium)
                        if (queryKind == 4 || obj->castingSource == queryKind) matched = true;
                    }
                }
            }
            ++index;
            foundIndex = curIndex;
            if (!matched) foundIndex = 0xFFFFFFFF;
        } while (index < handleCount);
    }
    return foundIndex;  // src: GUESS (low)
}
