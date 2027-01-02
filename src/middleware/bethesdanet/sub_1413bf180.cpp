#include "global_names.h"
#include "types/bnet__Request.h"
// name: BethesdaNet::GetErrorHelpText  // src: GUESS (confidence: medium) (returns the help text for a service error code; the name is from what the function does)
// sub_1413bf180: returns the "Possible causes" help text for a known service error code. Any other code gives the text stored in the
// context object if one is set, otherwise the default text from sub_1413d67b0.

// Help strings in the executable's read-only data; src: EXE (addresses of the string literals)
extern "C" const char DAT_141b079e0[];  // "Invalid or missing JSON parameters"
extern "C" const char DAT_141b03c20[];  // "Invalid or missing X-Client-API-key header"
extern "C" const char DAT_141b07a20[];  // "Can't update external username for this scheme"
extern "C" const char DAT_141b07a68[];  // "External account not linked"
extern "C" const char DAT_141b03ce0[];  // "Error verifying external authentication"

// Fallback text when the context has none; src: GUESS (confidence: medium) (the tail target of the default path)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* context /* src: GUESS (high) */, int errorCode /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bf180(bnet__Request* context /* src: GUESS (high) */, int errorCode /* src: GUESS (high) */) {
    switch (errorCode) {
    case 0x190:
        return str_PossibleCausesInvalidOrMissingJSON;
    case 0x191:
        return str_PossibleCausesInvalidOrMissingXClientAPI;
    case 0x193:
        return str_PossibleCausesCanTUpdateExternalUsername;
    case 0x194:
        return str_PossibleCausesExternalAccountNotLinked;
    case 0x19C:
        return str_PossibleCausesErrorVerifyingExternal;
    }
    char* text = (char *)context->callback;
    if (text)
        return text + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(context, errorCode);
}
