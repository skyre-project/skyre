// name: LogRequestBody  // src: GUESS (confidence: medium) (its message is 'Body (%llu): %.*s'; with a callback that does not get everything the secret values are hidden first)
// Writes the body of a request to the log. If the log goes to a callback that does not take every message, the values of the given keys are
// replaced by stars.
#include "bnet_b_http.h"
#include "global_names.h"  // global names

struct Keys {
    size_t count;  // 00  the keys follow
};
struct HttpRequest {
    unsigned long long id;              // 0000
    char unk0008[0x1E20];               // 0008
    const char* body;                   // 1E28
    int bodySize;                       // 1E30
};
static_assert(offsetof(HttpRequest, body) == 0x1E28, "HttpRequest layout");
using Text = bnet::InlineString<2000>;

extern "C" void DescribeBody(const HttpRequest* self, const Keys* keys, const Keys* listKeys, unsigned long long id, Text* result);  // 1413e0340: hides the values

extern "C" void sub_1413e0f10(const HttpRequest* self, const Keys* keys, const Keys* listKeys) {
    const unsigned long long id = self->id;
    const bool hidesValues = bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) > 0;
    if (hidesValues && (keys->count > 0 || listKeys->count > 0)) {
        Text text;
        text.Clear();
        DescribeBody(self, keys, listKeys, id, &text);
        bnet::LogHttp(1, "%s", (const char*)text.text);
    } else {
        bnet::LogHttp(1, "\tBody (%llu): %.*s", id, self->bodySize, self->body);
    }
}
