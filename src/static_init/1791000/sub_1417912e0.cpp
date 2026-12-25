// name: Cleanup_GlobalPairVector  // src: GUESS (confidence: medium) (walks {begin,end,cap} global destroying 16-byte elements, then frees buffer and zeroes fields)
// sub_1417912e0: teardown of global vector {begin,end,cap} at 0x143210e00 (walk+free+zero)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417912e0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1417912e0_unk00 {
    unsigned long long unk00;           // 00
};
}

namespace {
// Struct_1417912e0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417912e0_g {
    void* unk00;                        // 00
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1417912e0_g) == 0x18, "Struct_1417912e0_g layout");
}

extern "C" char DAT_143210e00[];

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1417912e0(void) {
    Struct_1417912e0_g* g = (Struct_1417912e0_g*)g_Cleanup_GlobalPairVector_vector;
    void** unk00 = (void**)g->unk00;
    if (unk00) {
        void** unk08 = (void**)g->unk08;
        if (unk00 != unk08) {
            do {
                FreeBlockAndNull(unk00);
                unk00 += 2;
            } while (unk00 != unk08);
            unk00 = (void**)g->unk00;
        }
        unsigned long long d = ((unsigned long long)g->unk10 - (unsigned long long)unk00) & 0xFFFFFFFFFFFFFFF0ULL;
        if (d >= 0x1000) {
            if ((unsigned long long)unk00 - ((Struct_1417912e0_unk00*)unk00)[-1].unk00 - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            unk00 = *(void***)&((Struct_1417912e0_unk00*)unk00)[-1].unk00;
        }
        ((void (*)(void*))operator_delete_sized)((void*)unk00);
        g->unk10 = 0;
        _mm_storeu_si128((__m128i*)g, _mm_setzero_si128());
    }
}
