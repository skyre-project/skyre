#include "global_names.h"
#include "types/bnet__Request.h"
// name: BethesdaNet::ErrorDetailsText  // src: GUESS (confidence: medium) (returns the help text for a web error code; the name is a guess from the strings)
// sub_141425da0: returns the "possible causes" text for HTTP-style codes 0x190 and 0x191. Other codes use the text stored in the owner object, or the default text.

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner, int code);  // 1413d67b0
extern "C" const char DAT_141b13a68[];  // src: EXE (text for code 0x190)
extern "C" const char DAT_141b13dd0[];  // src: EXE (text for code 0x191)

extern "C" const char* sub_141425da0(bnet__Request* owner /* src: GUESS (high) */, int code /* src: GUESS (high) */) {
    if (code == 0x190)
        return str_PossibleCausesMissingRequestParameters;
    if (code == 0x191)
        return str_PossibleCausesAccountIsDisabledPassword;
    char* text = (char *)owner->callback;
    if (text)
        return text + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(owner, code);
}
