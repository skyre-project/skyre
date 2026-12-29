// name: Json::Value::get  // src: FO4_PDB (order: between 140a844e0 and 140a85cf0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 60, here 52)
#include "types/JsonValueNode.h"
// sub_140a84780: lookup via sub_140a844e0, fall back to a5 if null, then sub_140a7bad0(a2, result); return a2.
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* other);  // 140a7bad0
extern "C" unsigned long long* Json_Value_find(unsigned long long** self, const void* key, const char* end);  // 140a844e0

extern "C" unsigned long long sub_140a84780(unsigned long long** object /* src: GUESS (low) */, unsigned long long a2, const void* key /* src: GUESS (medium) */, long long end /* src: GUESS (medium) */, unsigned long long* defaultValue /* src: GUESS (medium) */) {
    unsigned long long* v6;
    v6 = Json_Value_find(object, key, (const char*)end);
    if (!v6)
        v6 = defaultValue;
    Json_Value_ctor_7bad0((unsigned long long*)a2, v6);
    return a2;
}
