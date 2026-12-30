// name: hkpBvShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpBvShape, declared by hkpShape)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpBvShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b36c00_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b36c00_a4 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int shapeKeyDepth;                          // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b36c00_a4) == 0x44, "Struct_140b36c00_a4 layout");
}

namespace {
// Struct_140b36c00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b36c00_v12 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b36c00_v12) == 0x18, "Struct_140b36c00_v12 layout");
}

namespace {
// Struct_140b36c00_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b36c00_v9 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b36c00_v9) == 0x18, "Struct_140b36c00_v9 layout");
}

namespace {
// Struct_140b36c00_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b36c00_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b36c00_Value) == 0x20, "Struct_140b36c00_Value layout");
}

namespace {
// Struct_140b36c00_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b36c00_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b36c00_v11) == 0x20, "Struct_140b36c00_v11 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e6c50[];
extern "C" char DAT_1419c09c0[];

// Trace-wrapped virtual dispatch: logs enter/leave records to TLS buffer around obj->vf[0x40](a2,a3,a4).
extern "C" char* sub_140b36c00(hkpBvShape* self, char* resultOut /* src: GUESS (medium) */, void* input, Struct_140b36c00_a4* results) {
    Struct_140b36c00_Value* Value = (Struct_140b36c00_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b36c00_v9* unk08 = (Struct_140b36c00_v9*)Value->timerCursor;
    if ((uint64_t)unk08 < Value->timerEnd) {
        unk08->label = str_TtrcBvShape;
        uint64_t timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (uint64_t)&unk08->unk10;
    }
    ++results->shapeKeyDepth;
    (*(void (**)(void*, void*, void*, void*))(*(char**)(self->childShape.childShape) + 0x40))(
        self->childShape.childShape, resultOut, input, results);
    --results->shapeKeyDepth;
    if (*resultOut)
        ((int*)&results->shapeKeys[0])[results->shapeKeyDepth] = 0;
    Struct_140b36c00_v11* monitorStream = (Struct_140b36c00_v11*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b36c00_v12* monitorEntry = (Struct_140b36c00_v12*)monitorStream->monitorEntry;
    if ((uint64_t)monitorEntry < monitorStream->timerEnd) {
        monitorEntry->label = str_Et;
        uint64_t endTimeStamp = __rdtsc();
        monitorEntry->endTimeStamp = endTimeStamp;
        monitorStream->monitorEntry = (uint64_t)&monitorEntry->unk10;
    }
    return resultOut;
}
