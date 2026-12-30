// name: ActorValueOwner_GetValueByIndex  // src: GUESS (confidence: medium) (bounds-checks index against 0xA3, looks up a per-AV table entry, calls its vslot +0x68 getter with t)
// sub_1404435b0: bounds-checked table lookup, calls vslot +0x68 to fetch a float into *a3; returns success flag
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404435b0_table_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404435b0_table_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" void* DAT_14219dec8;
extern "C" char sub_1404435b0(s64 refHandle /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, float* outValue /* src: GUESS (medium) */) {
    *(unsigned int*)outValue = 0;
    if (index > 0xA3) return 0;
    char* table = (char*)g_ActorValueList_ctor_pTable;  // src: GUESS (medium)
    char* entry = ((char**)((Struct_1404435b0_table_h*)table)->actorValues)[(long long)(int)index];  // src: GUESS (medium)
    if (!entry) return 0;
    // retail calls with rcx/edx/r8 still holding the incoming args (the getter reads its ref from rcx)
    float (*getter)(long long, unsigned int, float*) = *(float (**)(long long, unsigned int, float*))(entry + 0x68);  // src: GUESS (medium)
    if (!getter) return 0;
    *outValue = getter(refHandle, index, outValue);
    return 1;
}
