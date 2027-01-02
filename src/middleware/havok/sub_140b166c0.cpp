// name: hkbKeyframeBonesModifier::modify  // src: LE_MAP (?modify@hkbKeyframeBonesModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbKeyframeBonesModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS profiler scope push/pop around sub_140b28c00 (name-tag + rdtsc event records)
#include "types/hkbContext.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkbKeyframeBonesModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollModifierUtils_keyframeBonesModifierModify(void*, void*);  // 140b28c00

struct Opaque_140b166c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b166c0(hkbKeyframeBonesModifier* self, hkbContext* context /* name src: FO4_PDB */ /* src: FO4_PDB */, Opaque_140b166c0_a3* inOut /* name src: FO4_PDB */) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TthkbKeyframeBonesModifier";
        unk08->timeStamp = __rdtsc();
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    hkbRagdollModifierUtils_keyframeBonesModifierModify(self, inOut);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return result;
}
