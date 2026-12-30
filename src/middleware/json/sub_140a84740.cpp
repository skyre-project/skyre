// name: Json::Value::get  // src: FO4_PDB (order: between 140a844e0 and 140a85cf0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 68, here 60)
#include "types/JsonValueNode.h"
#include "global_names.h"
// sub_140a84740: select (or fallback a4) via sub_140a7da10 vs global, call sub_140a7bad0(a2, v), return a2
extern "C" void* Json_Value_at_7da10(void* a1, unsigned int idx);  // 140a7da10
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" void* DAT_14325a7f0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a84740(void* object /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */, unsigned long long* defaultValue /* src: GUESS (medium) */) {
    unsigned long long* found = (unsigned long long*)Json_Value_at_7da10(object, idx);
    if (found == (unsigned long long*)Json_Value_nullRef)
        found = defaultValue;
    Json_Value_ctor_7bad0(result, found);
    return result;
}
