// name: bnet::NewSessionResponse  // src: GUESS (confidence: medium) (Allocate 0x2E88-byte block via global allocator pointer and zero its first four qwords)
// Allocate 0x2E88-byte block via global allocator pointer and zero its first four qwords.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;

extern "C" __int64* sub_141431ac0(void) {
    __int64* result = (__int64*)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x2E88);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    return result;
}
