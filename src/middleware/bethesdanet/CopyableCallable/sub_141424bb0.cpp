// name: bnet::Legal::ListDocumentsRequest::GetMessageOrDefault  // src: GUESS (confidence: medium) (slot 5 of its vtable: the message text of the answer, or the default text when there is none; class from url /legal_documents/required)
// sub_141424bb0 -- like the +0x2c0 service getters, but first picks a message by code (0x190 -> the long
// "Possible causes" text, else an empty one) and returns that text when it is non-empty.
// retail runs it before the main menu. From the bytes.
#include "global_names.h"  // global names

namespace {
// Struct_141424bb0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424bb0_o {
    unsigned char _pad_0[0x2C0];
    unsigned char errorMessage[0x8];  // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141424bb0_o) == 0x2C8, "Struct_141424bb0_o layout");
}

namespace {
// Struct_141424bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424bb0_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141424bb0_self) == 0x23030, "Struct_141424bb0_self layout");
}
extern "C" char DAT_141b13a68[];
extern "C" char DAT_141b58020[];
extern "C" void* bnet_Request_GetDefaultErrorMessage();  // 1413d67b0

extern "C" void* sub_141424bb0(Struct_141424bb0_self* self, int code) {
    char* msg = code == 0x190 ? str_PossibleCausesMissingRequestParameters : str_Empty_19;
    if (*msg) return msg;
    Struct_141424bb0_o* o = (Struct_141424bb0_o*)self->callback;
    if (!o) return bnet_Request_GetDefaultErrorMessage();
    return &o->errorMessage;
}
