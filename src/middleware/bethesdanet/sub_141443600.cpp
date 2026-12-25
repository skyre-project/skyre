// name: bnet::FixedVector<bnet::Catalog::PriceInfo>::clear  // src: GUESS (confidence: medium) (Clears/releases an array of 0x298-byte elements (bnet::FixedVector<>::clear))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears/releases an array of 0x298-byte elements (sub_141443600).
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141443600_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141443600_v4_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141443600_v4_2) == 0x30, "Struct_141443600_v4_2 layout");
}

namespace {
// Struct_141443600_v4: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141443600_v4 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x288];
};
static_assert(sizeof(Struct_141443600_v4) == 0x298, "Struct_141443600_v4 layout");
}

namespace {
// Struct_141443600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443600_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141443600_a1) == 0x38, "Struct_141443600_a1 layout");
}

extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(void* a, void* b, void* c);  // 141442c80
extern "C" void std_vector_dtor_73040(void* p);  // 141473040
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141443600(Struct_141443600_a1* bnet) {
    void* unk08 = bnet->unk08;
    if (bnet->unk00 == unk08) {
        size_t index = 0;
        if (*(size_t*)&bnet->unk18) {
            Struct_141443600_v4* unk30 = (Struct_141443600_v4*)&bnet->unk30;
            do {
                if (((char*)unk30)[0x280])
                    ((char*)unk30)[0x280] = 0;
                std_vector_dtor_73040(((Struct_141443600_v4_2*)unk30)->unk28);
                void* block = *(void**)((char*)unk30 - 0x8);
                if (block) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(block);
                    }
                    *(void**)((char*)unk30 - 0x8) = 0;
                    *(void**)unk30 = 0;
                    unk30->unk08 = 0;
                }
                ++index;
                ++unk30;
            } while (index < *(size_t*)&bnet->unk18);
        }
    } else {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(bnet, bnet->unk00, unk08);
        bnet->unk08 = bnet->unk00;
    }
    *(size_t*)&bnet->unk18 = 0;
    if (bnet->unk00) {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(bnet, bnet->unk00, bnet->unk08);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(bnet->unk00);
        }
        bnet->unk00 = 0;
        bnet->unk08 = 0;
        bnet->unk10 = 0;
    }
}
