// name: std::_Func_impl::New_TwoValues  // src: GUESS (confidence: medium) (allocate 0x18-byte object {vtbl=off_141AF1CC8, *a1, *a2})
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141344860: allocate 0x18-byte object {vtbl=off_141AF1CC8, *a1, *a2}
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141af1cc8[];

extern "C" void* sub_141344860(long long* a1, long long* secondPtr /* src: GUESS (medium) */) {
    long long* result = (long long*)g_bnet_ModDetails_dtor_pItem(0x18);
    long long second = *secondPtr;
    long long first = *a1;
    result[0] = (long long)bnet_JobThread_Function_vftable;
    result[1] = first;
    result[2] = second;
    return result;
}
