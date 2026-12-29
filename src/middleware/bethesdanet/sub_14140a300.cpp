// name: bnet::CustomData::StringValue::CloneOwned  // src: GUESS (confidence: medium) (Allocates 0xB0-byte object, initializes it from a1, stores it and a fn-ptr into a2, returns a2)
// Allocates 0xB0-byte object, initializes it from a1, stores it and a fn-ptr into a2, returns a2.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_CustomData_StringValue_StringValue_Copy(void*, void*);  // 141409a10
extern "C" void* bnet_DeleteObject_08d30(void* p);  // 141408d30

extern "C" void** sub_14140a300(void* src /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        void* v = g_bnet_ModDetails_dtor_pItem(0xB0);
        *out = bnet_CustomData_StringValue_StringValue_Copy(v, src);
        out[1] = (void*)bnet_DeleteObject_08d30;
    } catch (...) {
        throw;
    }
    return out;
}
