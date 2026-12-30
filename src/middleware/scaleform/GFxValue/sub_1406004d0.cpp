// name: MessageOfTheDay_HasUnseen  // src: GUESS (confidence: low) (whether the platform is logged in and has a message that was not shown yet)
#include "types/Struct_1406003c0.h"
#include "global_names.h"  // global names
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned char sub_1412566f0(char* a, void* b);
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_GetCuratedList(void* a, void* b, void* c);  // 141256610
extern "C" char DAT_141900800[];
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_143211b48;

// Conditionally init and dispatch a lambda via sub_141256610 when flag byte at +0xA is set.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1406004d0() {
    long long result = (long long)g_pBSPlatform_BSBethesdaPlatform;
    Struct_1406003c0* a = (Struct_1406003c0*)g_pBSPlatform_BSBethesdaPlatform;
    if (a->unk0A) {
        if (!(unsigned)BSFixedString_length((char* const*)&g_strMarketplaceHashKey))
            sub_1412566f0((char*)a, &g_strMarketplaceHashKey);
        void* callback[9];
        callback[0] = std_Func_impl_no_alloc_lambda_43772032f348a7d25a53934cb89c2c42_void_BSPlatform_BNetResult_unsigned_int64_char;
        callback[7] = callback;
        return BSPlatform_BSBethesdaPlatform_Mods_GetCuratedList(g_pBSPlatform_BSBethesdaPlatform, g_strMarketplaceHashKey, callback);
    }
    return result;
}
