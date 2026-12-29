// name: BSResource::GlobalTree::ProbeRecordStream  // src: GUESS (confidence: medium) (builds a resolver guard, calls OpenRecordStream, returns its negated result)
// Constructs a guard, runs sub_140ec8d00 into a 192-byte buffer, returns the negated bool result.
#include "types/Struct_140ec9c20.h"
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_GlobalTree_OpenRecordStream(void* cursor, void* a2, void* outStream);  // 140ec8d00

namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec8700 / sub_140ec87d0 / sub_140ec89c0 / sub_140ec8d00 (retail guard+8)
struct Guard {
    alignas(8) char d[0xc0];
    Guard() { BSResource_ScopedGlobalRef_ctor(d); }
    ~Guard() { reinterpret_cast<void (*)(char*)>(&sub_140ec7f60)(d); }
};
}

extern "C" unsigned int sub_140eceda0(Struct_140ec9c20* request /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    Guard g;
    unsigned int negated /* src: GUESS (medium) */ = !BSResource_GlobalTree_OpenRecordStream(g.d + 8, request, context);
    return negated;  // src: GUESS (low)
}
