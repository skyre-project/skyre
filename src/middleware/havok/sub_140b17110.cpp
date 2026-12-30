// name: hkbRigidBodyRagdollControlsModifier::modify  // src: LE_MAP (?modify@hkbRigidBodyRagdollControlsModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbRigidBodyRagdollControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pushes two profiler events (name ptr + rdtsc low dword) into the TLS buffer around sub_140b289d0.
#include "types/hkbContext.h"
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b17110_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17110_v11 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b17110_v11) == 0x18, "Struct_140b17110_v11 layout");
}

namespace {
// Struct_140b17110_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17110_v7 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b17110_v7) == 0x18, "Struct_140b17110_v7 layout");
}

namespace {
// Struct_140b17110_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17110_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17110_Value) == 0x20, "Struct_140b17110_Value layout");
}

namespace {
// Struct_140b17110_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17110_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17110_result) == 0x20, "Struct_140b17110_result layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4c50[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollModifierUtils_rigidBodyRagdollControlsModifierModify(void* a, void* b);  // 140b289d0

struct Opaque_140b17110_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long* sub_140b17110(hkbRigidBodyRagdollControlsModifier* self, hkbContext* context /* name src: FO4_PDB */ /* src: FO4_PDB */, Opaque_140b17110_a3* inOut /* name src: FO4_PDB */) {
    Struct_140b17110_Value* Value;
    Struct_140b17110_v7* unk08;
    Struct_140b17110_result* result;
    Struct_140b17110_result* monitorStream;
    Struct_140b17110_v11* monitorEntry;
    Value = (Struct_140b17110_Value*)TlsGetValue(hkMonitorStream_m_instance);
    unk08 = (Struct_140b17110_v7*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TthkbRigidBodyRagdollControlsModifier;
        unk08 = unk08;
        unk08->timeStamp = __rdtsc();
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    hkbRagdollModifierUtils_rigidBodyRagdollControlsModifierModify(self, inOut);
    result = (Struct_140b17110_result*)TlsGetValue(hkMonitorStream_m_instance);
    monitorStream = result;
    monitorEntry = (Struct_140b17110_v11*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        result = (Struct_140b17110_result*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return (unsigned long long*)result;
}
