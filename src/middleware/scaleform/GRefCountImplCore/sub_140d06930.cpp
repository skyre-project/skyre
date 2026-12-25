// name: GFxResourceKey::GFxResourceKey  // src: SCALEFORM_SDK (called from a matched function 0.976; declared GFxResourceKey::GFxResourceKey(GFxResourceKey::KeyInterface *,void *))
// sub_140d06930 -- store (obj, v) pair into out, notifying obj via vcall 1(v)
#include "types/GFxResourceKey.h"
extern "C" GFxResourceKey* sub_140d06930(GFxResourceKey* out, long long* obj, unsigned long long v) {
    if (obj != 0) (**(void (**)(void*, unsigned long long))(*(char**)obj + 8))(obj, v);
    *(unsigned long long*)&out->hKeyData = v;
    *(unsigned long long*)&out->pKeyInterface = (unsigned long long)obj;
    return out;
}
