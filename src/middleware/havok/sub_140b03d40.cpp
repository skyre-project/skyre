// name: hkbModifierGenerator::generate  // src: LE_MAP (?generate@hkbModifierGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:hkbModifierGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: hkbModifierGenerator::Generate)
// sub_140b03d40: profiler zone markers around TthkbModifierGenerator::generate (copy output + conditional modify call)
#include "types/hkbModifierGenerator.h"
#include "types/hkbContext.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ZonePush_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ZonePush_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" void hkbModifierUtils_modify(void*, void*, void*);  // 140aeef80

namespace {
__forceinline void ZonePush(const void* name) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long cur = v[1];
    if (cur < v[3]) {
        *(const void**)cur = name;
        unsigned long long t = __rdtsc();
        *(unsigned*)&((Struct_ZonePush_cur*)cur)->unk08 = t;
        v[1] = cur + 0x10;
    }
}
}

extern "C" void* sub_140b03d40(hkbModifierGenerator* self, hkbContext* object /* src: GUESS (low) */, long long** childOutputs /* src: GUESS (medium) */, long long* output /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */) {
    ZonePush("TthkbModifierGenerator::generate");
    if (output != *childOutputs) {
        ZonePush("Ttcopy output");
        ((void (*)(void*, void*))CopyRecordDataPlanes_Thunk)(*childOutputs, output);
        ZonePush(str_Et);
    }
    if (timeOffset == 0.0f && self->modifier) {
        ZonePush("Ttcall modify");
        hkbModifierUtils_modify(object, self->modifier, output);
        ZonePush(str_Et);
    }
    hkMonitorStream* r = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)r->end;
    if ((unsigned long long)cur < ((unsigned long long)r->capacityMinusPadding)) {
        cur->name = (const char *)str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        r->end = (char *)(unsigned long long)&cur->next;
        return (void*)t;
    }
    return r;
}
