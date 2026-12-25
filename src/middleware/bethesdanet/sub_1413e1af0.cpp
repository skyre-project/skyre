// name: HttpResponse::ParseStatusLine  // src: GUESS (confidence: high) (takes the three digits after the first space as the status; its errors are status parse errors)
// Reads the status line of an answer ("HTTP/1.1 200 OK"). Returns what follows it, or null after an error.
#include <string.h>
#include "bnet_b_http.h"

extern "C" const char* bnet_FindChar(const char* text, char character, int unk0);  // 14128ee70: finds a character
extern "C" const char* bnet_StrStr(const char* text, const char* wanted);  // 14128eea0: strstr
extern "C" int crt_atoi_da7d0(const char* text);  // 1413da7d0: atoi
extern "C" void HttpResponse_SetStatusParseError(bnet::HttpAnswer* self, const char* text);  // 1413e1730: SetStatusParseError
extern "C" void bnet_HttpResponse_SetStatusClass(bnet::HttpAnswer* self, int status);  // 1413e2300: sets the class of the status

// Where the status begins; `lineEnd` gets the end of the line. Null if the line has another form.
static __forceinline const char* FindStatus(const char* text, const char** lineEnd) {
    constexpr int kDigits = 3;
    const char* space = bnet_FindChar(text, ' ', 0);
    if (!space)
        return nullptr;
    const char* status = space + 1;
    const char* statusEnd = bnet_FindChar(status, ' ', 0);
    if (statusEnd && statusEnd - status == kDigits) {
        *lineEnd = bnet_StrStr(statusEnd + 1, "\r\n");
        return *lineEnd ? status : nullptr;
    }
    *lineEnd = bnet_StrStr(status, "\r\n");  // a line without a text behind the status
    return *lineEnd && *lineEnd - status == kDigits ? status : nullptr;
}

extern "C" const char* sub_1413e1af0(bnet::HttpAnswer* self, const char* text) {
    const char* lineEnd;
    const char* status = FindStatus(text, &lineEnd);
    if (!status) {
        HttpResponse_SetStatusParseError(self, text);
        return nullptr;
    }
    char digits[4];
    memcpy(digits, status, 3);
    digits[3] = 0;
    self->status = crt_atoi_da7d0(digits);
    bnet_HttpResponse_SetStatusClass(self, self->status);
    return lineEnd + 2;
}
