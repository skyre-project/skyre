// bhkListShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkListShape.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkListShape.cpp.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkListShape.h"
#include "skd_ints.h"

namespace {
// Struct_1410b53c0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b53c0_refObj {
    unsigned char _pad_0[0x38];
    int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b53c0_refObj) == 0x3C, "Struct_1410b53c0_refObj layout");
}

namespace {
// Struct_1410b53c0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b53c0_holder {
    unsigned char _pad_0[0x30];
    char* children;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b53c0_holder) == 0x38, "Struct_1410b53c0_holder layout");
}

namespace {
// Struct_1410b53c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b53c0_entry {
    unsigned char _pad_0[0x10];
    void* wrapper;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b53c0_entry) == 0x18, "Struct_1410b53c0_entry layout");
}
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_1410b53c0  name: bhkListShape::ReleaseChildren  // src: GUESS (confidence: medium) (walks the array at +0x30 in reverse, decrements each entry's refcount and destroys at zero; returns )
// Releases the refcounted entries of the array at [a1+0x10] (reverse order) under the TLS tag scope.
unsigned int bhkListShape::ReleaseChildren() {
    SKD_FN(1410b53c0);
    TagScope scope(0x35);  // src: GUESS (medium) -- sets the TLS tag for the release loop
    unsigned int saved = scope.old;  // src: GUESS (medium) -- tag value to restore on exit
    Struct_1410b53c0_refObj* refObj = (Struct_1410b53c0_refObj*)this->referencedObject;  // src: GUESS (medium) -- array owner, count at +0x38
    int count = refObj ? refObj->childCount : 0;  // src: GUESS (medium) -- number of entries
    if (count) {
        s64 remaining = count;  // src: GUESS (medium) -- loop counter
        long long byteOffset = (long long)count << 5;  // src: GUESS (medium) -- entry stride is 0x20
        do {
            --remaining;
            byteOffset -= 0x20;
            Struct_1410b53c0_holder* holder = (Struct_1410b53c0_holder*)this->referencedObject;  // src: GUESS (medium) -- re-read each iteration
            if (holder) {
                Struct_1410b53c0_entry* entry = (Struct_1410b53c0_entry*)*(char**)(holder->children + byteOffset);  // src: GUESS (medium) -- entry in array at +0x30
                if (entry) {
                    NiRefObject* target = (NiRefObject*)entry->wrapper;  // src: GUESS (medium) -- refcounted object held by entry
                    if (target) {
                        // Drop one reference; the last release destroys the object via vtbl slot 1.
                        if (_InterlockedExchangeAdd((volatile long*)&target->_refCount, -1) == 1)
                            target->DeleteThis();
                    }
                }
            }
        } while (remaining);
    }
    return saved;
}
