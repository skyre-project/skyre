// name: hkbFootIkModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// TthkbFootIkModifier::update: profiler stamps plus per-entry ring-buffer append (FootIK).
#include "types/hkbFootIkModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0b0a0_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b0b0a0_context {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x20];
    void* unk80;  // 80
};
}

namespace {
// Struct_140b0b0a0_v11: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b0b0a0_v11 {
    unsigned char _pad_0[0x60];
    int unk60;  // 60
    unsigned char _pad_64[0x4];
    unsigned long long unk68;  // 68
};
}

namespace {
// Struct_140b0b0a0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_c2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0b0a0_c2) == 0x18, "Struct_140b0b0a0_c2 layout");
}

namespace {
// Struct_140b0b0a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0b0a0_cur) == 0x18, "Struct_140b0b0a0_cur layout");
}

namespace {
// Struct_140b0b0a0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_e {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b0b0a0_e) == 0x18, "Struct_140b0b0a0_e layout");
}

namespace {
// Struct_140b0b0a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_src {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0b0a0_src) == 0x28, "Struct_140b0b0a0_src layout");
}

namespace {
// Struct_140b0b0a0_tb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0b0a0_tb {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140b0b0a0_tb) == 0x20, "Struct_140b0b0a0_tb layout");
}

namespace {
// Struct_140b0b0a0_tb2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0b0a0_tb2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140b0b0a0_tb2) == 0x20, "Struct_140b0b0a0_tb2 layout");
}

extern "C" char DAT_1419e4740[];
extern "C" char DAT_1419c09c0[];
extern "C" DWORD DAT_14325a8e0;

namespace {
struct RingBuf {
    char* data;
    int cap;
    int pad;
    int pos;
    int count;
    char* src;
    char flag;
};

struct RingKey {
    int idx;
    int pad;
    unsigned long long hi;
};

extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, long long b, unsigned long long c);  // 140aa6960

}  // namespace
extern "C" void* sub_140b0b0a0(hkbFootIkModifier* a1, void** context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    Struct_140b0b0a0_tb* tb = (Struct_140b0b0a0_tb*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b0b0a0_cur* cur = (Struct_140b0b0a0_cur*)tb->unk08;
    if ((char*)cur < (char*)tb->unk18) {
        cur->unk00 = (void*)str_TthkbFootIkModifierUpdate;
        unsigned long long t = __rdtsc();
        cur->unk08 = (unsigned int)t;
        tb->unk08 = (char*)&cur->unk10;
    }
    a1->timeStep = timestep;
    RingBuf* v8 = (RingBuf*)context[3];
    if (!v8)
        v8 = *(RingBuf**)&((Struct_140b0b0a0_context*)context[0])->unk80;
    long long v9 = a1->legs.size;
    if (v9 > 0) {
        long long v10 = 0;
        do {
            char* v11 = (char*)a1->legs.data;
            if (v11[v10 + 0x97] != 0 && v11[v10 + 0x96] == 0 && ((Struct_140b0b0a0_v11*)((char*)v11 + v10))->unk60 != -1) {
                char* v12 = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140b0b0a0_context*)context[0])->unk58, (char*)a1);
                Struct_140b0b0a0_src* src = (Struct_140b0b0a0_src*)v8->src;
                int v14 = ((Struct_140b0b0a0_v11*)((char*)v11 + v10))->unk60;
                unsigned long long hi = ((Struct_140b0b0a0_v11*)((char*)v11 + v10))->unk68;
                if (src) {
                    if (v8->flag) {
                        if (v14 >= 0)
                            v14 = ((int*)src->unk10)[v14];
                    } else if (v14 >= 0) {
                        v14 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&src->unk20, (long long)v14 + 1, 0xFFFFFFFFFFFFFFFFull);
                    }
                }
                RingKey k;
                k.idx = v14;
                k.hi = hi;
                if (v8->count >= v8->cap) {
                    int want;
                    if (v8->cap)
                        want = 2 * v8->cap;
                    else
                        want = 8;
                    hkbEventQueue_Reserve(v8, want);
                }
                if (v8->pos == v8->cap)
                    v8->pos = 0;
                long long idx = v8->pos;
                Struct_140b0b0a0_e* e = &((Struct_140b0b0a0_e*)v8->data)[idx];
                *(RingKey*)e = k;
                e->unk10 = v12;
                ++v8->pos;
                ++v8->count;
            }
            v10 += 0xA0;
            --v9;
        } while (v9);
    }
    Struct_140b0b0a0_tb2* tb2 = (Struct_140b0b0a0_tb2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b0b0a0_c2* c2 = (Struct_140b0b0a0_c2*)tb2->unk08;
    void* result = tb2;
    if ((char*)c2 < (char*)tb2->unk18) {
        c2->unk00 = (void*)str_Et;
        unsigned long long t = __rdtsc();
        c2->unk08 = (unsigned int)t;
        tb2->unk08 = (char*)&c2->unk10;
        result = (void*)t;
    }
    return result;
}
