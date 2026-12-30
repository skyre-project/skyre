// name: Marketplace_HandleBalanceCommand  // src: GUESS (confidence: low) (for command 0x49 asks the platform with request 0x15F, for 0x4B calls a kept object)
// sub_140585fb0: dispatches on a1 (0x49 / 0x4B) to a registration call or a cached-object vtable call.
#include "global_names.h"  // global names
extern "C" unsigned int Return0x92068();  // 141274e30
extern "C" long long BSPlatform_BSBethesdaPlatform_GetWalletBalanceAsync(char* self, char* a2);  // 141257640
extern "C" long long BNETRequester_StartRequest_f4680(void* a, unsigned int b, void* c, unsigned char*);  // 1405f4680
extern "C" void MarketplaceMenu_ShowError(void* a, unsigned int b);  // 14057f5d0
extern "C" void* DAT_1432049c0;
extern "C" void* DAT_143210e60;
extern "C" long long DAT_143210e70;
extern "C" long long DAT_143210e78;
extern "C" char DAT_143210e69;
extern "C" char DAT_1420b4370[];
extern "C" char DAT_1417c93d0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140585fb0(int commandId /* src: GUESS (medium) */) {
    if (commandId == 0x49) {
        struct {
            void* fn;
            int n;
        } balanceRequest;
        balanceRequest.fn = (void*)BSPlatform_BSBethesdaPlatform_GetWalletBalanceAsync;
        balanceRequest.n = 0;
        long long r = BNETRequester_StartRequest_f4680(g_pRequester, 0x15f, &balanceRequest, 0);
        if (r == -1) {
            if (g_InitGlobalManagerState_ptr)
                MarketplaceMenu_ShowError(g_InitGlobalManagerState_ptr, r + 3);
        }
        return 1;
    }
    if (commandId != 0x4b)
        return 0;
    if (*(long long*)((void* (*)(void*))(*(void**)import_SteamInternal_ContextInit))(g_Marketplace_HandleBalanceCommand_data) != 0) {
        void** p = (void**)((void* (*)(void*))(*(void**)import_SteamInternal_ContextInit))(g_Marketplace_HandleBalanceCommand_data);
        void* obj = *p;
        char* vt = *(char**)obj;
        unsigned int v = Return0x92068();
        (*(void (**)(void*, unsigned int, int))(vt + 0xf8))(obj, v, 0);
        g_Marketplace_HandleBalanceCommand_qword = g_InitGlobalManagerState_ptr_2;
        g_InitGlobalManagerState_flag_2 = 1;
        return 1;
    }
    return 1;
}
