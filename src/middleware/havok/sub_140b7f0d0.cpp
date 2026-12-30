// name: hkpWorldAgentUtil::updateEntityShapeCollectionFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.781; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldAgentUtil::updateEntityShapeCollectionFilter(hkpEntity *,hkpCollisionInput &))
// sub_140b7f0d0: gather child list via sub_140c03870, dispatch per-entry handler through type table, free buffer.
#include "types/hkpEntity.h"
#include "types/hkpCollisionInput.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7f0d0_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f0d0_dispatcher_h {
    unsigned char _pad_0[0x1CF0];
    unsigned char unk1CF0[0x8];  // 1CF0
};
}

namespace {
// Struct_140b7f0d0_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f0d0_dispatcher_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140b7f0d0_r8_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b7f0d0_r8_b {
    unsigned char _pad_0[0x130];
    long long unk130;  // 130
    unsigned char _pad_138[0x28];
    signed char unk160;  // 160
};
}

namespace {
// Struct_140b7f0d0_r9_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7f0d0_r9_b {
    unsigned char _pad_0[0x130];
    long long unk130;  // 130
};
}

namespace {
// Struct_140b7f0d0_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7f0d0_r8 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140b7f0d0_r8) == 0x21, "Struct_140b7f0d0_r8 layout");
}

namespace {
// Struct_140b7f0d0_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7f0d0_r9 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140b7f0d0_r9) == 0x21, "Struct_140b7f0d0_r9 layout");
}

namespace {
// Struct_140b7f0d0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7f0d0_v7 {
    char unk00;                         // 00
    char unk01;                         // 01
    unsigned char _pad_2[0x6];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7f0d0_v7) == 0x48, "Struct_140b7f0d0_v7 layout");
}

extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(void* self, void* out);  // 140c03870
extern "C" char DAT_1420bce08[];

typedef long long (*EntryFn)(void*, void*, void*, void*, void*, long long, long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b7f0d0(hkpEntity* entity /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */) {
    struct Buf {
        long long data;
        int count;
        int cap;
    };
    Buf b;
    b.data = 0;
    b.count = 0;
    b.cap = 0x80000000u;
    long long result = hkpLinkedCollidable_getCollisionEntriesSorted(&entity->collidable, &b);
    int pairCount = b.count;
    int pairIdx = 0;
    if (pairCount > 0) {
        long long pairOff = 0;
        do {
            Struct_140b7f0d0_v7* pairRec = (Struct_140b7f0d0_v7*)*(char**)(b.data + pairOff);
            result = (long long)input->dispatcher;
            EntryFn entryFn = *(EntryFn*)&((Struct_140b7f0d0_dispatcher_el*)((Struct_140b7f0d0_dispatcher_h*)input->dispatcher)->unk1CF0)[(unsigned char)pairRec->unk01].unk00[0];
            if (entryFn) {
                Struct_140b7f0d0_r8* r8 = (Struct_140b7f0d0_r8*)pairRec->unk18;
                Struct_140b7f0d0_r9* r9 = (Struct_140b7f0d0_r9*)pairRec->unk20;
                signed char t = r8->unk20;
                long long r10;
                if (*(char*)&((Struct_140b7f0d0_r8_b*)((char*)r8 + t))->unk160 == 5) {
                    signed char u = r9->unk20;
                    r10 = ((Struct_140b7f0d0_r9_b*)((char*)r9 + u))->unk130;
                } else {
                    r10 = ((Struct_140b7f0d0_r8_b*)((char*)r8 + t))->unk130;
                }
                char* dataPtr = (char*)&pairRec->unk30;
                if (pairRec->unk00 == 4)
                    dataPtr = (char*)&pairRec->unk40;
                result = entryFn(pairRec, dataPtr, r8, r9, input, pairRec->unk08, r10);
                pairCount = b.count;
            }
            ++pairIdx;
            pairOff += 0x10;
        } while (pairIdx < pairCount);
    }
    int cap = b.cap;
    b.count = 0;
    if (cap < 0)
        return result;
    char* obj = *(char**)hkContainerHeapAllocator_s_alloc;
    return (*(long long (**)(void*, long long, unsigned))(obj + 0x20))(
        hkContainerHeapAllocator_s_alloc, b.data, (cap & 0x3fffffff) << 4);
}
