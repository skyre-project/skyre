// name: bnet::Catalog::NewCategoryPathResponse  // src: GUESS (confidence: medium) (Allocate 0x310-byte object via global allocator slot, zero first four qwords, return it)
// Allocate 0x310-byte object via global allocator slot, zero first four qwords, return it.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];

extern "C" unsigned long long* sub_14143cbe0(void) {
    unsigned long long* r = (unsigned long long*)(*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x310);
    r[0] = 0;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0;
    return r;
}
