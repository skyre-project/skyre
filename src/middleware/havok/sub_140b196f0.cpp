// name: hkbTwistModifier::modify  // src: LE_MAP (?modify@hkbTwistModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbTwistModifier)
// sub_140b196f0: TthkbTwistModifier TLS trace-record append around sub_140b297b0 call.
#include "types/hkbTwistModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b196f0_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b196f0_context {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b196f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b196f0_p {
    unsigned char _pad_0[0x20];
    char* skeleton;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b196f0_p) == 0x28, "Struct_140b196f0_p layout");
}

namespace {
// Struct_140b196f0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b196f0_q {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140b196f0_q) == 0x40, "Struct_140b196f0_q layout");
}

namespace {
// Struct_140b196f0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b196f0_v13 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b196f0_v13) == 0x18, "Struct_140b196f0_v13 layout");
}

namespace {
// Struct_140b196f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b196f0_v7 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b196f0_v7) == 0x18, "Struct_140b196f0_v7 layout");
}

namespace {
// Struct_140b196f0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b196f0_Value {
    unsigned char _pad_0[0x8];
    void* timerRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b196f0_Value) == 0x20, "Struct_140b196f0_Value layout");
}

namespace {
// Struct_140b196f0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b196f0_r {
    unsigned char _pad_0[0x8];
    void* exitRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b196f0_r) == 0x20, "Struct_140b196f0_r layout");
}

extern "C" void hkbTwistModifierUtils_modifyInternal(void* a1, void* a2, void* a3, void* a4);  // 140b297b0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

struct Opaque_140b196f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b196f0(hkbTwistModifier* modifier /* src: GUESS (medium) */, void** context /* name src: FO4_PDB */, Opaque_140b196f0_a3* inOut /* name src: FO4_PDB */) {
    Struct_140b196f0_Value* Value = (Struct_140b196f0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b196f0_v7* timerRec = (Struct_140b196f0_v7*)Value->timerRec;
    if ((unsigned long long)timerRec < (unsigned long long)Value->timerEnd) {
        timerRec->label = "TthkbTwistModifier";
        unsigned long long t = __rdtsc();
        timerRec->timeStamp = t;
        Value->timerRec = &timerRec->unk10;
    }
    if (*context) {
        Struct_140b196f0_p* p = (Struct_140b196f0_p*)((Struct_140b196f0_context*)(*context))->setup;
        if (p) {
            Struct_140b196f0_q* q = (Struct_140b196f0_q*)p->skeleton;
            if (q)
                hkbTwistModifierUtils_modifyInternal(modifier, inOut, q->unk38, Value);
        }
    }
    Struct_140b196f0_r* r = (Struct_140b196f0_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b196f0_v13* exitRec = (Struct_140b196f0_v13*)r->exitRec;
    if ((unsigned long long)exitRec < (unsigned long long)r->timerEnd) {
        exitRec->label = str_Et;
        unsigned long long t = __rdtsc();
        exitRec->timeStamp = t;
        r->exitRec = &exitRec->unk10;
    }
}
