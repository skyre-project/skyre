// name: WalletDebitRequest::WalletDebitRequest  // src: GUESS (confidence: medium) (constructor; its path is "/wallet/serverless/debit")
// Builds the request that takes money out of the player's wallet: the body has the currency, the amount and, if the caller
// says so, whether the wallet is the one for all games.
#include "bnet_b_request.h"
#include "global_names.h"

struct OptionalBool {
    bool value;                         // 00
    bool hasValue;                      // 01
};

using Number = bnet::FixedString<1800>;

extern "C" const char DAT_141b01ef0[];  // the vtable of the base class
extern "C" const char DAT_141b02120[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_a2e00(bnet::Request* self);  // 1413a2e00
extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070: JsonWriter: begins the document
extern "C" void JsonWriter_BeginMember(void* writer);  // 1413006c0: begins an object
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0: ends it
extern "C" void JsonWriter_WriteKey(void* writer, const char* name);  // 1413005b0: writes a member's name
extern "C" void FixedString_Append_8b8d0(void* writer, const char* value);  // 14128b8d0: writes a text
extern "C" void JsonWriter_WriteNumberMember(void* writer, const char* name, long long value);  // 14134d630: writes a member that is a number
extern "C" void JsonWriter_WriteKeyAndText(void* writer, const char* name, const char* value);  // 1413005f0: writes a member as it is
extern "C" Number* JsonText_FromUInt64(Number* result, long long value);  // 1413003d0: the number as a text
extern "C" void FixedString_assign_Move_28600(Number* self, Number* other);  // 141328600: FixedString's move

struct Temporary : Number {
    __forceinline ~Temporary() { bnet::FreeText(this); }
};

static __forceinline void WriteAsText(void* writer, long long value) {
    bnet::LocalFixedString<1800> text;
    {
        Temporary number;
        FixedString_assign_Move_28600(&text, JsonText_FromUInt64(&number, value));
    }
    FixedString_Append_8b8d0(writer, text.Get());
}

extern "C" void* sub_1413a38e0(bnet::Request* self, msvc::SharedPointer* session, long long amount, long long currencyId, OptionalBool* isGlobal,
                               bnet::OwnedPointer* callback) {
    bnet::ConstructJsonRequest(self, bnet_Wallet_ServerlessRequest_Base_vftable, 0x13, "/wallet/serverless/debit", 1, false, false, callback, bnet_Request_AddAgentHeader_a2e00);
    bnet::SetVtbl(self, DAT_141b02120);
    bnet_Request_AddStandardHeaders(self);
    {
        bnet::SessionParameter parameter(session);
        bnet::SetSession(self, session);
        sub_1413d4070(self);
        bnet_Request_AddHeader_d4050(self, "application/json");

        void* writer = bnet::WriterOf(self);
        JsonWriter_BeginObject(writer);
        JsonWriter_BeginMember(writer);
        JsonWriter_WriteKey(writer, "currency_id");
        WriteAsText(writer, currencyId);
        JsonWriter_WriteNumberMember(writer, "amount", amount);
        if (isGlobal->hasValue)
            JsonWriter_WriteKeyAndText(writer, "global_wallet", isGlobal->value ? "true" : "false");
        JsonWriter_EndObject(writer);
    }
    if (isGlobal->hasValue)
        isGlobal->hasValue = false;
    return self;
}
