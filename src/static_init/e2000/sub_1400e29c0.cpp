// name: InitHkxNodeSelectionSetTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name, !name, fn pointers and size 0x38, returns the record)
#include <stddef.h>
#include "global_names.h"  // global names
struct Opaque_1400e29c0_r;
// Initializes the hkxNodeSelectionSet type-info record (name, !name, fn ptrs, size 0x38).
extern "C" void* hkxNodeSelectionSet_getVtable(void);  // 140c49810
extern "C" void hkxNodeSelectionSet_dtor_479b0(char* a);  // 140c479b0
extern "C" void sub_140c479d0(char* a);
extern "C" char DAT_141a15ce0[];
extern "C" char DAT_141a15cf8[];
extern "C" void* DAT_143272ed0;
extern "C" void* DAT_143272eb0;
extern "C" void* DAT_143272eb8;
extern "C" void* DAT_143272ec0;
extern "C" void* DAT_143272ec8;
extern "C" size_t DAT_143272ed8;

extern "C" void* sub_1400e29c0(void) {
    Opaque_1400e29c0_r* r = (Opaque_1400e29c0_r*)(hkxNodeSelectionSet_getVtable());
    DAT_143272ed0 = r;
    hkxNodeSelectionSetTypeInfo = (void*)str_hkxNodeSelectionSet;
    DAT_143272eb8 = (void*)str_hkxNodeSelectionSet_2;
    DAT_143272ec0 = (void*)hkxNodeSelectionSet_dtor_479b0;
    DAT_143272ec8 = (void*)sub_140c479d0;
    DAT_143272ed8 = 0x38;
    return r;
}
