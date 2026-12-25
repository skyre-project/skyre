// name: CreateTwitchAccountData  // src: EXE (its message: "JSON response error in CreateTwitchAccountData: \"account\" not found")
// sub_141430330: reads the Twitch account of a JSON answer ("account" -> "authentications" -> "twitch": its service account id,
// user name and e-mail) into a new object (0x1D0 bytes, deleted by sub_1413bd0f0). Without "account" there is no object: the
// error is 0x1000000010001 with a message, which is also logged. A part missing further down only marks the object as not valid.
#include "bnet_b_json_readers.h"
#include "bnet_callback.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

namespace {
// Struct_141430330_account: src: SHAPE
struct Struct_141430330_account {
    bnet::FixedString<40> serviceAccountId;  // 000
    bnet::FixedString<64> serviceUsername;   // 048
    bnet::FixedString<256> serviceEmail;     // 0A8
    bool valid;                              // 1C8  // src: GUESS (medium)
};
static_assert(sizeof(Struct_141430330_account) == 0x1D0, "Struct_141430330_account layout");

using Account = Struct_141430330_account;
using Message = bnet::InlineString<512>;
constexpr long long kNotFound = 0x1000000010001;
constexpr int kError = 1;  // src: GUESS (medium)
constexpr const char kAccountNotFound[] = "\"account\" not found in Json";
}  // namespace

extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: Append
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void sub_1413bd0f0(void* account);  // deletes the account
extern "C" void UnescapeJsonText_bf730(const bnet::JsonText* text, bnet::FixedString<40>* out);  // 1413bf730: resolves the escapes and appends
extern "C" void UnescapeJsonText_f07a0(const bnet::JsonText* text, bnet::FixedString<64>* out);  // 1413f07a0: the same
extern "C" void UnescapeJsonText_2d110(const bnet::JsonText* text, bnet::FixedString<256>* out);  // 14142d110: the same

namespace {
template <size_t kRoom>
__forceinline void ConstructEmpty(bnet::FixedString<kRoom>* self) {
    bnet::SetEmpty((bnet::Vector<char>*)self);
    bnet::ClearString(self);
}
}  // namespace

extern "C" bnet::OwnedPointer* sub_141430330(bnet::OwnedPointer* result /* src: GUESS (high) */, const void* json /* src: GUESS (high) */, long long* error /* src: GUESS (high) */,
                                             Message* message /* src: GUESS (high) */) {
    *error = 0;
    const void* account;  // src: GUESS (high)
    if (FindJsonMemberDefault(json, "account", &account) != bnet::kJsonFound) {
        *error = kNotFound;
        message->Clear();
        FixedString_Append_8baf0(message, kAccountNotFound, bnet_StringLength(kAccountNotFound));
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kError, "JSON response error in CreateTwitchAccountData: \"account\" not found");
        result->object = nullptr;
        result->deleter = nullptr;
        return result;
    }
    Account* const data = (Account*)g_bnet_ModDetails_dtor_pItem(sizeof(Account));  // src: GUESS (high)
    ConstructEmpty(&data->serviceAccountId);
    ConstructEmpty(&data->serviceUsername);
    ConstructEmpty(&data->serviceEmail);
    data->valid = true;
    const bnet::OwnedPointer made = {data, sub_1413bd0f0};  // src: GUESS (high)

    const void* authentications;  // src: GUESS (high)
    const void* twitch;  // src: GUESS (high)
    bnet::JsonText id = {};  // src: GUESS (high)
    bnet::JsonText username = {};  // src: GUESS (high)
    bnet::JsonText email = {};  // src: GUESS (high)
    if (FindJsonMemberDefault(account, "authentications", &authentications) != bnet::kJsonFound || FindJsonMemberDefault(authentications, "twitch", &twitch) != bnet::kJsonFound ||
        bnet_JsonNode_ReadStringView(twitch, "service_account_id", &id) != bnet::kJsonFound || bnet_JsonNode_ReadStringView(twitch, "service_username", &username) != bnet::kJsonFound ||
        bnet_JsonNode_ReadStringView(twitch, "service_email", &email) != bnet::kJsonFound) {
        data->valid = false;
        *result = made;
        return result;
    }
    UnescapeJsonText_bf730(&id, &data->serviceAccountId);
    UnescapeJsonText_f07a0(&username, &data->serviceUsername);
    UnescapeJsonText_2d110(&email, &data->serviceEmail);
    *result = made;
    return result;
}
