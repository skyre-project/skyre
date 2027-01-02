// name: BethesdaNet::ErrorMessageText  // src: GUESS (confidence: medium) (error-text selector in the BethesdaNet middleware; the HTTP status 0x191 is 401)
// sub_1413ae790: returns the error text for an HTTP status code. For 401 it starts from the "possible causes" text, otherwise from the
// default text. If that text is non-empty it is returned. If it is empty, the text stored in the owner's record at +0x2C0 is returned
// when the record exists; otherwise the call is passed on to sub_1413d67b0 with the same arguments.
#include "global_names.h"  // global names
#include "types/bnet__Request.h"

// Strings in .rdata; src: GUESS (confidence: medium) (the text used when the status is 401, and the default text)
extern "C" char DAT_141b04100;
extern "C" char DAT_141b58020;

// The fallback that handles an empty text; src: GUESS (confidence: low) (tail-called with the same two arguments)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */, int statusCode /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413ae790(bnet__Request* owner /* src: GUESS (high) */, int statusCode /* src: GUESS (high) */) {
    const char* text = (statusCode == 0x191) ? &str_PossibleCausesInvalidOrMissingXClientAPI_2 : &str_Empty_19;
    if (*text)
        return text;
    const char* record = owner->callback ? (char *)owner->callback + 0x2C0 : nullptr;
    if (record)
        return record;
    return bnet_Request_GetDefaultErrorMessage(owner, statusCode);
}
