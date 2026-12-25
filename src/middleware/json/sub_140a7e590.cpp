// name: std::_Tree<std::string,Json::Value>::_Buynode0  // src: GUESS (confidence: high) (Allocates a 0x40-byte block and fills its first three qwords with *a1)
// Allocates a 0x40-byte block and fills its first three qwords with *a1.
#include "types/Struct_140a78e30.h"

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" Struct_140a78e30* sub_140a7e590(unsigned long long* a1) {
    Struct_140a78e30* r;
    try {
        r = (Struct_140a78e30*)MemoryManager_Allocate_0b9f0(0x40);
    } catch (...) {
        throw;
    }
    *(unsigned long long*)r = *a1;
    ((unsigned long long*)r)[1] = *a1;
    ((unsigned long long*)r)[2] = *a1;
    return r;
}
