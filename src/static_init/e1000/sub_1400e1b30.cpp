// name: `dynamic initializer for 'hkxAttributeHolderClass''  // src: LE_MAP (order: between 1400e1ad0 and 1400e1ba0, callees or strings agree)
// sub_1400e1b30: calls sub_140ab1660 with registration args (hkxAttributeHolder type info).
#include "global_names.h"  // global names
extern "C" char DAT_143271de0[];
extern "C" char DAT_141a15340[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13808[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int size,
                                   long long s5, int s6, long long s7, int s8,
                                   void* s9, int s10, long long s11, long long s12,
                                   int s13, int s14);

extern "C" long long sub_1400e1b30() {
    return hkClass_ctor((void*)DAT_143271de0, (const char*)str_hkxAttributeHolder,
                         (void*)hkReferencedObjectClass, 0x20,
                         0, 0, 0, 0,
                         (void*)DAT_141a13808, 1, 0, 0,
                         0, 1);
}
