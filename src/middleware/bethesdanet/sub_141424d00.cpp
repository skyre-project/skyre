// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; keeps the answer's text for the game)
// Resolves the escapes in the text of the answer and stores it with the status in the callback, then ends the request with
// the error that belongs to the status.
#include "bnet_inline_string.h"
#include "bnet_request.h"

struct TextSpan {
    const char* text;                   // 00
    size_t length;                      // 08
    size_t unk10;                       // 10
};

struct TextRequest : bnet::Request {
    struct TextVtbl {
        void* slots00[5];                                         // 00
        long long (*ErrorOfStatus)(TextRequest* self, int status, int code);  // 28
        long long (*Finish)(TextRequest* self, long long error);  // 30
    };
    __forceinline const TextVtbl* Virtuals() const { return (const TextVtbl*)vtbl; }
};

extern "C" const TextSpan* bnet_HttpResponse_GetErrorMessage(const HttpResponse* response, TextSpan* body);  // 1413e07b0: the text of the answer
extern "C" size_t UnescapeJsonUnicode_Append_49ca0(const char* escape, size_t length, bnet::InlineString<512>* out);  // 141349ca0: \\uXXXX: appends UTF-8, returns how much it read
extern "C" int crt_memcpy_s_24ff0(void* to, size_t room, const void* from, size_t size);  // 141424ff0: memcpy_s
extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* string, const char* text, size_t length);  // 14128baf0: FixedString::Append

static __forceinline char Unescape(char letter) {
    switch (letter) {
    case '"': return '"';
    case '\\': return '\\';
    case '/': return '/';
    case 'n': return '\n';
    case 'r': return '\r';
    case 't': return '\t';
    default: return ' ';
    }
}

static __forceinline void AppendLetter(bnet::InlineString<512>* out, char letter) {
    const size_t room = sizeof(out->text) - 1 - out->length;
    const size_t added = room < 1 ? room : 1;
    crt_memcpy_s_24ff0(out->text + out->length, added, &letter, added);
    out->length += added;
    out->text[out->length] = 0;
}

static __forceinline void AppendUnescaped(bnet::InlineString<512>* out, const char* text, size_t length) {
    constexpr size_t kUnicodeEscape = 6;
    const char* end = text + length;
    bool isEscape = false;
    for (const char* at = text; at != end; ++at) {
        if (!isEscape) {
            if (*at == '\\')
                isEscape = true;
            else
                AppendLetter(out, *at);
            continue;
        }
        isEscape = false;
        if (*at == 'u')
            at += UnescapeJsonUnicode_Append_49ca0(at - 1, kUnicodeEscape, out) - 2;
        else
            AppendLetter(out, Unescape(*at));
    }
}

static __forceinline void Assign(bnet::InlineString<512>* to, const bnet::InlineString<512>* from) {
    to->Clear();
    FixedString_Append_8baf0(to, from->text, from->length);
}

extern "C" long long sub_141424d00(TextRequest* self, const HttpResponse* response) {
    TextSpan bodySpan;
    const TextSpan* body = bnet_HttpResponse_GetErrorMessage(response, &bodySpan);
    bnet::InlineString<512> text;
    text.Clear();
    AppendUnescaped(&text, body->text, body->length);

    bnet::HttpResponseInfo info;
    info.status = response->status;
    info.code = response->code;
    Assign(&info.serverMessage, &text);
    info.additionalInformation.Clear();

    bnet::HttpResponseInfo* kept = &self->GetCallback<bnet::OwnedPointer>()->params.response;
    kept->status = info.status;
    kept->code = info.code;
    Assign(&kept->serverMessage, &info.serverMessage);
    info.serverMessage.Clear();
    Assign(&kept->additionalInformation, &info.additionalInformation);

    return self->Virtuals()->Finish(self, self->Virtuals()->ErrorOfStatus(self, response->status, response->code));
}
