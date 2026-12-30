// name: bnet::JsonValue::MakeImpl  // src: GUESS (confidence: medium) (allocates a 16-byte copy of *(*a2) into a1 and sets a1[1] to sub_1414261c0 (functor-style wrapper init))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141427160: allocates a 16-byte copy of *(*a2) into a1 and sets a1[1] to sub_1414261c0 (functor-style wrapper init).
#include "global_names.h"  // global names
extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_141427160(void** self /* src: GUESS (high) */, void*** sourcePtr /* src: GUESS (medium) */) {
    void** vtable = *sourcePtr;
    void** newImpl = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    newImpl[0] = vtable[0];
    newImpl[1] = vtable[1];
    self[0] = newImpl;
    self[1] = (void*)bnet_JsonValue_FreeCallback;
    return self;
}
