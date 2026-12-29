#include "global_names.h"
// name: Json::Value::operator[]_CStringConst  // src: GUESS (confidence: high) (scan string a2 to its NUL, call Json::Value::find(a1, a2, end); return result or DAT_14325a7f0 if null)
// sub_140a7dbb0: scan string a2 to its NUL, call sub_140a844e0(a1, a2, end); return result or DAT_14325a7f0 if null.
extern "C" long long Json_Value_find(long long, const char*, const char*);  // 140a844e0
extern "C" long long DAT_14325a7f0;

extern "C" long long sub_140a7dbb0(long long self /* src: GUESS (medium) */, const char* key /* src: GUESS (medium) */) {
    unsigned long long v = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++v;
    } while (key[v]);
    long long r = Json_Value_find(self, key, key + v);
    if (!r)
        return Json_Value_nullRef;
    return r;
}
