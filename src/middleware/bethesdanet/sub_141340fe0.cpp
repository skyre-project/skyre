// name: bnet::ResultFromCommerceError  // src: GUESS (confidence: medium) (the log texts name the Commerce service)
// Translates an error of the Commerce service to a result of the library. Codes of other services give a value that stands for "unknown".
#include "bnet_service_errors.h"

namespace {
enum CommerceResult : unsigned long long {
    kForbidden = 0x2000000010003,
    kCommerce = 0x8000000000000,
    kPurchase = 0x8000000040000,
    kUnk22 = 0x22000000000000,
};
}

static const bnet::ServiceErrorGroup kCommerceErrors[] = {
    {kCommerce, bnet::kNotLogged, nullptr, {20002, 24011}},
    {kCommerce + 1, bnet::kNotLogged, nullptr, {29001}},
    {kCommerce + 2, bnet::kNotLogged, nullptr, {20007}},
    {kPurchase, bnet::kNotLogged, nullptr, {23003, 24014, 24017}},
    {kPurchase + 1, bnet::kNotLogged, nullptr, {23110}},
    {kUnk22, bnet::kNotLogged, nullptr, {23103}},
    {kUnk22 + 1, bnet::kNotLogged, nullptr, {23137}},
    {kUnk22 + 2, bnet::kNotLogged, nullptr, {23138}},
    {kUnk22 + 3, bnet::kNotLogged, nullptr, {23139}},
    {kUnk22 + 4, bnet::kNotLogged, nullptr, {23140}},
    {bnet::kNotFound, bnet::kNotLogged, nullptr, {21001, 21005, 21007, 21019, 23001, 24001, 24004, 24006}},
    {bnet::kGeneralError, bnet::kWarning, "Unexpected Commerce error, status: %04d, code: %05d", {21006, 21010, 22002, 24008, 24012}},
    {bnet::kInvalidRequest, bnet::kWarning, "Unexpected invalid Commerce request, status: %04d, code: %05d", {19001, 19002, 22001, 22003, 24002, 24013, 24015, 24016}},
    {bnet::kInvalidConfiguration, bnet::kProblem, "Unexpected Commerce configuration error, status: %04d, code: %05d", {19003, 23101, 23102, 23104, 23106, 24003, 24005, 24009, 24010}},
    {bnet::kServiceFailure, bnet::kProblem, "Commerce service error, status: %04d, code: %05d", {23002, 24007}},
};

extern "C" unsigned long long sub_141340fe0(int status, int code) {
    if (code == 5001 && status == 403)
        return kForbidden;
    if (code == 5001 && status == 404)
        return bnet::kNotFound;
    return bnet::ConvertServiceError(kCommerceErrors, status, code);
}
