// name: bnet::AccountRecord::~AccountRecord  // src: GUESS (confidence: medium) (clear five {begin,end,cap} triples (at +0x560, +0x4d8, +0xb8, +0x58, +0): for each non-null begin)
// sub_14126ee30 -- clear five {begin,end,cap} triples (at +0x560, +0x4d8, +0xb8, +0x58, +0): for each
// non-null begin, run the optional global free hook DAT_143356370(begin) when the hook guard
// DAT_143356368 is set, then zero the triple.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {
#define CLEAR_TRIPLE(off) \
    if (*(void**)(self + (off)) != 0) { \
        if (g_bnet_ModDetails_dtor_pItem != 0) { if (g_bnet_ModDetails_dtor_ptr != 0) g_bnet_ModDetails_dtor_ptr(*(void**)(self + (off))); } \
        *(long long*)(self + (off)) = 0; \
        *(long long*)(self + (off) + 8) = 0; \
        *(long long*)(self + (off) + 0x10) = 0; \
    }
}
extern "C" void sub_14126ee30(char* self) noexcept {
    CLEAR_TRIPLE(0x560)
    CLEAR_TRIPLE(0x4d8)
    CLEAR_TRIPLE(0xb8)
    CLEAR_TRIPLE(0x58)
    CLEAR_TRIPLE(0)
}
