// name: bnet::SetStepResult  // src: GUESS (confidence: medium) (stores response and error in results[step] and marks it set; called by login and session steps)
// Notes the result of one step of an operation.
#include "bnet_callback.h"

struct StepResult : bnet::HttpResponseInfo {
    bool isSet;                         // 428
    char pad429[7];                     // 429
    unsigned long long error;           // 430
};
static_assert(offsetof(StepResult, error) == 0x430, "StepResult layout");
static_assert(sizeof(StepResult) == 0x438, "StepResult size");

extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t length);  // 14128baf0: Append

static __forceinline void Assign(bnet::InlineString<512>* to, const bnet::InlineString<512>* from) {
    to->Clear();
    FixedString_Append_8baf0(to, from->text, from->length);
}
static __forceinline void Assign(bnet::HttpResponseInfo* to, const bnet::HttpResponseInfo* from) {
    to->status = from->status;
    to->code = from->code;
    Assign(&to->serverMessage, &from->serverMessage);
    Assign(&to->additionalInformation, &from->additionalInformation);
}

extern "C" void sub_1414250e0(StepResult* results, int step, unsigned long long error, const bnet::HttpResponseInfo* response) {
    StepResult* result = &results[step];
    Assign(result, response);
    result->error = error;
    result->isSet = true;
}
