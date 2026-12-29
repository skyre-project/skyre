// name: bnet::Entitlements::CombinedItem::CombinedItem  // src: GUESS (confidence: low) (memset(obj, 0, 0x760); InitFK11Object(obj); return obj)
#include <string.h>
// sub_1413ce670: memset(obj, 0, 0x760); sub_1413ceff0(obj); return obj;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void bnet_Entitlements_CombinedItem_ctor(void*);  // 1413ceff0

extern "C" void* sub_1413ce670(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x760);
    bnet_Entitlements_CombinedItem_ctor(dest);
    return dest;
}
