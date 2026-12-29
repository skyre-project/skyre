#include "global_names.h"
// name: BSPlatform::BSTitleStorage::RequestStatus  // src: GUESS (confidence: medium) (build stack _Func_impl_no_alloc (vtbl 0x141ad1a88, a1 in slot 1, self in slot 7) and forward to bnet::TitleStorage::Get(a1, 0x20, 0, 0, &obj))
// sub_14127bb60: build stack _Func_impl_no_alloc (vtbl 0x141ad1a88, a1 in slot 1, self in slot 7) and forward to sub_14127bbb0(a1, 0x20, 0, 0, &obj)
extern "C" char DAT_141ad1a88[];
extern "C" long long bnet_TitleStorage_Get(long long a1, unsigned int size, int r8, int r9, void* obj);  // 14127bbb0

extern "C" long long sub_14127bb60(long long a1) {
    void* v2[9];
    v2[0] = std_Func_impl_no_alloc_lambda_a7f72a51e724fbe431bed4fb483d2746_void_BSPlatform_BNetResult_std_shared_ptr_unsig;
    v2[1] = (void*)a1;
    v2[7] = v2;
    return bnet_TitleStorage_Get(a1, 0x20, 0, 0, v2);
}
