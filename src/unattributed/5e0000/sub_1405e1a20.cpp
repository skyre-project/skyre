// name: BSParticleShaderGeometryEmitter::ReleaseParticleArrays  // src: GUESS (confidence: low) (nested array teardown with refcount releases, called only from the emitter destructor, tail-calls a )
// sub_1405e1a20: release nested refcounted arrays (outer x inner), zero counts, tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405e1a20_innerItems: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405e1a20_innerItems {
    unsigned char _pad_0[0x10];
    char* refHi;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1405e1a20_innerItems) == 0x20, "Struct_1405e1a20_innerItems layout");
}

// Opaque_1405e1a20_outerRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1a20_outerRef;

// Opaque_1405e1a20_refHi: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1a20_refHi;

// Opaque_1405e1a20_refLo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1a20_refLo;

// Opaque_1405e1a20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e1a20_self;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// Drops one reference; the object's vtable slot 1 is called when the count reaches zero.
__forceinline void rel_ref(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}

extern "C" void sub_1405e1a20(Opaque_1405e1a20_self* self /* src: GUESS (medium) */) {
    try {
        clib::BSTArray<void>* outerHolder = (clib::BSTArray<void>*)self;  // src: GUESS (low)
        char* outerItems = (char*)outerHolder->data;  // src: GUESS (medium)
        char* outerCountAddr = (char*)&outerHolder->size;  // src: GUESS (medium)
        if (outerItems) {
            if (*(unsigned*)outerCountAddr) {
                char* innerArrAddr = outerItems + 8;  // src: GUESS (medium)
                unsigned outerRemain = *(unsigned*)outerCountAddr;  // src: GUESS (medium)
                do {
                    Struct_1405e1a20_innerItems* innerItems = (Struct_1405e1a20_innerItems*)*(char**)innerArrAddr;  // src: GUESS (medium)
                    char* innerCountAddr = innerArrAddr + 0x10;  // src: GUESS (medium)
                    if (innerItems) {
                        if (*(unsigned*)innerCountAddr) {
                            unsigned innerRemain = *(unsigned*)innerCountAddr;  // src: GUESS (medium)
                            do {
                                // each inner entry holds two refcounted pointers (+0x10 and +0)
                                Opaque_1405e1a20_refHi* refHi = (Opaque_1405e1a20_refHi*)innerItems->refHi;  // src: GUESS (medium)
                                if (refHi) {
                                    rel_ref((char*)refHi);
                                }
                                innerItems->refHi = nullptr;
                                Opaque_1405e1a20_refLo* refLo = (Opaque_1405e1a20_refLo*)*(char**)innerItems;  // src: GUESS (medium)
                                if (refLo) {
                                    rel_ref((char*)refLo);
                                }
                                *(void**)innerItems = 0;
                                ++innerItems;
                                --innerRemain;
                            } while (innerRemain);
                        }
                        BSTArrayHeapAllocator_Deallocate(innerArrAddr);
                        *(unsigned*)innerCountAddr = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(innerCountAddr);
                    Opaque_1405e1a20_outerRef* outerRef = (Opaque_1405e1a20_outerRef*)*(char**)outerItems;  // src: GUESS (medium)
                    rel_ref((char*)outerRef);
                    outerItems += 0x20;
                    innerArrAddr += 0x20;
                    --outerRemain;
                } while (outerRemain);
            }
            BSTArrayHeapAllocator_Deallocate(outerHolder);
            *(unsigned*)outerCountAddr = 0;
        }
        BSTArrayBase_dtor_e0ca0(outerCountAddr);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
