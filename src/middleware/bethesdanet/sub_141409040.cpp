// name: bnet::CustomData::Value::NewBool  // src: GUESS (confidence: low) (allocate 0x18-byte object, init via sub_141458770, set byte +0x10 = 0 and vtable at +0)
// sub_141409040: allocate 0x18-byte object, init via sub_141458770, set byte +0x10 = 0 and vtable at +0.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b105b8[];
extern "C" void* DAT_143356368;
extern "C" char* sub_141458770(char* a, char* b);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141409040() {
    char* boolValue = ((char* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x18);
    sub_141458770(boolValue, (char*)2);
    boolValue[0x10] = 0;
    *(void**)boolValue = bnet_CustomData_BoolValue_vftable;
    return boolValue;
}
