// name: bnet::Request::KeepResponse  // src: GUESS (confidence: medium) (each request class has a copy; its OnResponse calls it first)
// Writes the server's answer into the request's callback for the game: status, code and the server's message, with its JSON escapes resolved.
// The request keeps a message of its own about the status.
#include "bnet_b_json_unescape_all.h"
#include "bnet_inline_string.h"
#include "bnet_request.h"

using Message = bnet::InlineString<512>;

extern "C" const bnet::JsonText* bnet_HttpResponse_GetErrorMessage(HttpResponse* response, bnet::JsonText* result);  // 1413e07b0: the message as it is in the JSON text
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* escape, size_t length, Message* target);  // 141349ca0: adds the character of a \uXXXX, tells its length
extern "C" int crt_memcpy_s_4b1e0(void* to, size_t room, const void* from, size_t size);  // 14134b1e0: memcpy_s
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: Append

static __forceinline void AddCharacter(Message* self, const char* character) {
    size_t room = sizeof(self->text) - 1 - self->length;
    size_t added = room < 1 ? room : 1;
    crt_memcpy_s_4b1e0(self->text + self->length, added, character, added);
    self->length += added;
    self->text[self->length] = 0;
}

static __forceinline void MoveMessage(Message* self, Message* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
    other->Clear();
}

extern "C" void sub_14134ae70(bnet::Request* self, HttpResponse* response) {
    using GetMessageFunction = const char*(bnet::Request * self, int status, int code);
    bnet::JsonText view;
    const bnet::JsonText* json = bnet_HttpResponse_GetErrorMessage(response, &view);
    Message message;
    message.Clear();
    bnet::UnescapeJsonText(
        json, [&message](const char* character, size_t) { AddCharacter(&message, character); },
        [&message](const char* escape, size_t length) { return UnescapeJsonUnicode_Append_49ca0(escape, length, &message); });

    bnet::HttpResponseInfo info;
    info.status = response->status;
    info.code = response->code;
    info.serverMessage.Clear();
    FixedString_Append_8baf0(&info.serverMessage, message.text, message.length);
    info.additionalInformation.Clear();

    bnet::HttpResponseInfo* kept = &self->GetCallback<bnet::VoidAnswer>()->params.response;
    kept->status = info.status;
    kept->code = info.code;
    MoveMessage(&kept->serverMessage, &info.serverMessage);
    MoveMessage(&kept->additionalInformation, &info.additionalInformation);

    const bnet::Request::Vtbl* vtbl = self->vtbl;
    const char* text = ((GetMessageFunction*)vtbl->slot28)(self, response->status, response->code);
    vtbl->SetMessage(self, text);
}
