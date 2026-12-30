#include "global_names.h"
// name: ErrorText::GetHelpText  // src: GUESS (confidence: medium) (the Bethesda.net error-text lookup; returns the help text for an HTTP status code)
// sub_1413bb2f0: returns the help text for an HTTP status code. 400 and 401 map to fixed messages; any other code uses the
// text stored in the object's text slot when it is set, and otherwise falls through to the shared default text.

namespace {
// The part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_1413bb2f0_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (a text block; the message is at +0x2B8); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bb2f0_owner) == 0x23030, "Struct_1413bb2f0_owner layout");
}

// The fixed message strings; src: GUESS (confidence: medium) (the text of the 400 and 401 errors)
extern "C" const char DAT_141b03bd8;  // "Possible causes: Empty or malformed JSON request body" (400)
extern "C" const char DAT_141b03c20;  // "Possible causes: Invalid or missing X-Client-API-key header" (401)

// The shared default text, reached by a tail jump; src: GUESS (confidence: low) (returns the default message for other codes)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413bb2f0_owner* owner /* src: GUESS (high) */, int statusCode /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bb2f0(Struct_1413bb2f0_owner* owner /* src: GUESS (high) */, int statusCode /* src: GUESS (high) */) {
    if (statusCode == 0x190)
        return &str_PossibleCausesEmptyOrMalformedJSON;
    if (statusCode == 0x191)
        return &str_PossibleCausesInvalidOrMissingXClientAPI;
    if (owner->callback)
        return reinterpret_cast<const char*>(owner->callback + 0x2B8);
    return bnet_Request_GetDefaultErrorMessage(owner, statusCode);
}
