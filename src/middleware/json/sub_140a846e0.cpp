// name: Json::Value::get_String  // src: GUESS (confidence: high) (string-range lookup with fallback to a4, then Json::Value::Value(a2, result); returns a2)
#include "types/JsonValueNode.h"
#include "msvc_std.h"
// sub_140a846e0: string-range lookup with fallback to a4, then sub_140a7bad0(a2, result); returns a2.

extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" unsigned long long* Json_Value_find(void* self, const char* begin, const char* end);  // 140a844e0

extern "C" unsigned long long* sub_140a846e0(void* object /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (high) */, msvc::String* key /* src: GUESS (medium) */, unsigned long long* defaultValue /* src: GUESS (medium) */) {
    char* p = (char*)key;
    if (key->capacity >= 0x10)
        p = (char*)key->heapChars;
    char* e = p + key->size;
    unsigned long long* v = Json_Value_find(object, p, e);
    if (!v)
        v = defaultValue;
    Json_Value_ctor_7bad0(result, v);
    return result;
}
