// name: std::_Func_impl_no_alloc::_Do_call_1405862e0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// Builds a {fn, 0} record, calls sub_1405f4680(DAT_1432049c0, 0x160, &rec, 0), then clears DAT_143210e5c to 0.0f.
#include <windows.h>
#include "global_names.h"  // global names

typedef long long (*FnPtr)();

extern "C" long long BSPlatform_BSBethesdaPlatform_GetWalletBalanceAsync();  // 141257640
extern "C" long long BNETRequester_StartRequest_f4680(void* obj, unsigned int size, void* rec, unsigned char*);  // 1405f4680
extern "C" void* DAT_1432049c0;
extern "C" float DAT_143210e5c;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405862e0() {
    struct Rec {
        FnPtr fn;
        int v;
    };
    Rec request;
    request.fn = BSPlatform_BSBethesdaPlatform_GetWalletBalanceAsync;
    request.v = 0;
    try {
        BNETRequester_StartRequest_f4680(g_pRequester, 0x160, &request, 0);
    } catch (...) {
        throw;
    }
    g_PeriodicTimerDispatch_float_4 = 0.0f;
}
