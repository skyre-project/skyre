// name: bnet::MakeRequest  // src: GUESS (confidence: medium) (allocates a request of 0x23040 bytes and constructs it)
// Makes the request with a new share of the session. The optional value moves into it.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Argument;
struct OptionalByte {
    char value;                         // 00
    bool hasValue;                      // 01
};
extern "C" void* bnet_Wallet_ServerlessDebitRequest_ctor(void* memory, msvc::SharedPointer* session, Argument* unk1, Argument* unk2, OptionalByte* unk3, Argument* unk4);  // 1413a3680: constructor

extern "C" void* sub_141310570(const msvc::SharedPointer* session, Argument* const* unk1, Argument* const* unk2, OptionalByte* unk3, Argument* unk4) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    OptionalByte moved;
    moved.hasValue = unk3->hasValue;
    if (moved.hasValue) {
        moved.value = unk3->value;
        unk3->hasValue = false;
    }
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    return bnet_Wallet_ServerlessDebitRequest_ctor(memory, &share, *unk1, *unk2, &moved, unk4);
}
