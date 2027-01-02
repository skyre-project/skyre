// name: hkbRotateCharacterModifier::modify  // src: LE_MAP (?modify@hkbRotateCharacterModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbRotateCharacterModifier)
// Profiler scope: push TthkbRotateCharacterModifier tag+rdtsc record, call sub_140b29250, push matching end tag.
#include "types/hkbRotateCharacterModifier.h"
#include "types/hkbCharacter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b17330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_obj {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140b17330_obj) == 0x16, "Struct_140b17330_obj layout");
}

namespace {
// Struct_140b17330_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_p {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17330_p) == 0x48, "Struct_140b17330_p layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern "C" void hkbRotateCharacterModifierUtils_modifyInternal(void* a, void* b, void* c, void* d);  // 140b29250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b17330(hkbRotateCharacterModifier* modifier /* src: GUESS (medium) */, void** context /* name src: FO4_PDB */, void** inOut /* name src: FO4_PDB */) {
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)value->end;
    if ((unsigned long long)cur < ((unsigned long long)value->capacityMinusPadding)) {
        cur->name = "TthkbRotateCharacterModifier";
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        value->end = (char *)(unsigned long long)&cur->next;
    }
    hkbCharacter* o = (hkbCharacter*)*context;
    Struct_140b17330_p* p = (Struct_140b17330_p*)o->setup;
    Struct_140b17330_obj* obj = (Struct_140b17330_obj*)*inOut;
    hkbRotateCharacterModifierUtils_modifyInternal(modifier,
                                                   o->worldFromModel,
                                                   p->characterData + 0x30,
                                                   (char*)obj + obj->worldDataOffset);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* record = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)record < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        record->name = str_Et;
        unsigned long long t = __rdtsc();
        record->timeStamp = t;
        monitorStream->end = (char *)(unsigned long long)&record->next;
    }
    return result;
}
