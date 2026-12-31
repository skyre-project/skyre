// name: bnet::AccountInfoRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 20 of the vtable at str_141b03b68; logs "JSON response error in AccountInfoRequest" and converts with UserConverter::ConvertAccountInfoResult)
// AccountInfoRequest: the server has answered.
#include "bnet_account.h"
#include "bnet_b_request.h"
#include "global_names.h"  // global names

using bnet::Account::AccountInfoResponse;

extern "C" void sub_1413ae8e0(bnet::Request* self, HttpResponse* response);
extern "C" void bnet_Account_DeleteAccountInfoResponse_adba0(void* self);  // 1413adba0: deletes an AccountInfoResponse
extern "C" bnet::JsonConverter bnet_Account_ConvertInfoResult;  // 14142f3a0

extern "C" bnet::OwnedPointer* sub_1413ae3c0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413ae8e0(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);
    const void* json;
    if (!bnet::FindMember(response, "account", &json))
        return bnet::FailMissingMember(self, result, "\"account\" not found in Json", "JSON response error in AccountInfoRequest: \"account\" not found");
    AccountInfoResponse* info = new (g_bnet_ModDetails_dtor_pItem(sizeof(AccountInfoResponse))) AccountInfoResponse;
    bnet::NewAnswer owner(info, bnet_Account_DeleteAccountInfoResponse_adba0);
    if (!bnet::ReadAnswer(self, result, json, info, bnet_Account_ConvertInfoResult))
        return result;
    bnet::StoreError(self, error);
    bnet::StoreAnswer(self, &owner);
    return bnet::MoveCallback(self, result);
}
