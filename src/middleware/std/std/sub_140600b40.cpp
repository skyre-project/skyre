#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Do_call_140600b40  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,char const *>)
// sub_140600b40: if (*a2 == 0) { sub_140ce2240(&DAT_1420b4c48, *a4, 0); if (DAT_1420b4c48 != DAT_1420b4c58) sub_14095b110(); }
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int DAT_1420b4c48;
extern "C" int DAT_1420b4c58;

extern "C" int sub_140600b40(long long unusedArg /* src: GUESS (low) */, int* flagArg /* src: GUESS (low) */, long long a3, long long* textRef /* src: GUESS (low) */) {
    int result;
    try {
        if (!*flagArg) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&g_uiMarketplaceCurrentHash, (const char*)*textRef, 0);
            result = uiMarketplaceUpdatedHash_General;
            if (g_uiMarketplaceCurrentHash != uiMarketplaceUpdatedHash_General)
                MainMenu_SendMenuProperties_On_5b110();
        }
    } catch (...) {
        throw;
    }
    return result;
}
