// name: std::_Tree<Json::Value::CZString,Json::Value>::_Buynode0  // src: GUESS (confidence: high) (allocates 0x58 bytes and links the three pointers to the head)
#include "types/Struct_140a78d50.h"

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" unsigned long long* sub_140a7e550(unsigned long long* map /* src: GUESS (low) */) {
    Struct_140a78d50* result;
    try {
        result = (Struct_140a78d50*)MemoryManager_Allocate_0b9f0(0x58);
        *(unsigned long long*)result = *map;
        ((unsigned long long*)result)[1] = *map;
        ((unsigned long long*)result)[2] = *map;
    } catch (...) {
        throw;
    }
    return (unsigned long long*)result;
}
