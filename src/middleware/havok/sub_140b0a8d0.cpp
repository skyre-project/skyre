// name: hkbFootIkControlsModifier::modify  // src: LE_MAP (?modify@hkbFootIkControlsModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbFootIkControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS trace-record append around sub_140b27890 (TtFootIkControlsModifier scope).
#include "types/hkbFootIkControlsModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0a8d0_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a8d0_context {
    unsigned char _pad_0[0x40];
    char* footIkDriver;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b0a8d0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a8d0_ret {
    unsigned char _pad_0[0x8];
    unsigned int legCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b0a8d0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a8d0_v14 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0a8d0_v14) == 0x18, "Struct_140b0a8d0_v14 layout");
}

namespace {
// Struct_140b0a8d0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a8d0_v7 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0a8d0_v7) == 0x18, "Struct_140b0a8d0_v7 layout");
}

namespace {
// Struct_140b0a8d0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a8d0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0a8d0_Value) == 0x20, "Struct_140b0a8d0_Value layout");
}

namespace {
// Struct_140b0a8d0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a8d0_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0a8d0_result) == 0x20, "Struct_140b0a8d0_result layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char* hkbFootIkDriver_getInternalLegData(char* a);  // 140ad4290
extern "C" void setFootIkControls(void* self, void* output, void* legs, unsigned int numLegs);  // 140b27890

struct Opaque_140b0a8d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_140b0a8d0(hkbFootIkControlsModifier* self, char** context /* name src: FO4_PDB */, Opaque_140b0a8d0_a3* inOut /* name src: FO4_PDB */) {
    Struct_140b0a8d0_Value* Value = (Struct_140b0a8d0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b0a8d0_v7* unk08 = (Struct_140b0a8d0_v7*)Value->timerCursor;
    if ((uint64_t)unk08 < Value->timerEnd) {
        unk08->label = "TtFootIkControlsModifier";
        unk08->timeStamp = __rdtsc();
        Value->timerCursor = (uint64_t)&unk08->unk10;
    }
    void* legData = 0;
    unsigned int legCount = 0;
    char* footIkDriver = ((Struct_140b0a8d0_context*)(*context))->footIkDriver;
    if (footIkDriver) {
        legData = *(void**)hkbFootIkDriver_getInternalLegData(footIkDriver);
        legCount = ((Struct_140b0a8d0_ret*)(hkbFootIkDriver_getInternalLegData(footIkDriver)))->legCount;
    }
    setFootIkControls(self, inOut, legData, legCount);
    Struct_140b0a8d0_result* result = (Struct_140b0a8d0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b0a8d0_result* monitorStream = result;
    Struct_140b0a8d0_v14* monitorEntry = (Struct_140b0a8d0_v14*)result->monitorEntry;
    if ((uint64_t)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        result = (Struct_140b0a8d0_result*)__rdtsc();
        monitorEntry->timeStamp = (uint32_t)(uint64_t)result;
        monitorStream->monitorEntry = (uint64_t)&monitorEntry->unk10;
    }
    return (uint64_t*)result;
}
