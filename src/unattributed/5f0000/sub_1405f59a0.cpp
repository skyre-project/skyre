// name: ProcessRequestThroughCallbackTable  // src: GUESS (confidence: low) (gates on a flag at singleton+0x11f, builds an 8-slot callback table, dispatches to a handler, return)
// sub_1405f59a0: dispatch a request through the singleton's callback table; -1 on failure paths.
#include "types/Struct_1405f3c30.h"
#include "types/BSWin32SystemUtility.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1405f59a0_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f59a0_callResult;
namespace {
struct Guard {
    void* p;
    Guard(void* q) : p(q) {}
    ~Guard() {}
};
}
struct Rec;
extern "C" void BNETRequester_QueueRequestResponse(void* p1, unsigned int requestCode, void* srcName, unsigned int p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_WithId(char* self, Rec* a2, char* callbackHolder);  // 141257860
extern "C" void BNETRequester_OnRequestDone_fa810(int requestKind, long long key, void* responseCtx);  // 1405fa810
extern "C" char DAT_1419000d8[];
extern "C" void* DAT_1431e0138;

extern "C" long long sub_1405f59a0(Struct_1405f3c30* owner /* src: GUESS (low) */, unsigned requestId /* src: GUESS (medium) */, long long requestData /* src: GUESS (medium) */) {
    void* callbackTable[8];  // src: GUESS (medium) -- entries 0, 1, 7 are set below
    char guardBuf[48];  // src: GUESS (low) -- storage behind Guard
    if (*((char*)BSWin32SystemUtility_func() + 0x11f) == 0) {
        BNETRequester_QueueRequestResponse(owner, requestId, (unsigned char*)requestData, 0x30);
        return -1;
    } else {
        callbackTable[0] = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable;
        callbackTable[1] = (void*)BNETRequester_OnRequestDone_fa810;
        callbackTable[7] = callbackTable;
        Guard guard(guardBuf);  // src: GUESS (medium) -- RAII wrapper, dtor is empty
        Opaque_1405f59a0_callResult* callResult = (Opaque_1405f59a0_callResult*)BSPlatform_ContentId_ContentId_FromPath(guard.p, (void*)requestData);  // src: GUESS (medium)
        long long handlerResult = BSPlatform_BSBethesdaPlatform_CallProvider_WithId((char*)g_pBSPlatform_BSBethesdaPlatform, (Rec*)callResult, (char*)callbackTable);  // src: GUESS (medium)
        s64 returnValue = handlerResult;  // src: GUESS (medium)
        if (handlerResult == -1)
            BNETRequester_QueueRequestResponse(owner, requestId, (unsigned char*)requestData, 2);
        else
            BNETRequestList_Add((char*)&owner->pendingRequests, requestId, (void*)requestData, (void*)handlerResult);
        return returnValue;  // src: GUESS (low)
    }
}
