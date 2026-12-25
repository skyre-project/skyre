// name: ReleaseCachedGlobals  // src: GUESS (confidence: medium) (releases and clears two cached globals)
// Releases the two cached global objects at DAT_1433d49c0/c8 (each: sub_140eb1100 then sub_1415a743c(p,8)), clears both, returns 0.
struct BSStringPool__Entry;
#include "types/_nested.h"
#include "global_names.h"  // global names
struct Opaque_141514c10_cached;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* DAT_1433d49c0;
extern "C" void* DAT_1433d49c8;

extern "C" long long sub_141514c10() {
    Opaque_141514c10_cached* cached = (Opaque_141514c10_cached*)(BSShaderUtil_pConvertedTextureName);  // src: GUESS (medium) (first cached global object)
    if (cached) {
        BSFixedString_Release(cached);
        operator_delete_sized(cached, 8);
    }
    cached = (Opaque_141514c10_cached*)(BSShaderUtil_pBGConvertedTextureName);
    if (cached) {
        BSFixedString_Release(cached);
        operator_delete_sized(cached, 8);
    }
    BSShaderUtil_pBGConvertedTextureName = 0;
    BSShaderUtil_pConvertedTextureName = 0;
    return 0;
}
