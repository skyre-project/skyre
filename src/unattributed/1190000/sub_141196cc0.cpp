// name: png_destroy_info_struct  // src: LIBPNG (between matched neighbours of the same object 0.740, 2 matched callees agree; declared png_destroy_info_struct)
#include "types/Struct_141197870.h"
#include <windows.h>
#include "types/PngInfo.h"

namespace {
// Struct_141196cc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141196cc0_slot {
    void* pngInfo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141196cc0_slot) == 0x8, "Struct_141196cc0_slot layout");
}

extern "C" void png_info_destroy(char* png, PngInfo* buf);  // 141197210
extern "C" void png_destroy_struct_2(PngInfo* p, void (*cb)(void*, void*), long long x);  // 1411a6e70

// Clears *slot after sub_141197210/sub_1411a6e70 finish with the held buffer, when decoder and *slot are non-null.
extern "C" void sub_141196cc0(Struct_141197870* decoder /* src: GUESS (medium) */, Struct_141196cc0_slot* slot /* src: GUESS (medium) */) {
    if (decoder && slot) {
        PngInfo* held = (PngInfo*)(slot->pngInfo);  // src: GUESS (medium)
        if (held) {
            png_info_destroy((char*)decoder, held);
            png_destroy_struct_2(held, (void (*)(void*, void*))decoder->freeCallback, (long long)decoder->unk420);
            slot->pngInfo = nullptr;
        }
    }
}
