// name: bnet::Account::AccountInfoResponse::~AccountInfoResponse  // src: GUESS (confidence: medium) (releases seven owned pointer-triple members of a struct via global free hook (DAT_143356370), zeroing each triple)
// sub_1413ae000: releases seven owned pointer-triple members of a struct via global free hook (DAT_143356370), zeroing each triple.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_triple(char* self, size_t off) {
    void* v = *(void**)(self + off);
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
        *(void**)(self + off) = 0;
        *(void**)(self + off + 8) = 0;
        *(void**)(self + off + 16) = 0;
    }
}
}

extern "C" void sub_1413ae000(char* p) {
    release_triple(p, 0x2d0);
    release_triple(p, 0x270);
    release_triple(p, 0x210);
    release_triple(p, 0x1c8);
    release_triple(p, 0xa8);
    release_triple(p, 0x48);
    release_triple(p, 0x0);
}
