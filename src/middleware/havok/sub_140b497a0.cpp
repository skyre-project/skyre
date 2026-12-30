// name: hkpShapeCollection::getMaximumProjection  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShape; Havok's name for it; CommonLib: GetMaximumProjection)
// TthkpShapeCollection::getMaximumProjection: TLS-stamped max over vfunc-iterated items.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b497a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b497a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b497a0_a1) == 0x28, "Struct_140b497a0_a1 layout");
}

namespace {
// Struct_140b497a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b497a0_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b497a0_cur) == 0x18, "Struct_140b497a0_cur layout");
}

namespace {
// Struct_140b497a0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b497a0_value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b497a0_value) == 0x20, "Struct_140b497a0_value layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419eb3e0[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140b497a0(Struct_140b497a0_a1* coll /* src: GUESS (medium) */, void* projAxis /* src: GUESS (medium) */) {
    char buf[512];
    Struct_140b497a0_value* value = (Struct_140b497a0_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b497a0_cur* cur = (Struct_140b497a0_cur*)value->timerCursor;
    unsigned long long timeStamp = 0;
    if ((unsigned long long)cur < value->timerEnd) {
        *(const char**)&cur->label = str_TthkpShapeCollectionGetMaximumProjection;
        unsigned long long t = __rdtsc();
        timeStamp = (t >> 32) << 32;
        cur->timeStamp = (unsigned)t;
        value->timerCursor = (unsigned long long)&cur->unk10;
    }
    char* obj = (char*)&coll->shapeContainer;
    float maxProj = -3.40282e38f;
    unsigned i = (*(unsigned (**)(void*, unsigned long long, void*))(*(char**)obj + 0x10))(obj, timeStamp, value);
    while (i != 0xFFFFFFFFu) {
        char* e = (*(char* (**)(void*, unsigned, void*))(*(char**)obj + 0x28))(obj, i, buf);
        float childProj = (*(float (**)(void*, void*))(*(char**)e + 0x18))(e, projAxis);
        if (maxProj <= childProj)
            maxProj = childProj;
        i = (*(unsigned (**)(void*, unsigned))(*(char**)obj + 0x18))(obj, i);
    }
    value = (Struct_140b497a0_value*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_140b497a0_cur*)value->timerCursor;
    if ((unsigned long long)cur < value->timerEnd) {
        *(const char**)&cur->label = str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = (unsigned)t;
        value->timerCursor = (unsigned long long)&cur->unk10;
    }
    return maxProj;
}
