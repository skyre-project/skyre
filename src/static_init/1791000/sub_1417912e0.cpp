// name: Cleanup_GlobalPairVector  // src: GUESS (confidence: medium) (walks {begin,end,cap} global destroying 16-byte elements, then frees buffer and zeroes fields)
// sub_1417912e0: teardown of global vector {begin,end,cap} at 0x143210e00 (walk+free+zero)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417912e0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1417912e0_unk00 {
    unsigned long long allocationBase;           // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1417912e0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417912e0_g {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417912e0_g) == 0x18, "Struct_1417912e0_g layout");
}

extern "C" char DAT_143210e00[];

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1417912e0(void) {
    Struct_1417912e0_g* g = (Struct_1417912e0_g*)g_Cleanup_GlobalPairVector_vector;
    void** unk00 = (void**)g->begin;
    if (unk00) {
        void** unk08 = (void**)g->end;
        if (unk00 != unk08) {
            do {
                FreeBlockAndNull(unk00);
                unk00 += 2;
            } while (unk00 != unk08);
            unk00 = (void**)g->begin;
        }
        unsigned long long d = ((unsigned long long)g->capacityEnd - (unsigned long long)unk00) & 0xFFFFFFFFFFFFFFF0ULL;
        if (d >= 0x1000) {
            if ((unsigned long long)unk00 - ((Struct_1417912e0_unk00*)unk00)[-1].allocationBase - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            unk00 = *(void***)&((Struct_1417912e0_unk00*)unk00)[-1].allocationBase;
        }
        ((void (*)(void*))operator_delete_sized)((void*)unk00);
        g->capacityEnd = 0;
        _mm_storeu_si128((__m128i*)g, _mm_setzero_si128());
    }
}
