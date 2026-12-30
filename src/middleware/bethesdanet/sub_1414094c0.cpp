// name: bnet::CustomData::Value::NewString_Default  // src: GUESS (confidence: medium) (allocate 0xB0 bytes via indirect allocator, then tail-call bnet::CustomData::StringValue::StringValue(block, DAT_1420d6368))
// sub_1414094c0: allocate 0xB0 bytes via indirect allocator, then tail-call sub_141409a90(block, DAT_1420d6368).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* DAT_1420d6368;
extern "C" void* bnet_CustomData_StringValue_ctor(void* rcx, void* rdx);  // 141409a90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414094c0(void) {
    void* stringValue = g_bnet_ModDetails_dtor_pItem(0xB0);
    return bnet_CustomData_StringValue_ctor(stringValue, DAT_1420d6368);
}
