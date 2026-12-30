// name: BSScript::Array::Clear  // src: GUESS (confidence: medium) (destroys 0x18-byte elements, releases refcounted sub-object, frees buffer via ScrapHeap, zeroes coun)
// sub_1414e3300: release array elements (refcount + sub-object), free the array, reset header.
#include "types/BSScript__Internal__NativeFunctionStub.h"
#include <intrin.h>

namespace {
// Struct_1414e3300_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3300_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFree;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* scrapHeap;                        // 18  src: GUESS (medium)
    char* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3300_self) == 0x28, "Struct_1414e3300_self layout");
}

namespace {
// Struct_1414e3300_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3300_elem {
    unsigned char _pad_0[0x8];
    void* function;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3300_elem) == 0x18, "Struct_1414e3300_elem layout");
}
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void EmptyFunction_e4160(void* p, void* q);  // 1414e4160

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_1414e3300(char* self /* src: GUESS (high) */) {
    char* elem = ((Struct_1414e3300_self*)self)->entries;  // src: GUESS (medium) first array element
    if (elem) {
        unsigned remaining = ((Struct_1414e3300_self*)self)->capacity;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                if (((Struct_1414e3300_elem*)elem)->next) {
                    EHCALL(EmptyFunction_e4160(elem, (char*)&((Struct_1414e3300_elem*)elem)->function));
                    ((Struct_1414e3300_elem*)elem)->next = 0;
                    BSScript__Internal__NativeFunctionStub* sharedRef = (BSScript__Internal__NativeFunctionStub*)((Struct_1414e3300_elem*)elem)->function;  // src: GUESS (medium) refcounted sub-object [retyped sharedRef -> BSScript__Internal__NativeFunctionStub: GUESS (confidence: medium), read off the code]
                    if (sharedRef) {
                        // Last reference: drop it through the object's vtable slot 0.
                        if (_InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1) == 1)
                            EHCALL(((void (*)(char*, int))(*(BSScript__Internal__NativeFunctionStub_vtbl**)sharedRef)->__vecDelDtor)((char*)sharedRef, 1));
                    }
                    EHCALL(BSFixedString_Release(elem));
                }
                elem += 0x18;
            } while (remaining);
            elem = ((Struct_1414e3300_self*)self)->entries;
        }
        EHCALL(ScrapHeap_Deallocate(((Struct_1414e3300_self*)self)->scrapHeap, (u64)elem));
        *(u64*)&((Struct_1414e3300_self*)self)->capacity = 0;
        ((Struct_1414e3300_self*)self)->entries = 0;
        ((Struct_1414e3300_self*)self)->lastFree = 0;
    } else {
        *(u64*)&((Struct_1414e3300_self*)self)->capacity = 0;
        ((Struct_1414e3300_self*)self)->lastFree = 0;
    }
}
