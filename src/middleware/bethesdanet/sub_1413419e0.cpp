// name: ConvertFriendsError  // src: GUESS (confidence: medium) (its log texts are about the Friends service; turns the service's error code into the library's result)
// Turns an error of the friends service into a result of the library. Codes that point at a mistake of the game, or at
// trouble on the service's side, are logged as well.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log, the channel of the service errors
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" int DAT_1420d5040;  // that channel's number

namespace {
enum FriendsResult : unsigned long long {
    kSuccess = 0,
    kUnexpected = 0x1000000000000,
    kInvalidRequest = 0x2000000000001,
    kInvalidConfiguration = 0x2000000000003,
    kServiceError = 0x2000000000004,
    kGeneral17 = 0x2000000000017,
    kFriends = 0x5000000000000,  // the results of this service start here
    kNotHandled = 0xBADF00D0BADF00D0,
};

struct ErrorGroup {
    unsigned long long result;
    int logLevel;
    const char* text;  // null: nothing to log
    int codes[26];  // the rest are zeros
};

const ErrorGroup kGroups[] = {
    {kSuccess, 0, nullptr, {16000, 16007, 16009, 16010, 16012, 16013}},
    {kFriends, 0, nullptr, {16001, 16002, 16003, 16004, 16005, 16006, 16008, 16011}},
    {kFriends + 1, 0, nullptr, {15047}},
    {kFriends + 2, 0, nullptr, {15049}},
    {kFriends + 3, 0, nullptr, {15068}},
    {kFriends + 4, 0, nullptr, {15082}},
    {kFriends + 5, 0, nullptr, {15030}},
    {kFriends + 6, 0, nullptr, {15059}},
    {kFriends + 7, 0, nullptr, {15027}},
    {kFriends + 8, 0, nullptr, {15036}},
    {kFriends + 9, 0, nullptr, {15094}},
    {kFriends + 10, 1, "Invalid Buid specified in friends request, status: %04d, code: %05d", {15018}},
    {kGeneral17, 0, nullptr, {15077}},
    {kInvalidConfiguration, 0, nullptr, {15092}},
    {kInvalidConfiguration, 3, "Unexpected Friends configuration error, status: %04d, code: %05d", {15007, 15008, 15028, 15045, 15048}},
    {kServiceError, 4, "Friends service error, status: %04d, code: %05d", {15000, 15021, 15024, 15029, 15031, 15037, 15038, 15043, 15050, 15061, 15062}},
    {kInvalidRequest, 1, "Unexpected invalid Friends request, status: %04d, code: %05d", {15003, 15012, 15014, 15015, 15016, 15017, 15033, 15034, 15035, 15042, 15058, 15060, 15063, 15067, 15072}},
    {kUnexpected, 1, "Unexpected Friends error, status: %04d, code: %05d", {15001, 15002, 15004, 15005, 15006, 15009, 15010, 15011, 15013, 15019, 15020, 15022, 15023, 15025, 15032, 15039, 15041, 15046, 15051, 15052, 15053, 15054, 15057, 15065, 15066}},
};

__forceinline const ErrorGroup* FindGroup(int code) {
    if (code == 0)
        return nullptr;
    for (const ErrorGroup& group : kGroups) {
        for (int member : group.codes) {
            if (member == code)
                return &group;
        }
    }
    return nullptr;
}
}

extern "C" unsigned long long sub_1413419e0(int status, int code) {
    const ErrorGroup* group = FindGroup(code);
    if (!group)
        return kNotHandled;
    if (group->text)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, group->logLevel, group->text, status, code);
    return group->result;
}
