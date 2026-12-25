// name: Json::Value::get_CString  // src: GUESS (confidence: high) (scan string end, lookup via Json::Value::find with fallback to a4, then Json::Value::Value; returns a2)
#include "types/JsonValueNode.h"
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* param_2);  // 140a7bad0
extern "C" unsigned long long* Json_Value_find(void* a, char* b, char* c);  // 140a844e0

// sub_140a847c0: scan string end, lookup via sub_140a844e0 with fallback to a4, then sub_140a7bad0; returns a2
extern "C" unsigned long long* sub_140a847c0(void* object /* src: GUESS (low) */, unsigned long long* a2, char* a3, unsigned long long* defaultValue /* src: GUESS (medium) */) {
    unsigned long long n = ~0ULL;
    do {
        ++n;
    } while (a3[n]);
    unsigned long long* v = Json_Value_find(object, a3, a3 + n);
    if (!v)
        v = defaultValue;
    Json_Value_ctor_7bad0(a2, v);
    return a2;
}
