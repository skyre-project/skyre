// name: BethesdaNet::ErrorTextForStatus  // src: GUESS (confidence: medium) (error-text selector in the Bethesda.net middleware; the status 0x191 is HTTP 401)
// sub_1413be490: returns the message text for an HTTP status. A 401 gets the API-key hint; other statuses get the default text.
// If that text is empty, it uses the text stored in the owner at +0x23028 (+0x2B8), or tail-calls the fallback when that is null.
#include "global_names.h"  // global names
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner, int status);  // 1413d67b0
extern "C" const char DAT_141b04100[];  // src: GUESS (confidence: medium) (text: "Possible causes: ... X-Client-API-key header")
extern "C" const char DAT_141b58020[];  // src: GUESS (confidence: medium) (default error text)

extern "C" const char* sub_1413be490(void* owner /* src: GUESS (high) */, int status /* src: GUESS (high) */) {
    const char* text = (status == 0x191) ? str_PossibleCausesInvalidOrMissingXClientAPI_2 : str_Empty_19;
    if (*text)
        return text;

    bnet__Request* self = (bnet__Request*)owner;
    if (self->callback)
        return (char *)self->callback + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(owner, status);
}
