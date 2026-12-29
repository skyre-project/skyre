// name: BSResource::EntryBucketQueue<BSResource::Entry<NiPointer<NiTexture>,BSResource::EntryDBTraits<BSTextureDB::DBTraits,BSResource::EntryDB<BSTextureDB::DBTraits> >::CArgs>,64>::Process<<lambda_592d2cd0d9b1f403c51dd0738b598f61> >  // src: FO4_PDB (??$Process@V<lambda_592d2cd0d9b1f403c51dd0738b598f61>@@@?$EntryBucketQueue@V?$Entry@V?$NiPointer@VNiTexture@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@$0EA@@BSResource@@QEAAXAEBV<lambda_592d2cd0d9b1f403c51dd0738b598f61>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.7, 5.4 above the next one)
// sub_140fd83c0: same double-buffer drain as sub_14042d4a0 but with a 32-entry
// index ring (index word at +0x428 advanced as (idx+1)&0x1f) and a 32-iteration
// outer loop. Popped nodes go to sub_140664eb0; the reset path (param_2 == 0)
// calls sub_140fd82b0.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fd83c0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd83c0_unk18_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140fd83c0_unk1F8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd83c0_unk1F8_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140fd83c0_unk208_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd83c0_unk208_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140fd83c0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd83c0_base_2 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x128];         // D0  src: SHAPE (embedded object: address only)
    unsigned char unk1F8[0x8];          // 1F8  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x8];          // 208  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd83c0_base_2) == 0x210, "Struct_140fd83c0_base_2 layout");
}

namespace {
// Struct_140fd83c0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd83c0_base {
    unsigned char _pad_0[0x4F8];
    unsigned int unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140fd83c0_base) == 0x4FC, "Struct_140fd83c0_base layout");
}

namespace {
// Struct_140fd83c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd83c0_node {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140fd83c0_node) == 0x20, "Struct_140fd83c0_node layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long dwMilliseconds);
extern "C" char sub_140fd82b0(void* self);
extern "C" void BSResource_EntryDB_RemoveEntry_64eb0(void* self, void* node, int idx);  // 140664eb0

extern "C" void sub_140fd83c0(void* self /* src: GUESS (medium) */, char drainAll /* src: GUESS (medium) */) {
    Struct_140fd83c0_base* base = (Struct_140fd83c0_base*)self;  // src: GUESS (medium)
    if (drainAll == 0) {
        sub_140fd82b0(((Struct_140fd83c0_base_2*)base)->unkD0);
        return;
    }

    s64 outerCount = 0x20;  // src: GUESS (high) 32 outer iterations
    do {
        unsigned int idx;  // src: GUESS (medium) ring index read from +0x4f8
        bool ok;  // src: GUESS (medium) CAS success flag
        do {
            idx = base->unk4F8;
            long prev = _InterlockedCompareExchange((volatile long*)&base->unk4F8,  // src: GUESS (low)
                                                    (idx + 1) & 0x1f, idx);
            ok = (unsigned int)prev == idx;
        } while (!ok);

        u64 slot = idx;  // src: GUESS (medium) slot index into per-slot tables
        s64* headPtr = (s64*)&((Struct_140fd83c0_unk18_el*)(((Struct_140fd83c0_base_2*)base)->unk200))[slot];  // src: GUESS (medium) list head
        Struct_140fd83c0_node* popped = 0;  // src: GUESS (medium) last popped node
        for (;;) {
            volatile long* slotLock = (volatile long*)&((Struct_140fd83c0_unk1F8_el*)(((Struct_140fd83c0_base_2*)base)->unk1F8))[slot];  // src: GUESS (medium) spinlock
            if (_InterlockedCompareExchange(slotLock, 1, 0) != 0) {
                do {
                    Sleep(0);
                } while (_InterlockedCompareExchange(slotLock, 1, 0) != 0);
            }
            _mm_mfence();

            Struct_140fd83c0_node* node = (Struct_140fd83c0_node*)(*headPtr);  // src: GUESS (medium) head node
            if (node == 0) {
                ok = false;
            } else {
                *headPtr = node->unk18;
                ok = true;
                node->unk18 = 0;
                popped = node;
                if (*headPtr == 0)
                    *(long long**)&((Struct_140fd83c0_unk208_el*)(((Struct_140fd83c0_base_2*)base)->unk208))[slot] = headPtr;  // src: GUESS (low) tail reset
            }
            *slotLock = 0;
            if (!ok)
                break;
            BSResource_EntryDB_RemoveEntry_64eb0((unsigned char*)((Struct_140fd83c0_base_2*)base)->unkD0, (void*)popped, idx);
        }
        --outerCount;
    } while (outerCount != 0);
}
