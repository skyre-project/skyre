#include "global_names.h"
// name: GetErrorHelpText  // src: GUESS (confidence: medium) (returns the "Possible causes" text for a Bethesda.net HTTP error code; the name is ours)
// sub_1413ad5a0: maps an HTTP-style error code to its help text. Four known codes get fixed strings; any other code
// gets text from the object at +0x23028 (offset 0x2C0 into it) when that pointer is set, else the default text from sub_1413d67b0.

namespace {
// Struct_1413ad5a0_client: the part of the Bethesda.net client this function reads; src: SHAPE (unk<offset>)
struct Struct_1413ad5a0_client {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: medium) (pointer to a message block; text lives at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ad5a0_client) == 0x23030, "Struct_1413ad5a0_client layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* client /* src: GUESS (high) */, int code /* src: GUESS (high) */);  // 1413d67b0

extern "C" char DAT_141b03bd8;  // "Possible causes: empty or malformed JSON request body"
extern "C" char DAT_141b03c20;  // "Possible causes: invalid or missing API key or access token"
extern "C" char DAT_141b03c90;  // "Possible causes: external authentication scheme already linked"
extern "C" char DAT_141b03ce0;  // "Possible causes: error verifying external authentication"

extern "C" const char* sub_1413ad5a0(void* client /* src: GUESS (high) */, int code /* src: GUESS (high) */) {
    switch (code) {
    case 0x190:
        return &str_PossibleCausesEmptyOrMalformedJSON;
    case 0x191:
        return &str_PossibleCausesInvalidOrMissingXClientAPI;
    case 0x199:
        return &str_PossibleCausesExternalAuthentication;
    case 0x19C:
        return &str_PossibleCausesErrorVerifyingExternal;
    }

    char* message = ((Struct_1413ad5a0_client*)client)->callback;
    if (message)
        return message + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(client, code);
}
