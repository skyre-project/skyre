// name: hkbCharacter::handleEvent  // src: HAVOK_SDK (declared in hkbCharacter.h; builds the context and calls the behaviour graph's slot 6 with the event)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad7be0: guarded helper-record build followed by vtable dispatch at +0x30 on this->+0x58.
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"

namespace {
// Struct_140ad7be0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad7be0_a2 {
    unsigned char _pad_0[0x8];
    long long eventPayload;                    // 08  src: GUESS (low)
    long long eventSender;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad7be0_a2) == 0x18, "Struct_140ad7be0_a2 layout");
}

namespace {
// Struct_140ad7be0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad7be0_v5 {
    unsigned char _pad_0[0x130];
    void* eventIdMap;                       // 130  src: GUESS (medium)
    void* variableIdMap;                       // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7be0_v5) == 0x140, "Struct_140ad7be0_v5 layout");
}
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30

extern "C" __int64 sub_140ad7be0(hkbCharacter* self, Struct_140ad7be0_a2* object /* src: GUESS (low) */) {
    char contextStorage[88];
    // splitlocal_fix: retail stack record rsp+0x30..0x48 {v9 +0x0, v10 +0x8, v11 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x0 + 0x20];
    using slf_v9_t0 = int;
    slf_v9_t0& eventId = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    using slf_v9_t1 = __int64;
    slf_v9_t1& eventPayload = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v9_t2 = __int64;
    slf_v9_t2& eventSender = *reinterpret_cast<slf_v9_t2*>(slf_v9 + 0x0 + 0x10);
    static_assert(sizeof(slf_v9_t2) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    char* result = (char*)(void*)self->behaviorGraph;
    if (result && result[0x12c]) {
        Struct_140ad7be0_v5* unk78 = (Struct_140ad7be0_v5*)self->world;
        char* eventIdMap = unk78 ? (char*)unk78->eventIdMap : 0;
        char* variableIdMap = unk78 ? (char*)unk78->variableIdMap : 0;
        hkbContext_ctor(contextStorage, (char*)self, variableIdMap, eventIdMap, 0);
        hkbBehaviorGraph* unk58 = (hkbBehaviorGraph*)((void*)self->behaviorGraph);
        eventId = *(int*)object;
        eventPayload = object->eventPayload;
        eventSender = object->eventSender;
        return ((__int64 (*)(hkbBehaviorGraph*, void*, void*))(*(const hkbBehaviorGraph_vtbl**)unk58)->handleEvent)(unk58, contextStorage, &eventId);
    }
    return (__int64)result;
}
