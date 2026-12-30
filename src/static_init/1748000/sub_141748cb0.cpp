// name: CleanupStaticNodeList  // src: GUESS (confidence: low) (walks a global singly linked list, frees each 0x18-byte node via sub_1415a743c, then zeroes head and)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141748cb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141748cb0_p {
    char* next;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141748cb0_p) == 0x18, "Struct_141748cb0_p layout");
}

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1431df1b8[];
extern "C" unsigned int DAT_1431df1c8;

extern "C" void sub_141748cb0() {
    char* i = *(char**)g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_vector;
    while (i) {
        Struct_141748cb0_p* p = (Struct_141748cb0_p*)i;
        i = p->next;
        p->unk10 = 0;
        operator_delete_sized(p, 0x18);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    _mm_storeu_si128((__m128i*)g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_vector, _mm_setzero_si128());
    DAT_1431df1c8 = 0;
}
