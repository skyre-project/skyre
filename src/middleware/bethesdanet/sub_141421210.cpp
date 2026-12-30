// name: bnet::NewSendOperation  // src: GUESS (confidence: medium) (allocate 0x3C0-byte object, forward (a1, *a2, *a3) to bnet::(unknown)::Operation::Operation)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141421210: allocate 0x3C0-byte object, forward (a1, *a2, *a3) to sub_14146f3a0.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long sub_14146f3a0(void*, void*, long long, void*);
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141421210(void* context /* src: GUESS (medium) */, long long* handle /* src: GUESS (medium) */, __m128* a3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x3C0);
    long long handleValue = *handle;
    __m128 paramsCopy = _mm_loadu_ps((float*)a3);
    return sub_14146f3a0(memory, context, handleValue, &paramsCopy);
}
