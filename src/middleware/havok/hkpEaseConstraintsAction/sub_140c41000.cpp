// name: hkpEaseConstraintsAction::storeLimits  // src: GUESS (confidence: medium) (for ragdoll and limited hinge constraints adds the limits to the array; the constructor calls it)
// sub_140c41000: for each source entry, call its vtable+0x58 query; on result 2 or 7, append 2 or 5 ints copied from fixed offsets of the object, growing the int array first if needed.
#include "types/hkpConstraintData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c41000_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41000_off {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_140c41000_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41000_v6 {
    unsigned char _pad_0[0xE8];
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char _pad_F0[0x44];
    int unk134;                         // 134
    int unk138;                         // 138
    unsigned char _pad_13C[0x10];
    int unk14C;  // 14C
    unsigned char _pad_150[0xC];
    int unk15C;                         // 15C
    int unk160;                         // 160
};
static_assert(sizeof(Struct_140c41000_v6) == 0x164, "Struct_140c41000_v6 layout");
}
struct ArrData {
    void* data;
    int count;
    unsigned cap;
};
struct SrcArr {
    void* data;
    int count;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c41000(ArrData* a1, SrcArr* a2) {
    int i = 0;
    if (a2->count > 0) {
        size_t off = 0;
        do {
            Struct_140c41000_v6* v6 = (Struct_140c41000_v6*)((Struct_140c41000_off*)(*(char**)((char*)a2->data + off)))->unk18;
            int r = ((hkpConstraintData*)v6)->getType();
            if (r != 2) {
                if (r == 7) {
                    int n = a1->count;
                    int cap = a1->cap & 0x3fffffff;
                    if (cap < n + 5) {
                        int nc = n + 5;
                        int t = 2 * cap;
                        if (nc < t) nc = t;
                        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, nc, 4);
                    }
                    a1->count += 5;
                    int* d = (int*)a1->data;
                    d[n] = v6->unk14C;
                    d[n + 1] = v6->unk160;
                    d[n + 2] = v6->unk15C;
                    d[n + 3] = v6->unk138;
                    d[n + 4] = v6->unk134;
                }
            } else {
                int n = a1->count;
                int cap = a1->cap & 0x3fffffff;
                if (cap < n + 2) {
                    int nc = n + 2;
                    int t = 2 * cap;
                    if (nc < t) nc = t;
                    hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, nc, 4);
                }
                a1->count += 2;
                int* d = (int*)a1->data;
                d[n] = v6->unkEC;
                d[n + 1] = v6->unkE8;
            }
            ++i;
            off += 8;
        } while (i < a2->count);
    }
}
