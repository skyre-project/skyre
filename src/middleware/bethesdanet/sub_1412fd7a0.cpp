// name: bnet::SendStartInformation  // src: GUESS (confidence: medium) (sends the event "Information" with product, library and platform)
// Tells the telemetry service which product runs with which library on which platform.
#include "bnet_b_fixed_string.h"
#include "bnet_library_options.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

using AnswerText = bnet::FixedString<500>;

extern "C" char DAT_141addbf8[];  // vtable
extern "C" const bnet::ProductInfo* bnet_GetLibrarySettings();  // 1412fc810: the library's settings
extern "C" const char* GetGlobal_90fe0();  // 141290fe0: version of the system
extern "C" const char* GetGlobal_90ea0();  // 141290ea0: version of the library
extern "C" const char* GetGlobal_90e90();  // 141290e90: its type
extern "C" bnet::FixedString<0x830>* FixedString_FixedString_Format_8d9c0(bnet::FixedString<0x830>* self, const char* format, ...);  // 14128d9c0: Format
extern "C" void std_shared_ptr_dtor_81f80(bnet::AsyncOperationProxy* self);  // 141281f80: destructor

// A callback that calls nothing: nobody waits for the answer.
struct IgnoreAnswer : bnet::TextCallback<500> {
    __forceinline IgnoreAnswer() {
        callable.object = nullptr;
        callable.deleter = nullptr;
        bnet::ClearParams(&params);
        params.userData = nullptr;
        hasAnswer = false;
        vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    }
    __forceinline ~IgnoreAnswer() {
        ((bnet::Vector<char>*)&params.answer)->FreeBlock();
        if (callable.deleter)
            callable.deleter(callable.object);
    }
};

extern "C" void bnet_StartSessionRequest_f6510(bnet::AsyncOperationProxy* result, const char* event, const char* text, long long unk4, const IgnoreAnswer* callback);  // 1412f6510: sends an event

extern "C" void sub_1412fd7a0() {
    bnet::LocalFixedString<0x830> text;
    const char* productVersion = bnet_GetLibrarySettings()->version.text;
    const char* productName = bnet_GetLibrarySettings()->name.text;
    const char* systemVersion = GetGlobal_90fe0();
    const char* libraryVersion = GetGlobal_90ea0();
    const char* libraryType = GetGlobal_90e90();
    FixedString_FixedString_Format_8d9c0(&text,
                                         "\"format_version\": %d, \"product_info\": { \"name\": \"%s\", \"version\": \"%s\" }, \"bdk_info\": { \"type\": \"%s\", \"version\": \"%s\" }, "
                                         "\"target_info\": { \"platform\": \"%s\", \"version\": \"%s\" }",
                                         1, productName, productVersion, libraryType, libraryVersion, "Windows PC", systemVersion);
    IgnoreAnswer callback;
    bnet::AsyncOperationProxy operation;
    bnet_StartSessionRequest_f6510(&operation, "Information", text.Get(), 1, &callback);
    std_shared_ptr_dtor_81f80(&operation);
}
