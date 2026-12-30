// name: bnet::JsonValue::JsonValue_Copy  // src: GUESS (confidence: medium) (clone a 16-byte {ptr,fn} record into a new allocation and fill a1 = {block, sub_1414261c0})
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141428210: clone a 16-byte {ptr,fn} record into a new allocation and fill a1 = {block, sub_1414261c0}
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_141428210(void** self, void*** source /* src: GUESS (high) */) {
    uint64_t* sourceImpl = (uint64_t*)*source;
    uint64_t* newImpl = (uint64_t*)g_bnet_ModDetails_dtor_pItem(0x10);
    newImpl[0] = sourceImpl[0];
    newImpl[1] = sourceImpl[1];
    self[0] = newImpl;
    self[1] = (void*)bnet_JsonValue_FreeCallback;
    return self;
}
