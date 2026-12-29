// name: BSResourceLocationTree::IsKeyAbsent  // src: GUESS (confidence: medium) (returns true when lookup finds no key, under tree guard)
// sub_140ecd660: returns true when the key (a2, a3) is NOT present in the global
// resource-location tree (sub_140ec89c0 lookup returned 0), under the tree guard.
#include "types/Struct_140ec9c20.h"
extern "C" char* BSResource_ScopedGlobalRef_ctor(void*);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_FindRecordAndBuildStream(void*, void*, void*);  // 140ec89c0

namespace {
// retail object 0xc0: the ctor memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state the
// callees below get (retail guard+8)
struct TreeGuard {
    alignas(8) char d[0xc0];
    TreeGuard() { BSResource_ScopedGlobalRef_ctor(this); }
    ~TreeGuard() { sub_140ec7f60(this); }
};
}

extern "C" unsigned sub_140ecd660(long long a1 /* src: GUESS (low) unused */, Struct_140ec9c20* keyHi /* src: GUESS (low) */, void** keyLo /* src: GUESS (low) */) {
    TreeGuard g;
    unsigned isAbsent /* src: GUESS (medium) */ = BSResource_FindRecordAndBuildStream(g.d + 8, keyHi, keyLo) == 0;
    return isAbsent;  // src: GUESS (low)
}
