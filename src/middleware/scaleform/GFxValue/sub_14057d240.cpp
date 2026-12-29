// name: LoginMenu::AcceptLegalDocument  // src: GUESS (confidence: medium) (sends the acceptance of a document; the answer goes to the function that ticks the document off)
// Tells the server that the player accepts the document. If the request can't be started, the menu shows the error.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418efa58[];  // vtable of the callback
extern "C" void LoginMenu_OnLegalDocumentAccepted(unsigned error, long long operation, int documentId);  // 14057d090
extern "C" long long BSPlatform_BSBethesdaPlatform_AcceptLegalDocument(BethesdaPlatform* platform, unsigned documentId, bethesda::Callback* callback);  // 141253e00
extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0

extern "C" void sub_14057d240(unsigned documentId) {
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_int_void_BSPlatform_BNetResult_unsigned, LoginMenu_OnLegalDocumentAccepted);
    if (BSPlatform_BSBethesdaPlatform_AcceptLegalDocument(g_pBSPlatform_BSBethesdaPlatform, documentId, &callback) == bethesda::kNoOperation)
        BNetAccountMenu_OnLoginError(bethesda::kRequestNotStarted);
}
