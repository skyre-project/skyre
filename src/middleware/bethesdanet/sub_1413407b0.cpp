// name: bnet::ResultFromBeamError  // src: GUESS (confidence: medium) (the log texts name BEAM, the account service)
// Translates an error of the BEAM service to a result of the library. Codes of other services give a value that stands for "unknown".
#include "bnet_service_errors.h"

static const bnet::ServiceErrorGroup kBeamErrors[] = {
    {bnet::kSuccess, bnet::kNotLogged, nullptr, {20000, 20100}},
    {bnet::kAccount, bnet::kNotLogged, nullptr, {40112, 40114}},
    {bnet::kAccount + 0x01, bnet::kNotLogged, nullptr, {20301}},
    {bnet::kAccount + 0x02, bnet::kNotLogged, nullptr, {40109}},
    {bnet::kAccount + 0x03, bnet::kNotLogged, nullptr, {40110}},
    {bnet::kAccount + 0x04, bnet::kNotLogged, nullptr, {40113}},
    {bnet::kAccount + 0x06, bnet::kNotLogged, nullptr, {40901}},
    {bnet::kAccount + 0x08, bnet::kNotLogged, nullptr, {40910}},
    {bnet::kAccount + 0x09, bnet::kNotLogged, nullptr, {40911}},
    {bnet::kAccount + 0x0A, bnet::kNotLogged, nullptr, {40900}},
    {bnet::kAccount + 0x0B, bnet::kNotLogged, nullptr, {40912}},
    {bnet::kAccount + 0x0C, bnet::kNotLogged, nullptr, {14034, 40914}},
    {bnet::kAccount + 0x0D, bnet::kNotLogged, nullptr, {40915}},
    {bnet::kAccount + 0x0E, bnet::kNotLogged, nullptr, {40936, 40937}},
    {bnet::kAccount + 0x11, bnet::kNotLogged, nullptr, {5008, 40103}},
    {bnet::kAccount + 0x12, bnet::kNotLogged, nullptr, {6001}},
    {bnet::kAccount + 0x13, bnet::kNotLogged, nullptr, {40929}},
    {bnet::kAccount + 0x14, bnet::kNotLogged, nullptr, {14025}},
    {bnet::kAccount + 0x15, bnet::kNotLogged, nullptr, {40301}},
    {bnet::kAccount + 0x17, bnet::kNotLogged, nullptr, {14045}},
    {bnet::kAccount + 0x18, bnet::kNotLogged, nullptr, {40305}},
    {bnet::kAccount + 0x19, bnet::kNotLogged, nullptr, {20305}},
    {bnet::kAccount + 0x1A, bnet::kNotLogged, nullptr, {40307}},
    {bnet::kNotFound, bnet::kNotLogged, nullptr, {40401, 40402}},
    {bnet::kService + 0x0C, bnet::kNotLogged, nullptr, {42900}},
    {bnet::kGeneralError, bnet::kWarning, "Unexpected BEAM error, status: %04d, code: %05d", {20300, 20302, 40111, 40400, 40913, 40916, 40917, 40918, 40919, 40920}},
    {bnet::kInvalidRequest, bnet::kWarning, "Unexpected BEAM invalid request, status: %04d, code: %05d", {40000, 40001, 40002, 40003, 40004, 40005, 40101, 40500}},
    {bnet::kInvalidConfiguration, bnet::kProblem, "Unexpected BEAM configuration error, status: %04d, code: %05d", {40100, 40104, 40105, 40106, 40107, 40108, 40300, 41200}},
    {bnet::kServiceFailure, bnet::kProblem, "BEAM service error, status: %04d, code: %05d", {42201, 42202}},
    {bnet::kServiceFailure, bnet::kFailure, "BEAM service error, status: %04d, code: %05d", {50000, 50001}},
};

extern "C" unsigned long long sub_1413407b0(int status, int code) {
    if (code == 2002 && status == 412)
        return bnet::kAccount + 0x01;
    if (code == 9000 && status == 400)
        return bnet::kAccount + 0x16;
    if (code == 9000 && status >= 500) {
        bnet::LogServiceError(bnet::kFailure, "Unexpected BEAM error, status: %04d, code: %05d", status, code);
        return bnet::kServiceFailure;
    }
    return bnet::ConvertServiceError(kBeamErrors, status, code);
}
