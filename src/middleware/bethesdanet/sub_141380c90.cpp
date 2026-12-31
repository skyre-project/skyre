// name: bnet::Telemetry::EventRecord::EventRecord  // src: GUESS (confidence: low) (construct object at a1 (string member at +0x28, sub-object at +0x38, zeroed tail at +0x50..+0x70), returns a1)
// sub_141380c90: construct object at a1 (string member at +0x28, sub-object at +0x38, zeroed tail at +0x50..+0x70), returns a1
#include "global_names.h"  // global names

namespace {
// Struct_141380c90_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141380c90_d {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141380c90_d) == 0x10, "Struct_141380c90_d layout");
}

namespace {
// Struct_141380c90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380c90_p {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char modTime[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_141380c90_p) == 0x78, "Struct_141380c90_p layout");
}

namespace {
// Struct_141380c90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380c90_v2 {
    long long chars;                    // 00  src: GUESS (low)
    int length;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141380c90_v2) == 0x10, "Struct_141380c90_v2 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void PurchaseLimit_ctor(void* self, void* arg);  // 1412869a0
extern "C" char DAT_141b58020[];

namespace {
struct Scratch {
    char d[0x28];
    ~Scratch() {}
};
}

extern "C" __int64 sub_141380c90(__int64 self /* src: GUESS (medium) */) {
    Struct_141380c90_p* p = (Struct_141380c90_p*)self;
    p->unk00 = 0;
    p->unk08 = -1;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    Struct_141380c90_v2* unk28 = (Struct_141380c90_v2*)&p->unk28;
    unk28->chars = 0;
    unk28->length = 0;
    BSString_Set_0d710((BSStr*)unk28, str_Empty_19, 0);
    Scratch s;
    ((Struct_141380c90_d*)s.d)->unk00 = 0;
    ((Struct_141380c90_d*)s.d)->unk08 = 0;
    s.d[0x18] = 0;
    s.d[0x24] = 0;
    PurchaseLimit_ctor(&p->modTime, s.d);
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk70 = 0;
    return self;
}
