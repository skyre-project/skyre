// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the converter makes the answer itself)
// The server has sent the data of an account. The converter makes an object from the JSON text; the answer is a holder
// around it. Gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

constexpr size_t kHolderSize = 0x1D0;

extern "C" void bnet_Request_KeepResponse_bdcf0(bnet::Request* self, HttpResponse* response) throw(...);  // 1413bdcf0: keeps status, code and message for the game
extern "C" bnet::OwnedPointer* CreateTwitchAccountData(bnet::OwnedPointer* result, const void* json, long long* error, bnet::InlineString<512>* message) throw(...);  // 141430330
extern "C" void* unknown_constructor(void* self, bnet::OwnedPointer* data) throw(...);  // 1413bd3d0: the holder's constructor; takes the data over
extern "C" void sub_1413bd0f0(void* holder) throw(...);  // deletes a holder
extern "C" void bnet_std_Functional_assign_bd710(bnet::OwnedPointer* self, bnet::OwnedPointer* other) throw(...);  // 1413bd710: OwnedPointer's move assignment

static __forceinline void Move(bnet::OwnedPointer* to, bnet::OwnedPointer* from) {
    from->MoveTo(to);
}

extern "C" bnet::OwnedPointer* sub_1413bd9a0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) noexcept {
    bnet_Request_KeepResponse_bdcf0(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    long long convertError = 0;
    bnet::InlineString<512> message;
    message.Clear();
    bnet::TemporaryPointer data;
    {
        bnet::TemporaryPointer converted;
        Move(&data, CreateTwitchAccountData(&converted, bnet_HttpResponse_GetJson(response), &convertError, &message));
    }
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return bnet::Fail(self, result, convertError);
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(kHolderSize);
    bnet::OwnedPointer argument;
    Move(&argument, &data);
    {
        bnet::NewAnswer holder(unknown_constructor(memory, &argument), sub_1413bd0f0);
        bnet::Callback<bnet::OwnedPointer>* callback = self->GetCallback<bnet::OwnedPointer>();
        bnet_std_Functional_assign_bd710(&callback->params.answer, &holder);
        callback->hasAnswer = true;
    }
    bnet::StoreError(self, error);
    return bnet::MoveCallback(self, result);
}
