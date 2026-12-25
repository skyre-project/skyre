// name: bnet::Messages::Message::~Message  // src: GUESS (confidence: medium) (noexcept teardown of a bethesdanet connection object: releases nine heap vectors (begin/end/cap triples))
// sub_14137d220: noexcept teardown of a bethesdanet connection object: releases nine heap vectors
// (begin/end/cap triples, freed through the guarded hook DAT_143356370 only when the allocator hook
// DAT_143356368 is installed), destroys the sub-objects at +0xa38, +0xb0, +0x80 and finishes with the base dtor.
#include "global_names.h"  // global names
extern "C" void bnet_FixedVector_0x970_clear(void* p);  // 14137ea60
extern "C" void std_vector_dtor_7e920(void* p);  // 14137e920
extern "C" void bnet_FixedVector_0x968_clear(void* p);  // 14137e9c0
extern "C" void std_vector_dtor_7e8a0(void* p);  // 14137e8a0
extern "C" void bnet_Buffer_Close_7d090(void* p);  // 14137d090
extern "C" void bnet_FixedVector_dtor_81c90(void* p);  // 141281c90
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

#define RELEASE_VEC(off) \
    { \
        void* p_ = *(void**)(a1 + (off)); \
        if (p_) { \
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) \
                g_bnet_ModDetails_dtor_ptr(p_); \
            *(void**)(a1 + (off)) = 0; \
            *(void**)(a1 + (off) + 8) = 0; \
            *(void**)(a1 + (off) + 0x10) = 0; \
        } \
    }

extern "C" void sub_14137d220(char* a1) noexcept {
    RELEASE_VEC(0x1878)
    RELEASE_VEC(0x1828)
    RELEASE_VEC(0x17d8)
    RELEASE_VEC(0x1788)
    RELEASE_VEC(0x1740)
    RELEASE_VEC(0x1528)
    RELEASE_VEC(0x14c8)
    RELEASE_VEC(0x1468)
    RELEASE_VEC(0x13c8)
    bnet_FixedVector_0x970_clear(a1 + 0xa38);
    std_vector_dtor_7e920(a1 + 0xa38);
    bnet_FixedVector_0x968_clear(a1 + 0xb0);
    std_vector_dtor_7e8a0(a1 + 0xb0);
    bnet_Buffer_Close_7d090(a1 + 0x80);
    bnet_FixedVector_dtor_81c90(a1);
}
