// name: bnet::Catalog::BundleItem::BundleItem  // src: GUESS (confidence: medium) (empties a record of 0x900 bytes; the bundle itself has 0x5618)
#include <string.h>
// sub_14144fba0: memset(a1, 0, 0x900) then tail-call sub_141452b10(a1).
extern "C" void crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long bnet_Catalog_BundleItem_ctor(void*);  // 141452b10

extern "C" long long sub_14144fba0(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x900);
    return bnet_Catalog_BundleItem_ctor(dest);
}
