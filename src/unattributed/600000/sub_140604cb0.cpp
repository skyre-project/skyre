// name: RegisterOnceCallback  // src: GUESS (confidence: low) (guarded by one-time flag, builds stack std::function-style functor, passes it to sub_140604800)
// sub_140604cb0: if byte flag clear, build stack _Func_impl_no_alloc (vtbl, self ptr) and call sub_140604800.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char QueryCreationClubEntitlements(void* p);  // 140604800
extern "C" char DAT_1432147a4;
extern "C" char DAT_141904be8[];
extern "C" char sub_140604cb0() {
    char ret;  // src: GUESS (low) uninitialised return slot kept from the original
    if (!g_DeferredCallbackRegistry_Flush_flag) {
        void* funcImpl[9];  // src: GUESS (medium) stack-built _Func_impl_no_alloc
        funcImpl[0] = std_Func_impl_no_alloc_lambda_02b6bb394f6fb3644a63315e6f3f7efd_void_bool_vftable;
        funcImpl[7] = funcImpl;
        return QueryCreationClubEntitlements(funcImpl);
    }
    return ret;  // src: GUESS (low)
}
