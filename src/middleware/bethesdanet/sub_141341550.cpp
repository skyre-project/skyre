// name: bnet::ResultFromCommonError  // src: GUESS (confidence: medium) (the converters of all services ask it for the codes that are not their own)
// Translates the error codes that all of Bethesda's services share to a result of the library. Any other code gives a value that stands for
// "unknown".
#include "bnet_service_errors.h"

static const bnet::ServiceErrorGroup kCommonErrors[] = {
    {bnet::kSuccess, bnet::kNotLogged, nullptr, {2000}},
    {bnet::kService, bnet::kNotLogged, nullptr, {6000}},
    {bnet::kInvalidRequest, bnet::kNotLogged, nullptr, {5006}},
    {bnet::kInvalidRequest, bnet::kWarning, "Unexpected invalid request, status: %04d, code: %05d", {5004}},
    {bnet::kInvalidConfiguration, bnet::kNotLogged, nullptr, {5008}},
    {bnet::kInvalidConfiguration, bnet::kProblem, "Unexpected configuration error, status: %04d, code: %05d", {5000, 5001, 14029}},
    {bnet::kNotFound, bnet::kNotLogged, nullptr, {14022}},
    {bnet::kService + 0x0C, bnet::kNotLogged, nullptr, {6006, 6007}},
    {bnet::kService + 0x0D, bnet::kNotLogged, nullptr, {3000}},
    {bnet::kService + 0x1A, bnet::kNotLogged, nullptr, {40306}},
    {bnet::kAccount, bnet::kNotLogged, nullptr, {14018}},
    {bnet::kAccount + 0x02, bnet::kNotLogged, nullptr, {14013}},
    {bnet::kAccount + 0x08, bnet::kNotLogged, nullptr, {14027, 14032}},
    {bnet::kAccount + 0x09, bnet::kNotLogged, nullptr, {14028}},
    {bnet::kAccount + 0x12, bnet::kNotLogged, nullptr, {2004}},
    {bnet::kGeneralError, bnet::kWarning, "Unexpected error, status: %04d, code: %05d", {11000}},
};

static __forceinline bool IsServiceFailure(int code) {
    switch (code) {
    case 4000:
    case 9000:
    case 10000:
    case 10001:
    case 10002:
    case 10700:
    case 10701:
        return true;
    default:
        return false;
    }
}

extern "C" unsigned long long sub_141341550(int status, int code) {
    if (code == 0)
        return status == 200 || status == 202 ? bnet::kSuccess : bnet::kUnknownCode;
    if (code == 200)
        return status == 200 ? bnet::kSuccess : bnet::kUnknownCode;
    if (IsServiceFailure(code)) {
        const int level = status >= 500 ? bnet::kFailure : bnet::kProblem;
        bnet::LogServiceError(level, "Service error, status: %04d, code: %05d", status, code);
        return bnet::kServiceFailure;
    }
    return bnet::ConvertServiceError(kCommonErrors, status, code);
}
