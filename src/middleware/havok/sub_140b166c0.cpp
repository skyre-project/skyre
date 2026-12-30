// name: hkbKeyframeBonesModifier::modify  // src: LE_MAP (?modify@hkbKeyframeBonesModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbKeyframeBonesModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS profiler scope push/pop around sub_140b28c00 (name-tag + rdtsc event records)
#include "types/hkbContext.h"
#include "types/hkbKeyframeBonesModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b166c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b166c0_v11 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b166c0_v11) == 0x18, "Struct_140b166c0_v11 layout");
}

namespace {
// Struct_140b166c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b166c0_v7 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b166c0_v7) == 0x18, "Struct_140b166c0_v7 layout");
}

namespace {
// Struct_140b166c0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b166c0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b166c0_Value) == 0x20, "Struct_140b166c0_Value layout");
}

namespace {
// Struct_140b166c0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b166c0_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b166c0_v10) == 0x20, "Struct_140b166c0_v10 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollModifierUtils_keyframeBonesModifierModify(void*, void*);  // 140b28c00

struct Opaque_140b166c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b166c0(hkbKeyframeBonesModifier* self, hkbContext* context /* name src: FO4_PDB */ /* src: FO4_PDB */, Opaque_140b166c0_a3* inOut /* name src: FO4_PDB */) {
    Struct_140b166c0_Value* Value = (Struct_140b166c0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b166c0_v7* unk08 = (Struct_140b166c0_v7*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = "TthkbKeyframeBonesModifier";
        unk08->timeStamp = __rdtsc();
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    hkbRagdollModifierUtils_keyframeBonesModifierModify(self, inOut);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b166c0_v10* monitorStream = (Struct_140b166c0_v10*)result;
    Struct_140b166c0_v11* monitorEntry = (Struct_140b166c0_v11*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
        monitorEntry->label = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return result;
}
