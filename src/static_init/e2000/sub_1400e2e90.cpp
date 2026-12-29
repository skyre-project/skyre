// name: `dynamic initializer for 'hkxSparselyAnimatedStringClass''  // src: LE_MAP (order: between 1400e2e30 and 1400e2f00, callees or strings agree)
// Calls sub_140ab1660 to register the hkxSparselyAnimatedString class descriptor (14 args: 4 reg + 10 stack).
#include "global_names.h"  // global names
extern "C" char DAT_1432720b0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a14380[];
extern "C" char DAT_141a15448[];
extern "C" long long hkClass_ctor(void* rcx, void* rdx, void* r8, int r9d,
                                   void* a5, int a6, void* a7, int a8,
                                   void* a9, int a10, void* a11, void* a12,
                                   int a13, int a14);

extern "C" long long sub_1400e2e90() {
    return hkClass_ctor(DAT_1432720b0, str_hkxSparselyAnimatedString, hkReferencedObjectClass, 0x30,
                         (void*)0, 0, (void*)0, 0,
                         DAT_141a14380, 2, (void*)0, (void*)0,
                         0, 2);
}
