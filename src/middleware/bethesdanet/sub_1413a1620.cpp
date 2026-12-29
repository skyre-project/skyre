// name: PurchasePreviewRequest::PurchasePreviewRequest  // src: GUESS (confidence: medium) (constructor; its path is "/mtx/purchase/preview")
// Builds the request that asks what a purchase would cost: the body names the catalog by number or by its external id, the item
// and the currency by their external ids and, if the caller gives one, the time the player saw the limited offer.
#include "bnet_b_request.h"
#include "global_names.h"

namespace {
// what the caller asks for. Field names src: EXE (the names of the members each one is written to)
struct PurchasePreview {
    unsigned long long catalogId;                 // 000
    bnet::FixedString<64> catalogExternalId;      // 008
    bnet::FixedString<64> currencyExternalId;     // 068
    unsigned long long ltoViewerTime;             // 0C8
    bnet::FixedString<64> catalogItemExternalId;  // 0D0
};
static_assert(sizeof(PurchasePreview) == 0x130, "PurchasePreview layout");
static_assert(offsetof(PurchasePreview, currencyExternalId) == 0x68, "PurchasePreview currencyExternalId");
static_assert(offsetof(PurchasePreview, ltoViewerTime) == 0xC8, "PurchasePreview ltoViewerTime");
static_assert(offsetof(PurchasePreview, catalogItemExternalId) == 0xD0, "PurchasePreview catalogItemExternalId");

using Number = bnet::FixedString<1800>;
}  // namespace

extern "C" const char DAT_141b01b58[];  // the vtable of the base class
extern "C" const char DAT_141b01be0[];  // the vtable of the class itself
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* text, size_t limit);
extern "C" void bnet_Request_AddAgentHeader_a1ba0(bnet::Request* self);  // 1413a1ba0: sets the X-BNET-Agent header
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: takes over the share
extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070: JsonWriter: begins the document
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginMember(void* writer);  // 1413006c0: the separator between two members
extern "C" void JsonWriter_WriteKey(void* writer, const char* name);  // 1413005b0: writes a member's name
extern "C" void FixedString_Append_8b8d0(void* writer, const char* value);  // 14128b8d0: writes a text
extern "C" void JsonWriter_WriteTextMember(void* writer, const char* name, const char* text);  // 14128ab20: writes a member that is a text
extern "C" Number* JsonText_FromUInt64(Number* result, unsigned long long value);  // 1413003d0: the number as a text
extern "C" Number* JsonText_FromInt64(Number* result, long long value);  // 141300380: the same for a signed number
extern "C" void FixedString_assign_Move_28600(Number* self, Number* other);  // 141328600: FixedString's move

namespace {
__forceinline const char* TextOrEmpty(const bnet::FixedString<64>& string) {
    return string.Get() ? string.Get() : "";
}

__forceinline void WriteAsText(void* writer, unsigned long long value) {
    bnet::LocalFixedString<1800> text;
    {
        Number number;
        FixedString_assign_Move_28600(&text, JsonText_FromUInt64(&number, value));
        ((bnet::Vector<char>*)&number)->FreeBlock();
    }
    FixedString_Append_8b8d0(writer, text.Get());
}
}  // namespace

extern "C" bnet::Request* sub_1413a1620(bnet::Request* self /* src: GUESS (high) */, msvc::SharedPointer* session /* src: GUESS (high) */,
                                        PurchasePreview* preview /* src: GUESS (high) */, bnet::OwnedPointer* callback /* src: GUESS (high) */) {
    bnet::ConstructJsonRequest(self, bnet_Wallet_PurchasePreviewRequest_Base_vftable, 0x13, "/mtx/purchase/preview", 1, false, false, callback, bnet_Request_AddAgentHeader_a1ba0);
    bnet::SetVtbl(self, DAT_141b01be0);
    bnet_Request_AddStandardHeaders(self);
    bnet::SessionParameter parameter(session);
    {
        msvc::SharedPointer share;
        bnet::CopyShared(&share, session);
        AddLanguageHeader(self, &share);
    }
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");

    void* writer = bnet::WriterOf(self);
    JsonWriter_BeginObject(writer);
    if ((unsigned int)preview->catalogId != 0) {  // retail tests only the low half
        const unsigned long long catalogId = preview->catalogId;
        JsonWriter_BeginMember(writer);
        JsonWriter_WriteKey(writer, "catalog_id");
        WriteAsText(writer, catalogId);
    } else {
        const char* externalId = preview->catalogExternalId.Get();
        if (externalId && strnlen(externalId, -1) != 0)
            JsonWriter_WriteTextMember(writer, "catalog_external_id", preview->catalogExternalId.Get());
    }
    JsonWriter_WriteTextMember(writer, "catalog_item_external_id", TextOrEmpty(preview->catalogItemExternalId));
    JsonWriter_WriteTextMember(writer, "currency_external_id", TextOrEmpty(preview->currencyExternalId));
    const unsigned long long ltoViewerTime = preview->ltoViewerTime;
    if (ltoViewerTime != 0) {
        JsonWriter_BeginMember(writer);
        JsonWriter_WriteKey(writer, "lto_viewer_time");
        Number number;
        FixedString_Append_8b8d0(writer, JsonText_FromInt64(&number, ltoViewerTime)->Get());
        if (number.first)
            bnet::Free(number.first);
    }
    JsonWriter_EndObject(writer);
    return self;
}
