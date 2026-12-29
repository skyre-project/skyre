// name: BSPlatform::BSBethesdaPlatform::SendDownloadEvent  // src: GUESS (confidence: low) (starts the telemetry event of the next function and does not wait for it)
// Reports a download. Nobody waits for the answer. The content is passed by value and destroyed here.
#include "bs_bethesda_platform.h"
#include "global_names.h"

struct EventData {
    const char* name;                   // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
extern "C" char DAT_141acd830[];  // vtable of a function that does nothing
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* self);  // 14125b070: the content's text
extern "C" unsigned long long BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(const EventData* data, msvc::Function* onResult);  // 1412b9fa0

extern "C" BNetResult sub_141257290(const BethesdaPlatform* self, ContentData* content) {
    constexpr BNetResult kStarted = (BNetResult)0;
    BNetResult result = BNetResult::kDisabled;
    if (self->isEnabled) {
        EventData data = {};
        data.name = BSPlatform_ContentId_GetText(content);
        msvc::Function onResult;
        *(const void**)onResult.room = std_Func_impl_no_alloc_lambda_80e2e0f50672477a8675c2e7f942e847_void_BSPlatform_BNetResult_unsigned_int64_vftab;
        onResult.callable = (msvc::FunctionImplementation*)onResult.room;
        if (BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(&data, &onResult) != kNoOperation)
            result = kStarted;
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
