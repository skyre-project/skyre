// name: BSPlatform_DispatchRecordWithCallback  // src: GUESS (confidence: low) (copies record, passes it plus inline std::function callback to sub_1412568c0, then destroys input)
// Copies a record, invokes sub_1412568c0 with an inline std::function callback, and destroys the input record.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Rec {
    char data[40];
};

struct ArgGuard {
    char* p;
    __forceinline ~ArgGuard() {
        // Unwind anchor for the record argument
    }
};
}  // namespace

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_ReleaseId(void* self, void* a2, void* callbackHolder);  // 1412568c0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* vtbl_1418f3818;
extern "C" char* DAT_1431e0138;

extern "C" void sub_1405aeed0(Rec* record /* src: GUESS (medium) */) {
    try {
        void* callback[8];  // src: GUESS (medium) inline std::function-style storage
        callback[0] = &vtbl_1418f3818;
        callback[7] = &callback[0];
        Rec copy;  // src: GUESS (medium) working copy of the input record
        Rec* copyRet = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, record);  // src: GUESS (low) returned copy pointer
        BSPlatform_BSBethesdaPlatform_CallProvider_ReleaseId(g_pBSPlatform_BSBethesdaPlatform, copyRet, callback);
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor(record);
}
