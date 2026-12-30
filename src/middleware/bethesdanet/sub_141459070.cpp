// name: bnet::CustomData::ObjectValue::CloneOwned  // src: GUESS (confidence: medium) (Allocates 0xB0 bytes, initializes via bnet::CustomData::ObjectValue::ObjectValue_Copy, stores {obj, bnet::DeleteObject_1414579f0} into a2, returns a2)
// Allocates 0xB0 bytes, initializes via sub_1414585a0, stores {obj, sub_1414579f0} into a2, returns a2.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* bnet_CustomData_ObjectValue_ObjectValue_Copy(void*, long long);  // 1414585a0
extern "C" void* bnet_DeleteObject_579f0(void* p);  // 1414579f0

extern "C" long long* sub_141459070(long long source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        void* p = g_bnet_ModDetails_dtor_pItem(0xB0);
        out[0] = (long long)bnet_CustomData_ObjectValue_ObjectValue_Copy(p, source);
        out[1] = (long long)&bnet_DeleteObject_579f0;
        return out;
    } catch (...) {
        throw;
    }
}
