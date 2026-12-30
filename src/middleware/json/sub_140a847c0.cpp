// name: Json::Value::get_CString  // src: GUESS (confidence: high) (scan string end, lookup via Json::Value::find with fallback to a4, then Json::Value::Value; returns a2)
#include "types/JsonValueNode.h"
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" unsigned long long* Json_Value_find(void* a, char* b, char* c);  // 140a844e0

// sub_140a847c0: scan string end, lookup via sub_140a844e0 with fallback to a4, then sub_140a7bad0; returns result
extern "C" unsigned long long* sub_140a847c0(void* object /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (high) */, char* key /* src: GUESS (medium) */, unsigned long long* defaultValue /* src: GUESS (medium) */) {
    unsigned long long n = ~0ULL;
    do {
        ++n;
    } while (key[n]);
    unsigned long long* v = Json_Value_find(object, key, key + n);
    if (!v)
        v = defaultValue;
    Json_Value_ctor_7bad0(result, v);
    return result;
}
