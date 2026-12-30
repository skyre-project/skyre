// name: LookupStringIndexByHash  // src: GUESS (confidence: low) (builds 64-bit key from hi:lo, searches DirTree, writes result to out; callers are string-table looku)
// sub_1402103b0: builds a 4-entry scoped array, looks up (a1:a2) via sub_14020f6e0, writes *a3 on hit, returns found flag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "array_element.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402103b0_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402103b0_entry_el {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402103b0_entry_el) == 0xC, "Struct_1402103b0_entry_el layout");
}

namespace {
// Struct_1402103b0_DAT_1421a3e90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402103b0_DAT_1421a3e90 {
    unsigned char _pad_0[0x1C];
    int treeDepth;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402103b0_DAT_1421a3e90) == 0x20, "Struct_1402103b0_DAT_1421a3e90 layout");
}

namespace {
// Struct_1402103b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402103b0_entry {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402103b0_entry) == 0x400, "Struct_1402103b0_entry layout");
}

extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_14020e720(void* p);
extern "C" void EmptyElementDestructor_0ed30(void* p);  // 14020ed30
extern "C" bool DirTree_Search(void* self, void* arr, void* key);  // 14020f6e0
extern "C" void* DAT_1421a3e90;

namespace {
struct Scope {
    unsigned long long arr[8];  // src: GUESS (low)
    unsigned idx[4];  // src: GUESS (low)
    int n;  // src: GUESS (low)
    Scope() {
        EHVectorConstructorIterator(arr, 0x10, 4, sub_14020e720, EmptyElementDestructor_0ed30);
        *(unsigned long long*)&idx[0] = 0;
        *(unsigned long long*)&idx[2] = 0;
        n = 0;
    }
    ~Scope() {
        CRT_EHVectorDestructorIterator(arr, 0x10, 4, EmptyElementDestructor_0ed30);
    }
};
}

// Looks up the 64-bit key formed by (hi:lo) and returns the matching value via out.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1402103b0(unsigned hi /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (medium)
    {
        Scope s;  // src: GUESS (low)
        u64 lowHalf = lo;  // src: GUESS (medium)
        u64 key = lowHalf | ((unsigned long long)hi << 0x20);  // src: GUESS (medium)
        bool hit = DirTree_Search(g_RegisterGroupPairRecords_ptr_2, s.arr, &key);  // src: GUESS (medium)
        int depth = s.n;  // src: GUESS (medium)
        if (hit) {
            int lastDepth = ((Struct_1402103b0_DAT_1421a3e90*)g_RegisterGroupPairRecords_ptr_2)->treeDepth;  // src: GUESS (low)
            if (depth == lastDepth) {
                unsigned top = lastDepth - 1;  // src: GUESS (low)
                Struct_1402103b0_entry* entry = (Struct_1402103b0_entry*)s.arr[2 * top];  // src: GUESS (low)
                unsigned index = s.idx[top];  // src: GUESS (low)
                if (index < (entry->keyCount & 0x7fffffffu)) {
                    *out = ARRAY_ELEMENT(Struct_1402103b0_entry_el, entry, index)->unk08;
                    found = true;
                }
            }
        }
        // Unwind the scope entries that were pushed for this lookup.
        if (depth) {
            unsigned level = depth - 1;  // src: GUESS (low)
            unsigned prev;  // src: GUESS (low)
            do {
                s.arr[2 * level + 1] = 0;
                s.idx[level] = 0;
                prev = level;
                level = level - 1;
            } while (prev);
            s.n = 0;
        }
    }
    return found;  // src: GUESS (low)
}
