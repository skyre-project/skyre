// name: BShkbAnimationGraph::UseContextWithCallback  // src: GUESS (confidence: low) (builds the behaviour context under allocation tag 0x3A, uses its event queue and calls the callback if there is one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bcb180: TLS-tagged virtual dispatch into sub_140acae30 / sub_140bccea0 with optional callback.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bcb180_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bcb180_a1 {
    unsigned char _pad_0[0xC0];
    unsigned char characterInstance;  // C0  src: GUESS (medium)
    unsigned char _pad_C1[0x147];
    void* behaviorGraph;  // 208
    unsigned char _pad_210[0x28];
    void* physicsWorld;  // 238
    unsigned char _pad_240[0x3];
    char isEventsDisabled;  // 243  src: GUESS (low)
    unsigned char _pad_244[0x4];
};
static_assert(sizeof(Struct_140bcb180_a1) == 0x248, "Struct_140bcb180_a1 layout");
}

extern "C" unsigned int DAT_14369a278;

extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void BShkbAnimationGraph_UseContextEventQueue(char* self, long long* context, char* eventQueue);  // 140bccea0

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(char* base, unsigned int v) : slot((unsigned int*)(base + 0x768)), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140bcb180(Struct_140bcb180_a1* self /* src: GUESS (medium) */, float timestep /* src: GUESS (medium) */, char* eventQueue /* src: GUESS (medium) */, void (*function /* src: GUESS (medium) */)(char*), char* payload /* src: GUESS (medium) */) {
    char* tls = *((char**)__readgsqword(0x58) + g_tls_index);
    TagScope g(tls, 0x3A);
    char* unk238 = (char*)self->physicsWorld;
    char* worldInterface;
    if (unk238)
        worldInterface = (*(char* (**)(char*))(*(char**)unk238 + 0x140))(unk238);
    else
        worldInterface = 0;
    char buffer[96];
    hkbContext_ctor(buffer, (char*)&self->characterInstance, worldInterface, nullptr, 0ULL);
    (*(void (**)(char*, char*, float))(*(char**)(self->behaviorGraph) + 0x28))((char*)self->behaviorGraph, buffer, timestep);
    if (!self->isEventsDisabled && function)
        function(payload);
    BShkbAnimationGraph_UseContextEventQueue((char*)self, (long long*)buffer, eventQueue);
}
