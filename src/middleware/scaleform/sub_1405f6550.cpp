// name: BNETRequester::StartRequest_1405f6550  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; keeps operation and name in the requester)
// Starts a request and remembers it as the current one; sub_1405fa040 gets the answer. Returns the operation's number, -1 if there is none.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

namespace {
struct CurrentRequest {
    char unk00[0x78];                   // 00
    long long operation;                // 78
    char name[0x10];                    // 80  BSString
};
static_assert(offsetof(CurrentRequest, name) == 0x80, "layout");
}  // namespace

extern "C" char DAT_1418fff88[];  // vtable of the callback
extern "C" void sub_1405fa040(int id, void*, void*);
extern "C" long long BSPlatform_BSBethesdaPlatform_StartUpload_FromText(BethesdaPlatform* platform, const void* first, const void* second, bethesda::Callback* callback);  // 141257950
extern "C" bool BSString_Set_0d710(void* string, const char* text, unsigned reserve);  // 14010d710: BSString::Set

extern "C" long long sub_1405f6550(bethesda::Requester* self, unsigned requestId, const char* name, const void* first,
                                   const void* second) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_char_const_ptr64_void_BSPlatform_BNetRe, sub_1405fa040);
    const long long operation = bethesda::TrackRequest(self, requestId, name, BSPlatform_BSBethesdaPlatform_StartUpload_FromText(g_pBSPlatform_BSBethesdaPlatform, first, second, &callback));
    if (operation != bethesda::kNoOperation) {
        auto* current = (CurrentRequest*)self;
        current->operation = operation;
        BSString_Set_0d710(current->name, name, 0);
    }
    return operation;
}
