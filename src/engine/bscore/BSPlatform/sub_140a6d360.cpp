// name: BSPlatform::BSBethesdaPlatform::FilterContentIds  // src: GUESS (confidence: medium) (loops over 0x80-byte records at +0x118, removes entries where QueryContentId matches, then calls upd)
// sub_140a6d360: filters array at +0x118 via sub_141256c10 and triggers update sub_140a6eb30 if any removed
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6eb30.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a6d360_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a6d360_unk118_el {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140a6d360_Rec_src: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140a6d360_Rec_src {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140a6d360_Rec_src) == 0x20, "Struct_140a6d360_Rec_src layout");
}

namespace {
struct BSStr {
    const char* data;
    unsigned len;
    unsigned pad;
};
}

extern "C" char DAT_141b58020;
extern "C" char* DAT_1431e0138;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long ContentCatalog_Load(void* a1 /* src: GUESS (low) */);  // 140a6eb30
extern "C" void BSTArray_RemoveRange_74b70(void* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */);  // 140a74b70

namespace {
struct Rec {
    unsigned f0;
    unsigned f4;
    BSStr s1;
    BSStr s2;

    __forceinline Rec(const char* srcArg) {
        Struct_140a6d360_Rec_src* src = (Struct_140a6d360_Rec_src*)srcArg;
        f0 = *(const unsigned*)src;
        f4 = src->unk04;
        s1.data = 0;
        s1.len = 0;
        const char* p1 = (const char* const)src->unk08;
        if (!p1) p1 = &str_Empty_19;
        BSString_Set_0d710(&s1, p1, 0);

        s2.data = 0;
        s2.len = 0;
        const char* p2 = (const char* const)src->unk18;
        if (!p2) p2 = &str_Empty_19;
        BSString_Set_0d710(&s2, p2, 0);
    }
    __forceinline ~Rec() {}
};
}

extern "C" unsigned char sub_141256c10(void* queryCtx /* src: GUESS (low) */, void* rec /* src: GUESS (low) */);

// Filters the array at +0x118 in place; triggers update if any entry was removed.
extern "C" void sub_140a6d360(Struct_140a6caa0* self /* src: GUESS (high) */) {
    bool changed = false;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if ((self->recordCount) != 0) {
        do {
            // each element is 0x80 bytes
            const char* elem = (char*)&((Struct_140a6d360_unk118_el*)(*(void**)&self->records))[(size_t)index];  // src: GUESS (medium)
            Rec rec(elem);  // src: GUESS (medium)
            if (sub_141256c10(g_pBSPlatform_BSBethesdaPlatform, &rec)) {
                BSTArray_RemoveRange_74b70(&((*(void**)&self->records)), index, 1);
                changed = true;
            }
            ++index;
        } while (index < (self->recordCount));
        if (changed) {
            ContentCatalog_Load(self);
        }
    }
}
