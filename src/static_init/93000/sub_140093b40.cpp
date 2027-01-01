// name: StaticInit_GlobalsA_B_Atexit  // src: GUESS (confidence: medium) (constructs two adjacent globals in order, then registers atexit dtor; compiler-generated static init)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211b00[];
extern "C" void BSTArray_dtor_92780();  // 141792780

extern "C" void sub_140093b40() {
    static_object::Array(g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator, BSTArray_dtor_92780);
}
