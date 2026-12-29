// name: std::vector<0x1938>::_Reallocate  // src: GUESS (confidence: high) (Allocates a2 records of 0x1938 bytes, fills them via std::_Uninitialized_move, then tail-calls std::vector::_Change_array)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a2 records of 0x1938 bytes, fills them via sub_141452180, then tail-calls sub_141455540; on exception releases via sub_141455a00/sub_141456740.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_Uninitialized_move_52180(void* a, void* b, void* c, void* d);  // 141452180
extern "C" void* std_vector_Change_array_55540(char* a, char* b, long long c, long long d);  // 141455540
extern "C" char* ReturnArgument_55a00(char* a);  // 141455a00
extern "C" void sub_141456740(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141455a90(long long* object /* src: GUESS (low) */, long long capacity /* src: GUESS (medium) */) {
    long long size = (object[1] - object[0]) / 0x1938;
    void* records = g_bnet_ModDetails_dtor_pItem(0x1938 * capacity);
    try {
        std_Uninitialized_move_52180((void*)object[0], (void*)object[1], records, object);
    } catch (...) {
        char* newBuffer = ReturnArgument_55a00((char*)object);
        sub_141456740(newBuffer, (char*)records);
        throw;
    }
    return std_vector_Change_array_55540((char*)object, (char*)records, size, capacity);
}
