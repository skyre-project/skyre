// name: hkbRigidBodyRagdollControlsModifier::modify  // src: LE_MAP (?modify@hkbRigidBodyRagdollControlsModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbRigidBodyRagdollControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pushes two profiler events (name ptr + rdtsc low dword) into the TLS buffer around sub_140b289d0.
#include "types/hkbContext.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4c50[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollModifierUtils_rigidBodyRagdollControlsModifierModify(void* a, void* b);  // 140b289d0

struct Opaque_140b17110_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long* sub_140b17110(hkbRigidBodyRagdollControlsModifier* self, hkbContext* context /* name src: FO4_PDB */ /* src: FO4_PDB */, Opaque_140b17110_a3* inOut /* name src: FO4_PDB */) {
    hkMonitorStream* Value;
    hkMonitorStream__TimerCommand* unk08;
    hkMonitorStream* result;
    hkMonitorStream* monitorStream;
    hkMonitorStream__TimerCommand* monitorEntry;
    Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TthkbRigidBodyRagdollControlsModifier;
        unk08 = unk08;
        unk08->timeStamp = __rdtsc();
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    hkbRagdollModifierUtils_rigidBodyRagdollControlsModifierModify(self, inOut);
    result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    monitorStream = result;
    monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)result->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return (unsigned long long*)result;
}
