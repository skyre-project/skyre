// name: BSGraphics_ReleaseHandleBlocks  // src: GUESS (confidence: low) (tears down two 0x20-byte handle blocks at this+0x78/+0x80, releasing members and nulling slots)
// Tears down two 0x20-byte handle blocks held at this+0x78 and this+0x80: releases members via vtbl+0x10, frees block, nulls slot.
#include "public_slots.h"
#include "types/Struct_141530e60.h"
#include "types/BSGraphicsHandleBlock.h"
#include <windows.h>

// Opaque_1415325f0_subA1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415325f0_subA1;

// Opaque_1415325f0_subA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415325f0_subA2;

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
typedef void* (*VoidFn)(void*);
__forceinline __int64 vcall_ret(void* o /* src: GUESS (low) */) {
    return ((long long (*)(void*))(*(IUnknown_vtbl**)o)->Release)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void vrel(void* o /* src: GUESS (low) */) {
    ((void (*)(void*))(*(IUnknown_vtbl**)o)->Release)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void free_block(void* p /* src: GUESS (low) */) {
    operator_delete_sized(p, 0x20);
}
}

extern "C" __int64 sub_1415325f0(Struct_141530e60* self /* src: GUESS (high) */) {
    BSGraphicsHandleBlock* handleA = self->repartitionTexture;  // src: GUESS (medium)
    __int64 ret = 0;  // src: GUESS (medium)
    if (handleA->texture) {
        Opaque_1415325f0_subA2* subA2 = (Opaque_1415325f0_subA2*)handleA->shaderResourceView;  // src: GUESS (medium)
        if (subA2) {
            vrel(subA2);
            handleA = self->repartitionTexture;
        }
        Opaque_1415325f0_subA1* subA1 = (Opaque_1415325f0_subA1*)handleA->unk08;  // src: GUESS (medium)
        if (subA1) {
            vrel(subA1);
            handleA = self->repartitionTexture;
        }
        ret = vcall_ret(handleA->texture);
        handleA = self->repartitionTexture;
    }
    if (handleA) {
        if (handleA->texture)
            vrel(handleA->texture);
        Opaque_1415325f0_subA1* subA1b = (Opaque_1415325f0_subA1*)handleA->unk08;  // src: GUESS (medium)
        if (subA1b)
            vrel(subA1b);
        Opaque_1415325f0_subA2* subA2b = (Opaque_1415325f0_subA2*)handleA->shaderResourceView;  // src: GUESS (medium)
        if (subA2b)
            vrel(subA2b);
        free_block(handleA);
    }
    self->repartitionTexture = 0;
    BSGraphicsHandleBlock* handleB = self->inverseRepartitionTexture;  // src: GUESS (medium)
    if (handleB->texture) {
        Opaque_1415325f0_subA2* subB2 = (Opaque_1415325f0_subA2*)handleB->shaderResourceView;  // src: GUESS (medium)
        if (subB2) {
            vrel(subB2);
            handleB = self->inverseRepartitionTexture;
        }
        Opaque_1415325f0_subA1* subB1 = (Opaque_1415325f0_subA1*)handleB->unk08;  // src: GUESS (medium)
        if (subB1) {
            vrel(subB1);
            handleB = self->inverseRepartitionTexture;
        }
        ret = vcall_ret(handleB->texture);
        handleB = self->inverseRepartitionTexture;
    }
    if (handleB) {
        if (handleB->texture)
            vrel(handleB->texture);
        Opaque_1415325f0_subA1* subB1b = (Opaque_1415325f0_subA1*)handleB->unk08;  // src: GUESS (medium)
        if (subB1b)
            vrel(subB1b);
        Opaque_1415325f0_subA2* subB2b = (Opaque_1415325f0_subA2*)handleB->shaderResourceView;  // src: GUESS (medium)
        if (subB2b)
            vrel(subB2b);
        free_block(handleB);
    }
    self->inverseRepartitionTexture = 0;
    return ret;  // src: GUESS (low)
}
