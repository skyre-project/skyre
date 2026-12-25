// bnet_request_keep_response.h -- a request writes the server's answer into its callback for the game: status, code and the server's
// message, with its JSON escapes resolved; then it keeps a message of its own about the status. Each request class has a copy that
// differs only in its answer type (where the response lies in the callback) and its memcpy_s; sub_14134ae70 is the same code.
// src: GUESS (confidence: medium) (from what the code does; its callers are the requests' OnResponse)
#pragma once
#include "bnet_b_json_unescape_all.h"
#include "bnet_inline_string.h"
#include "bnet_request.h"

extern "C" const bnet::JsonText* bnet_HttpResponse_GetErrorMessage(HttpResponse* response, bnet::JsonText* result);  // 1413e07b0: the message as it is in the JSON text
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* escape, size_t length, bnet::InlineString<512>* target);  // 141349ca0: adds the character of a \uXXXX, tells its length
extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t length);  // 14128baf0: Append

namespace bnet {

using MemcpyFunction = int(void* to, size_t room, const void* from, size_t size);  // memcpy_s

// Adds one character if there is room (the text is cut off, as FixedString does).
__forceinline void AddCharacter(InlineString<512>* self, const char* character, MemcpyFunction* copy) {
    const size_t room = sizeof(self->text) - 1 - self->length;
    const size_t added = room < 1 ? room : 1;
    copy(self->text + self->length, added, character, added);
    self->length += added;
    self->text[self->length] = 0;
}

__forceinline void MoveMessage(InlineString<512>* self, InlineString<512>* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
    other->Clear();
}

template <class Answer> __forceinline void KeepResponse(Request* self, HttpResponse* response, MemcpyFunction* copy) {
    using GetMessageFunction = const char*(Request * self, int status, int code);
    JsonText view;
    const JsonText* json = bnet_HttpResponse_GetErrorMessage(response, &view);
    InlineString<512> message;
    message.Clear();
    UnescapeJsonText(
        json, [&message, copy](const char* character, size_t) { AddCharacter(&message, character, copy); },
        [&message](const char* escape, size_t length) { return UnescapeJsonUnicode_Append_49ca0(escape, length, &message); });

    HttpResponseInfo info;
    info.status = response->status;
    info.code = response->code;
    info.serverMessage.Clear();
    FixedString_Append_8baf0(&info.serverMessage, message.text, message.length);
    info.additionalInformation.Clear();

    HttpResponseInfo* kept = &self->GetCallback<Answer>()->params.response;
    kept->status = info.status;
    kept->code = info.code;
    MoveMessage(&kept->serverMessage, &info.serverMessage);
    MoveMessage(&kept->additionalInformation, &info.additionalInformation);

    const Request::Vtbl* vtbl = self->vtbl;
    const char* text = ((GetMessageFunction*)vtbl->slot28)(self, response->status, response->code);
    vtbl->SetMessage(self, text);
}

}  // namespace bnet
