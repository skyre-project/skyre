// name: BNETRequester::QueueIntResponse  // src: GUESS (confidence: medium) (makes a std::shared_ptr<BNETRequester::IntRequestResponse> and puts it into the queue at +0x48 of the requester)
// sub_1405f8320: Bethesda.net has answered a request with a number. Puts the answer, with what is known of the request, into
// the queue that the game empties once per frame.
#include "bs_string_raw.h"
#include "msvc_shared_ptr.h"

extern "C" void BNETRequester_QueueResponse(void* queue, void* response);  // 1405f7ea0: appends to the queue, drops the reference

extern "C" char vtbl_1418ffd08[];  // std::_Ref_count_obj<BNETRequester::IntRequestResponse>

namespace {
struct RequestInfo {  // src: SHAPE
    int unk00;  // 00
    int _pad_04;
    BSStringRaw name;                   // 08  // src: GUESS (confidence: low)
    int unk18;                          // 18
    int unk1C;                          // 1C
    BSStringRaw error;                  // 20  // src: GUESS (confidence: low)
};
static_assert(sizeof(RequestInfo) == 0x30, "RequestInfo layout");

struct IntRequestResponse {  // BNETRequester::IntRequestResponse  src: EXE (RTTI); fields src: SHAPE
    int unk00;  // 00
    int _pad_04;
    BSStringRaw name;                   // 08  // src: GUESS (confidence: low)
    int result;                         // 18  // src: GUESS (confidence: medium)
    int _pad_1C;
    int unk20;                          // 20
    int unk24;                          // 24
    BSStringRaw error;                  // 28  // src: GUESS (confidence: low)
    int value;                          // 38  // src: GUESS (confidence: medium)
    int _pad_3C;
};
static_assert(sizeof(IntRequestResponse) == 0x40, "IntRequestResponse layout");

struct CountedResponse {  // std::_Ref_count_obj
    const void* vtbl;                   // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
    IntRequestResponse response;        // 10
};
static_assert(sizeof(CountedResponse) == 0x50, "CountedResponse layout");
}

extern "C" void sub_1405f8320(char* requester /* src: GUESS (medium) */, int result /* src: GUESS (medium) */, const RequestInfo* request /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    const char* name = BSStringRaw::OrEmpty(request->name.data);  // src: GUESS (low)
    auto* counted = (CountedResponse*)game::Allocate(sizeof(CountedResponse));  // src: GUESS (high)
    if (counted) {
        counted->uses = 1;
        counted->weaks = 1;
        counted->vtbl = vtbl_1418ffd08;
        counted->response.unk00 = request->unk00;
        counted->response.name.Construct(name);
        counted->response.result = result;
        counted->response.error.data = nullptr;
        counted->response.error.length = 0;
        counted->response.error.capacity = 0;
        counted->response.value = value;
    }

    IntRequestResponse* response = &counted->response;  // src: GUESS (high)
    response->unk20 = request->unk18;
    response->unk24 = request->unk1C;
    BSString_Set_0d710(&response->error, BSStringRaw::OrEmpty(request->error.data), 0);

    msvc::RefCount* count = (msvc::RefCount*)counted;  // src: GUESS (high)
    if (count)
        _InterlockedIncrement(&count->uses);
    msvc::SharedPointer queued = {response, count};  // src: GUESS (high)
    constexpr int kResponseQueue = 0x48;  // src: GUESS (high) its place in the requester
    BNETRequester_QueueResponse(requester + kResponseQueue, &queued);
    if (count)
        count->Release();
}
