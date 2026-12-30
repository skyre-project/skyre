// name: bnet::CustomData::Value::NewString_Copy  // src: GUESS (confidence: medium) (allocate 0xB0 bytes via the global allocator pointer, then tail-call bnet::CustomData::StringValue::StringValue_Copy(block, a1))
// sub_1414094f0: allocate 0xB0 bytes via the global allocator pointer, then tail-call sub_141409a10(block, a1).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" void* bnet_CustomData_StringValue_StringValue_Copy(void* a, void* b);  // 141409a10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414094f0(void* src /* src: GUESS (medium) */) {
    void* stringValue = g_bnet_ModDetails_dtor_pItem(0xB0);
    return bnet_CustomData_StringValue_StringValue_Copy(stringValue, src);
}
