// name: std::vector<0x30>::_Reallocate  // src: GUESS (confidence: high) (allocate a2*0x30 bytes, fill via std::_Uninitialized_move<> (EH rollback on throw), then tail-call std::vector::_Change_array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127ac10: allocate a2*0x30 bytes, fill via sub_141279900 (EH rollback on throw), then tail-call sub_14127aaf0.
#include "global_names.h"  // global names
extern "C" void std_Uninitialized_move_0x30(char* a, char* b, char* c, char* d);  // 141279900
extern "C" long long std_vector_Change_array_7aaf0(char* a, char* b, long long c, long long d);  // 14127aaf0
extern "C" char* ReturnArgument_7ac00(char* a);  // 14127ac00
extern "C" void sub_14127acf0(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14127ac10(long long* object /* src: GUESS (low) */, long long capacity /* src: GUESS (medium) */) {
    long long size = (object[1] - object[0]) / 0x30;
    char* items = (char*)g_bnet_ModDetails_dtor_pItem(0x30 * capacity);
    try {
        std_Uninitialized_move_0x30((char*)object[0], (char*)object[1], items, (char*)object);
    } catch (...) {
        char* newBuffer = ReturnArgument_7ac00((char*)object);
        sub_14127acf0(newBuffer, items);
        throw;
    }
    return std_vector_Change_array_7aaf0((char*)object, items, size, capacity);
}
