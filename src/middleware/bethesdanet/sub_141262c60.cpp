// name: bnet::CatalogRecord::~CatalogRecord_Blocks  // src: GUESS (confidence: low) (frees the heap blocks at +0xF0 and further members and clears them)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_141262c60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141262c60_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0xD0];
    void* unkF0;                        // F0
    void* unkF8;                        // F8
    void* unk100;                       // 100
};
static_assert(sizeof(Struct_141262c60_a1) == 0x108, "Struct_141262c60_a1 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Releases the two owned pointer pairs (+0xf0 block, +0x8 block) via the global free hook, then zeroes them.
extern "C" void sub_141262c60(void* p) {
    if (!p) return;
    Struct_141262c60_a1* catalogRecord = (Struct_141262c60_a1*)p;
    void* unkF0 = catalogRecord->unkF0;
    if (unkF0) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fp = g_bnet_ModDetails_dtor_ptr;
            if (fp) ((void (*)(void*))fp)(unkF0);
        }
        catalogRecord->unkF0 = 0;
        catalogRecord->unkF8 = 0;
        catalogRecord->unk100 = 0;
    }
    void* unk08 = catalogRecord->unk08;
    if (unk08) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fp = g_bnet_ModDetails_dtor_ptr;
            if (fp) ((void (*)(void*))fp)(unk08);
        }
        catalogRecord->unk08 = 0;
        catalogRecord->unk10 = 0;
        catalogRecord->unk18 = 0;
    }
}
