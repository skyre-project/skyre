// name: BethesdaNet::GetErrorMessage  // src: GUESS (confidence: low) (name from the error-text strings; no RTTI or symbol for this function)
// sub_1413be960: returns a text for the HTTP status. For 401 (0x191) it is the "possible causes" text, otherwise the
// default text. If that text is empty, it returns the text stored in the client object at +0x23028 (offset 0x2B8 into
// that buffer), or tail-calls sub_1413d67b0 when there is none.
#include "global_names.h"  // global names
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */, int status /* src: GUESS (high) */);  // 1413d67b0

extern "C" char DAT_141b04100;  // "Possible causes" text for 401  // src: GUESS (confidence: medium) (string)
extern "C" char DAT_141b58020;  // default text  // src: GUESS (confidence: medium) (string)

extern "C" const char* sub_1413be960(bnet__Request* self /* src: GUESS (high) */, int status /* src: GUESS (high) */) {
    const char* result = (status == 0x191) ? &str_PossibleCausesInvalidOrMissingXClientAPI_2 : &str_Empty_19;
    if (*result)
        return result;

    const char* text = (const char *)self->callback;
    if (text)
        return text + 0x2B8;

    return bnet_Request_GetDefaultErrorMessage(self, status);
}
