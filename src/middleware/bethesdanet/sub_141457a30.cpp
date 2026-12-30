// name: bnet::CustomData::ObjectValue::New_Copy  // src: GUESS (confidence: medium) (Allocates 0xB0 bytes via the allocator pointer and tail-calls bnet::CustomData::ObjectValue::ObjectValue_Copy(block, a1))
// Allocates 0xB0 bytes via the allocator pointer and tail-calls sub_1414585a0(block, a1).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_CustomData_ObjectValue_ObjectValue_Copy(void* p, long long source);  // 1414585a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141457a30(long long source /* src: GUESS (medium) */) {
    void* copy = g_bnet_ModDetails_dtor_pItem(0xb0);
    return bnet_CustomData_ObjectValue_ObjectValue_Copy(copy, source);
}
