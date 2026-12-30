// name: hkpShapeCollection::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// TthkpShapeCollection::getAabb: TLS-traced min/max AABB accumulation over a shape iterator.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b49270_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b49270_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b49270_a1) == 0x28, "Struct_140b49270_a1 layout");
}

namespace {
// Struct_140b49270_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b49270_v17 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b49270_v17) == 0x18, "Struct_140b49270_v17 layout");
}

namespace {
// Struct_140b49270_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b49270_v9 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b49270_v9) == 0x18, "Struct_140b49270_v9 layout");
}

namespace {
// Struct_140b49270_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b49270_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b49270_Value) == 0x20, "Struct_140b49270_Value layout");
}

namespace {
// Struct_140b49270_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b49270_result {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b49270_result) == 0x20, "Struct_140b49270_result layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419eb3c0[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141867480[];
extern "C" char DAT_141867490[];

extern "C" void* sub_140b49270(Struct_140b49270_a1* self /* src: GUESS (medium) */, void* xformIn /* src: GUESS (medium) */, float value /* src: GUESS (low) */, __m128* aabbOut /* src: GUESS (medium) */) {
    __m128 childAabb[2];
    char shapeBuffer[528];
    unsigned long long timeStampHigh = 0;
    Struct_140b49270_Value* Value = (Struct_140b49270_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b49270_v9* unk08 = (Struct_140b49270_v9*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        *(const char**)&unk08->label = str_TthkpShapeCollectionGetAabb;
        unsigned long long t = __rdtsc();
        timeStampHigh = (t >> 32) << 32;
        unk08->timeStamp = (unsigned int)t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    char* unk20 = (char*)&self->shapeContainer;
    aabbOut[0] = *(const __m128*)kVec4_3p40282e38;
    aabbOut[1] = *(const __m128*)kVec4_Neg3p40282e38;
    unsigned int i = (*(unsigned int (**)(char*, unsigned long long, unsigned long long*))(*(char**)unk20 + 0x10))(unk20, timeStampHigh, (unsigned long long*)Value);
    while (i != 0xFFFFFFFF) {
        char* childShape = (char*)(*(void* (**)(char*, unsigned int, char*))(*(char**)unk20 + 0x28))(unk20, i, shapeBuffer);
        (*(void (**)(void*, void*, float, __m128*))(*(char**)childShape + 0x38))(childShape, xformIn, value, childAabb);
        __m128 newMaximum = _mm_max_ps(aabbOut[1], childAabb[1]);
        aabbOut[0] = _mm_min_ps(aabbOut[0], childAabb[0]);
        aabbOut[1] = newMaximum;
        i = (*(unsigned int (**)(char*, unsigned int))(*(char**)unk20 + 0x18))(unk20, i);
    }
    Struct_140b49270_result* result = (Struct_140b49270_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b49270_result* monitorStream = result;
    Struct_140b49270_v17* timerCommand = (Struct_140b49270_v17*)result->timerCommand;
    if ((unsigned long long)timerCommand < result->timerEnd) {
        *(const char**)&timerCommand->label = str_Et;
        result = (Struct_140b49270_result*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    return result;
}
