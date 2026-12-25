// name: bnet::ResultFromCoreError  // src: GUESS (confidence: medium) ('Core error not handled, status: %04d, code: %05d')
// Translates the server's answer to a result of the library: asks for the codes of the account service, the common ones and those of the
// friends service, and knows those of the services Entitlements and Presence itself. What is left is judged by the HTTP status.
#include "bnet_service_errors.h"

namespace {
enum CoreResult : unsigned long long {
    kPresence = 0x6000000000000,
    kEntitlements = 0xC000000000000,
    kUnkD = 0xD000000000000,
};
}

static const bnet::ServiceErrorGroup kEntitlementErrors[] = {
    {kEntitlements, bnet::kNotLogged, nullptr, {12043}},
    {bnet::kNotFound, bnet::kNotLogged, nullptr, {12001, 12007, 12013, 12019, 12024, 12040}},
    {bnet::kInvalidConfiguration, bnet::kProblem, "Unexpected Entitlements configuration error, status: %04d, code: %05d", {12000, 12025, 12047}},
    {bnet::kInvalidRequest, bnet::kWarning, "Unexpected invalid Entitlements request, status: %04d, code: %05d", {12027, 12028, 12068, 12069, 12070}},
};
static const bnet::ServiceErrorGroup kPresenceErrors[] = {
    {bnet::kSuccess, bnet::kNotLogged, nullptr, {18000, 20001, 20002, 20003, 20004, 20010, 20011, 20012, 20013}},
    {bnet::kAccount + 0x10, bnet::kNotLogged, nullptr, {18001}},
    {kPresence, bnet::kNotLogged, nullptr, {19114}},
    {bnet::kInvalidConfiguration, bnet::kProblem, "Unexpected Presence configuration error, status: %04d, code: %05d", {19004, 19109, 19112}},
    {bnet::kInvalidRequest, bnet::kWarning, "Unexpected invalid Presence request, status: %04d, code: %05d", {19111}},
};

extern "C" unsigned long long bnet_ResultFromBeamError(int status, int code);  // 1413407b0: ResultFromBeamError
extern "C" unsigned long long bnet_ResultFromCommonError(int status, int code);  // 141341550: ResultFromCommonError
extern "C" unsigned long long ConvertFriendsError(int status, int code);  // 1413419e0: ConvertFriendsError

static __forceinline unsigned long long FromEntitlementsError(int status, int code) {
    if (code == 20007)
        return kEntitlements + 1;
    const bool isOwnCode = code >= 12000 && code <= 12084 && code != 12051;
    if (!isOwnCode)
        return bnet::kUnknownCode;
    unsigned long long result = bnet::ConvertServiceError(kEntitlementErrors, status, code);
    if (result != bnet::kUnknownCode)
        return result;
    bnet::LogServiceError(bnet::kWarning, "Unexpected Entitlements error, status: %04d, code: %05d", status, code);
    return bnet::kGeneralError;
}

extern "C" unsigned long long sub_1413401a0(int status, int code, const void* errorBody) {
    unsigned long long (*const converters[])(int status, int code) = {
        bnet_ResultFromBeamError,
        bnet_ResultFromCommonError,
        [](int httpStatus, int serviceCode) { return FromEntitlementsError(httpStatus, serviceCode); },
        ConvertFriendsError,
        [](int httpStatus, int serviceCode) { return bnet::ConvertServiceError(kPresenceErrors, httpStatus, serviceCode); },
    };
    for (auto convert : converters) {
        unsigned long long result = convert(status, code);
        if (result != bnet::kUnknownCode)
            return result;
    }
    if (code == 12)
        return kUnkD;
    if (code == 0 && status == 405)
        return kUnkD + 1;
    if (status < 500)
        bnet::LogServiceError(bnet::kWarning, "Core error not handled, status: %04d, code: %05d", status, code);
    return bnet_ResultFromHttpStatus(status, code, errorBody);
}
