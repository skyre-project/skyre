// name: FindIndexByKey  // src: GUESS (confidence: medium) (scans a refcounted array backwards, compares each element's +0x10 key to *a2, returns index or -1)
// Scans a refcounted pointer array backwards (count at +0x10) for an element whose +0x10 key equals *key; returns its index or -1.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140bc30d0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc30d0_elem {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc30d0_elem) == 0x18, "Struct_140bc30d0_elem layout");
}

extern "C" int sub_140bc30d0(clib::BSTArray<void>* container /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = container;
    unsigned int index = self->size - 1;  // src: GUESS (medium)
    int result = -1;  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        do {
            unsigned int current = index;  // src: GUESS (medium)
            if (result != -1)
                break;
            Struct_140bc30d0_elem* elem = (Struct_140bc30d0_elem*)((char**)self->data)[(unsigned long long)index];  // src: GUESS (medium)
            volatile long* refCount = (volatile long*)&elem->refCount;  // src: GUESS (medium)
            bool keyMatched = false;  // src: GUESS (medium)
            if (elem) {
                // Take a temporary reference while the key is compared.
                _InterlockedIncrement(refCount);
                if (elem->key == *key)
                    keyMatched = true;
            }
            if (elem && _InterlockedExchangeAdd(refCount, -1) == 1)
                ((PolymorphicObject*)elem)->DeletingDtor(1);
            index = index - 1;
            result = current;
            if (!keyMatched)
                result = -1;
        } while (index != 0xFFFFFFFFu);
    }
    return result;
}
