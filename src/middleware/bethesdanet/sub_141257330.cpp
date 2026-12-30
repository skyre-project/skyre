// name: BSPlatform::BSBethesdaPlatform::Mods_Telemetry_SendBinaryDownloadEndEvent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_Telemetry_SendBinaryDownloadEndEvent; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141acd868[];
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" long long BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent(unsigned long long* a1, long long src);  // 1412ba180

namespace {
struct Guard3 {
    void* a;
    void* b;
    void* c;
    ~Guard3() {}
};
}

// Looks up a func slot via sub_14125b070; on success clears the result to 0 and always runs sub_14125ad10.
extern "C" unsigned int sub_141257330(char* self /* src: GUESS (medium) */, char* contentId /* src: GUESS (medium) */) {
    unsigned int result = 4;
    if (self[9]) {
        Guard3 g = {0, 0, 0};
        void* callbackStorage[8];
        g.a = BSPlatform_ContentId_GetText(contentId);
        callbackStorage[0] = std_Func_impl_no_alloc_lambda_8fad2c034f9e2984e0579126ca8623cd_void_BSPlatform_BNetResult_unsigned_int64_vftab;
        callbackStorage[7] = callbackStorage;
        if (BSPlatform_Mods_Telemetry_SendBinaryDownloadEndEvent((unsigned long long*)&g, (long long)callbackStorage) != -1LL)
            result = 0;
    }
    BSPlatform_ContentId_dtor(contentId);
    return result;
}
