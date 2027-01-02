// name: hkpBvShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpBvShape, declared by hkpShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpBvShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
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

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e6c50[];
extern "C" char DAT_1419c09c0[];

// Trace-wrapped virtual dispatch: logs enter/leave records to TLS buffer around obj->vf[0x40](a2,a3,a4).
extern "C" char* sub_140b36c00(hkpBvShape* self, char* resultOut /* src: GUESS (medium) */, void* input, Struct_140b36c00_a4* results) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((uint64_t)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TtrcBvShape;
        uint64_t timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(uint64_t)&unk08->next;
    }
    ++results->shapeKeyDepth;
    (*(void (**)(void*, void*, void*, void*))(*(char**)(self->childShape.childShape) + 0x40))(
        self->childShape.childShape, resultOut, input, results);
    --results->shapeKeyDepth;
    if (*resultOut)
        ((int*)&results->shapeKeys[0])[results->shapeKeyDepth] = 0;
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((uint64_t)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        uint64_t endTimeStamp = __rdtsc();
        monitorEntry->timeStamp = endTimeStamp;
        monitorStream->end = (char *)(uint64_t)&monitorEntry->next;
    }
    return resultOut;
}
