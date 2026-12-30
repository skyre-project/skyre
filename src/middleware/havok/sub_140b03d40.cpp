// name: hkbModifierGenerator::generate  // src: LE_MAP (?generate@hkbModifierGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:hkbModifierGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: hkbModifierGenerator::Generate)
// sub_140b03d40: profiler zone markers around TthkbModifierGenerator::generate (copy output + conditional modify call)
#include "types/hkbModifierGenerator.h"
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

namespace {
// Struct_140b03d40_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03d40_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03d40_cur) == 0x18, "Struct_140b03d40_cur layout");
}

namespace {
// Struct_140b03d40_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b03d40_r {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03d40_r) == 0x20, "Struct_140b03d40_r layout");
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

struct Opaque_140b03d40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b03d40(hkbModifierGenerator* self, Opaque_140b03d40_a2* object /* src: GUESS (low) */, long long** childOutputs /* src: GUESS (medium) */, long long* output /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */) {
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
    Struct_140b03d40_r* r = (Struct_140b03d40_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b03d40_cur* cur = (Struct_140b03d40_cur*)r->writeCursor;
    if ((unsigned long long)cur < r->bufferEnd) {
        cur->timerName = str_Et;
        unsigned long long t = __rdtsc();
        cur->timestamp = t;
        r->writeCursor = (unsigned long long)&cur->nextRecord;
        return (void*)t;
    }
    return r;
}
