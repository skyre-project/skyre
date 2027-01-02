// name: hkbFootIkControlsModifier::modify  // src: LE_MAP (?modify@hkbFootIkControlsModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbFootIkControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS trace-record append around sub_140b27890 (TtFootIkControlsModifier scope).
#include "types/hkbFootIkControlsModifier.h"
#include "types/hkbCharacter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0a8d0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a8d0_ret {
    unsigned char _pad_0[0x8];
    unsigned int legCount;  // 08  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char* hkbFootIkDriver_getInternalLegData(char* a);  // 140ad4290
extern "C" void setFootIkControls(void* self, void* output, void* legs, unsigned int numLegs);  // 140b27890

struct Opaque_140b0a8d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_140b0a8d0(hkbFootIkControlsModifier* self, char** context /* name src: FO4_PDB */, Opaque_140b0a8d0_a3* inOut /* name src: FO4_PDB */) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((uint64_t)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TtFootIkControlsModifier";
        unk08->timeStamp = __rdtsc();
        Value->end = (char *)(uint64_t)&unk08->next;
    }
    void* legData = 0;
    unsigned int legCount = 0;
    char* footIkDriver = (char *)((hkbCharacter*)(*context))->footIkDriver;
    if (footIkDriver) {
        legData = *(void**)hkbFootIkDriver_getInternalLegData(footIkDriver);
        legCount = ((Struct_140b0a8d0_ret*)(hkbFootIkDriver_getInternalLegData(footIkDriver)))->legCount;
    }
    setFootIkControls(self, inOut, legData, legCount);
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((uint64_t)monitorEntry < ((unsigned long long)result->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        monitorEntry->timeStamp = (uint32_t)(uint64_t)result;
        monitorStream->end = (char *)(uint64_t)&monitorEntry->next;
    }
    return (uint64_t*)result;
}
