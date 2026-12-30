// name: bnet::JsonValue::operator=  // src: GUESS (confidence: medium) (copy 16-byte payload from *a2 into a heap block, hand it to bnet::OwnedPointer::operator= with cleanup sub_1414261c0 via RAII guard, return a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141428d80: copy 16-byte payload from *a2 into a heap block, hand it to sub_1414289c0 with cleanup sub_1414261c0 via RAII guard, return a1.
#include "global_names.h"  // global names
extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" long long* bnet_OwnedPointer_assign_289c0(long long* self, long long* other);  // 1414289c0
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct CleanupGuard {
    char* p;
    void (*fn)(char*);
    ~CleanupGuard() {
        if (fn)
            fn(p);
    }
};
}

extern "C" long long* sub_141428d80(long long* object /* src: GUESS (low) */, long long** source /* src: GUESS (medium) */) {
    long long* sourceImpl = *source;
    long long* newImpl = (long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    newImpl[0] = sourceImpl[0];
    newImpl[1] = sourceImpl[1];
    CleanupGuard g;
    g.p = (char*)newImpl;
    g.fn = bnet_JsonValue_FreeCallback;
    bnet_OwnedPointer_assign_289c0(object, (long long*)&g.p);
    return object;
}
