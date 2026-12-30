// name: hkbStateMachine::getChildren  // src: LE_MAP (?getChildren@hkbStateMachine@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbStateMachine)
// sub_140af2aa0: fills the hkArray of 16-byte records at **a3. With a2 & 1 it makes a single record from
// sub_140af8c70(a1); otherwise it collects (a1+0x90)[i]->+0x58 for every object, then every non-null qword at +0x20 of
// the 0x48-byte entries of the sub-arrays at (item+0x50) and at (a1+0xA0).
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af2aa0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af2aa0_unk00 {
    unsigned char _pad_0[0xA];
    signed char isActive;  // 0A  src: GUESS (low)
};
}

namespace {
// Struct_140af2aa0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af2aa0_j {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af2aa0_unk10: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140af2aa0_unk10 {
    unsigned char _pad_0[0x20];
    long long effect;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140af2aa0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af2aa0_arr {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2aa0_arr) == 0x10, "Struct_140af2aa0_arr layout");
}

namespace {
// Struct_140af2aa0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af2aa0_sub {
    unsigned char _pad_0[0x10];
    char* transitions;                        // 10  src: GUESS (medium)
    int transitionCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af2aa0_sub) == 0x20, "Struct_140af2aa0_sub layout");
}

namespace {
// Struct_140af2aa0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2aa0_item {
    unsigned char _pad_0[0x58];
    long long generator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2aa0_item) == 0x60, "Struct_140af2aa0_item layout");
}

namespace {
// Struct_140af2aa0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af2aa0_a3 {
    void* children;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    char unk0A;  // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140af2aa0_a3) == 0x10, "Struct_140af2aa0_a3 layout");
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

namespace {
// ensure capacity for `want` 16-byte records, then set the size (hkArray {data, size, capacityAndFlags})
__forceinline void reserveSet(char* arr, int want) {
    int cap = ((Struct_140af2aa0_arr*)arr)->capacityFlags & 0x3FFFFFFF;
    if (cap < want) {
        int dbl = 2 * cap;
        int w = want;
        if (w < dbl)
            w = dbl;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, w, 0x10);
    }
    ((Struct_140af2aa0_arr*)arr)->count = want;
}
}

extern "C" void sub_140af2aa0(hkbStateMachine* self, char flags /* name src: FO4_PDB */, Struct_140af2aa0_a3* childrenInfo /* name src: FO4_PDB */) {
    if (flags & 1) {
        Struct_140af2aa0_arr* arr = (Struct_140af2aa0_arr*)childrenInfo->children;
        int cap = arr->capacityFlags & 0x3FFFFFFF;
        if (cap < 1) {
            int dbl = 2 * cap;
            int w = 1;
            if (w < dbl)
                w = dbl;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, w, 0x10);
        }
        arr->count = 1;
        **(long long**)childrenInfo->children = (long long)self->getCurrentActiveChild();
        *(char*)&((Struct_140af2aa0_unk00*)(*(char**)childrenInfo->children))->isActive = 1;
        childrenInfo->unk0A = 1;
        return;
    }
    int n = 0;
    int cnt = self->states.size;
    if (cnt > 0) {
        long long off = 0;
        long long p = 0;
        int want = 1;
        do {
            char* arr = (char*)childrenInfo->children;
            reserveSet(arr, want);
            ++n;
            ++want;
            Struct_140af2aa0_item* item = (Struct_140af2aa0_item*)*(char**)((char*)self->states.data + p);
            p += 8;
            *(long long*)(*(char**)childrenInfo->children + off) = item->generator;
            off += 0x10;
        } while (n < self->states.size);
    }
    int total = self->states.size;
    for (long long j = 0; j < total; ++j) {
        Struct_140af2aa0_sub* sub = (Struct_140af2aa0_sub*)((Struct_140af2aa0_j*)(((char**)self->states.data)[j]))->transitions;
        if (!sub)
            continue;
        long long cnt2 = sub->transitionCount;
        if (cnt2 <= 0)
            continue;
        int want = n + 1;
        long long woff = (long long)n * 0x10;
        long long eoff = 0;
        do {
            if (((Struct_140af2aa0_unk10*)((char*)sub->transitions + eoff))->effect) {
                char* arr = (char*)childrenInfo->children;
                reserveSet(arr, want);
                ++n;
                ++want;
                *(long long*)(woff + *(char**)childrenInfo->children) = ((Struct_140af2aa0_unk10*)((char*)sub->transitions + eoff))->effect;
                woff += 0x10;
            }
            eoff += 0x48;
            --cnt2;
        } while (cnt2);
    }
    Struct_140af2aa0_sub* sub = (Struct_140af2aa0_sub*)self->wildcardTransitions;
    if (sub) {
        long long cnt2 = sub->transitionCount;
        if (cnt2 > 0) {
            int want = n + 1;
            long long woff = (long long)n * 0x10;
            long long eoff = 0;
            do {
                if (((Struct_140af2aa0_unk10*)((char*)sub->transitions + eoff))->effect) {
                    char* arr = (char*)childrenInfo->children;
                    reserveSet(arr, want);
                    ++want;
                    *(long long*)(woff + *(char**)childrenInfo->children) = ((Struct_140af2aa0_unk10*)((char*)sub->transitions + eoff))->effect;
                    woff += 0x10;
                }
                eoff += 0x48;
                --cnt2;
            } while (cnt2);
        }
    }
}
