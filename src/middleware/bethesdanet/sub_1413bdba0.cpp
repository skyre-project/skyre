// name: ApiErrorText::Select  // src: GUESS (confidence: medium) (small helper in the Bethesda.net middleware that picks the error text for a response code)
// sub_1413bdba0: returns the message text for an HTTP-style code. Code 0x191 (401) gets the "Possible causes" text.
// Otherwise it returns the default text, unless that is empty, in which case it uses a per-object text at +0x2C0
// or falls back to the shared lookup at sub_1413d67b0.
#include "global_names.h"  // global names

namespace {
// Struct_1413bdba0_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_1413bdba0_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (text block, its text starts at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bdba0_owner) == 0x23030, "Struct_1413bdba0_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */, int code /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char DAT_141b04100[];  // "Possible causes:" text for code 0x191; src: GUESS (confidence: high)
extern "C" const char DAT_141b58020[];  // default (empty) text; src: GUESS (confidence: high)

extern "C" const char* sub_1413bdba0(void* self /* src: GUESS (high) */, int code /* src: GUESS (high) */) {
    const char* result = (code == 0x191) ? str_PossibleCausesInvalidOrMissingXClientAPI_2 : str_Empty_19;
    if (*result)
        return result;

    Struct_1413bdba0_owner* owner = (Struct_1413bdba0_owner*)self;
    if (owner->callback)
        return (const char*)(owner->callback + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self, code);
}
