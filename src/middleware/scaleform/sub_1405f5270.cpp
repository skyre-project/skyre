// name: BNETRequester::RequestCuratedList  // src: GUESS (confidence: medium) (starts the platform's RequestCuratedList and tracks the operation with a state number)
// Starts a request; sub_1405fa6f0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419000d8[];  // vtable of the callback
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestCuratedList(BethesdaPlatform* platform, const void* what, bethesda::Callback* callback);  // 141256530
extern "C" void BNETRequestList_AddWithValue(bethesda::PendingRequests* pending, unsigned requestId, const char* name, long long operation,
                              unsigned state);  // keeps the operation with a state

extern "C" long long sub_1405f5270(bethesda::Requester* self, unsigned requestId, const void* what, unsigned state) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, nullptr);
    bethesda::Callback callback(std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable, BNETRequester_OnRequestDone_fa6f0);
    const long long operation = BSPlatform_BSBethesdaPlatform_RequestCuratedList(g_pBSPlatform_BSBethesdaPlatform, what, &callback);
    if (operation == bethesda::kNoOperation)
        BNETRequester_QueueRequestResponse(self, requestId, nullptr, bethesda::kRequestNotStarted);
    else
        BNETRequestList_AddWithValue(self->Pending(), requestId, nullptr, operation, state);
    return operation;
}
