// name: TthkbDampingModifier::modify  // src: EXE ('TthkbDampingModifier::modify')
// TthkbDampingModifier::modify profiler scope: TLS record push, body call, TLS record push.
#include "types/hkbDampingModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b071b0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b071b0_c {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b071b0_c) == 0x18, "Struct_140b071b0_c layout");
}

namespace {
// Struct_140b071b0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b071b0_d {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b071b0_d) == 0x18, "Struct_140b071b0_d layout");
}

namespace {
// Struct_140b071b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b071b0_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b071b0_p) == 0x20, "Struct_140b071b0_p layout");
}

namespace {
// Struct_140b071b0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b071b0_q {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b071b0_q) == 0x20, "Struct_140b071b0_q layout");
}

extern "C" void hkbDampingModifierUtils_modifyInternal(void*);  // 140b277c0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4498[];
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b071b0(hkbDampingModifier* self /* src: GUESS (high) */) {
    Struct_140b071b0_p* p = (Struct_140b071b0_p*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b071b0_c* c = (Struct_140b071b0_c*)p->unk08;
    if ((unsigned long long)c < p->unk18) {
        c->unk00 = str_TthkbDampingModifierModify;
        unsigned long long t = __rdtsc();
        c->unk08 = t;
        p->unk08 = (unsigned long long)&c->unk10;
    }
    hkbDampingModifierUtils_modifyInternal(self);
    Struct_140b071b0_q* q = (Struct_140b071b0_q*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b071b0_d* d = (Struct_140b071b0_d*)q->unk08;
    if ((unsigned long long)d < q->unk18) {
        d->unk00 = str_Et;
        unsigned long long t2 = __rdtsc();
        d->unk08 = t2;
        q->unk08 = (unsigned long long)&d->unk10;
    }
}
