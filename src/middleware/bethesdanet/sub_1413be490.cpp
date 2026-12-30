// name: BethesdaNet::ErrorTextForStatus  // src: GUESS (confidence: medium) (error-text selector in the Bethesda.net middleware; the status 0x191 is HTTP 401)
// sub_1413be490: returns the message text for an HTTP status. A 401 gets the API-key hint; other statuses get the default text.
// If that text is empty, it uses the text stored in the owner at +0x23028 (+0x2B8), or tail-calls the fallback when that is null.
#include "global_names.h"  // global names

namespace {
// Struct_1413be490_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_1413be490_owner {
    unsigned char _pad_0[0x23028];
    const char* callback;  // 23028  // src: GUESS (confidence: low) (text block; the message is at +0x2B8); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413be490_owner) == 0x23030, "Struct_1413be490_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner, int status);  // 1413d67b0
extern "C" const char DAT_141b04100[];  // src: GUESS (confidence: medium) (text: "Possible causes: ... X-Client-API-key header")
extern "C" const char DAT_141b58020[];  // src: GUESS (confidence: medium) (default error text)

extern "C" const char* sub_1413be490(void* owner /* src: GUESS (high) */, int status /* src: GUESS (high) */) {
    const char* text = (status == 0x191) ? str_PossibleCausesInvalidOrMissingXClientAPI_2 : str_Empty_19;
    if (*text)
        return text;

    Struct_1413be490_owner* self = (Struct_1413be490_owner*)owner;
    if (self->callback)
        return self->callback + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(owner, status);
}
