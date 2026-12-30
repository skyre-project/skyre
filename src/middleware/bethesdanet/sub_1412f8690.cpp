// name: bnet_std::Functional::Callable::New_TwoValues  // src: GUESS (confidence: medium) (allocate 0x18-byte object via IAT allocator, set vtable, copy two qwords from *a1/*a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f8690: allocate 0x18-byte object via IAT allocator, set vtable, copy two qwords from *a1/*a2
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae6c30[];

extern "C" void* sub_1412f8690(long long* leftRef /* src: GUESS (medium) */, long long* rightRef /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    long long second = *rightRef;
    long long first = *leftRef;
    result[0] = DAT_141ae6c30;
    result[1] = (void*)first;
    result[2] = (void*)second;
    return result;
}
