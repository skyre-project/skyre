// name: bnet::Catalog::Bundle::Bundle  // src: GUESS (confidence: medium) (memset(a1, 0, 0x900) then tail-call InitContainerObject(a1))
#include <string.h>
// sub_14144fba0: memset(a1, 0, 0x900) then tail-call sub_141452b10(a1).
extern "C" void crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long bnet_Catalog_BundleItem_ctor(void*);  // 141452b10

extern "C" long long sub_14144fba0(void* a1) {
    crt_memset(a1, 0, 0x900);
    return bnet_Catalog_BundleItem_ctor(a1);
}
