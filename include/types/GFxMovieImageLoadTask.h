// GFxMovieImageLoadTask -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c0b8: 1 functions this vtable owns match the Scaleform functions of GFxMovieImageLoadTask (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxImageResource;
struct GFxMovieImageLoadTask;

struct GFxMovieImageLoadTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxMovieImageLoadTask* self, unsigned int flags);
};
static_assert(sizeof(GFxMovieImageLoadTask_vtbl) == 0x8, "GFxMovieImageLoadTask vtable");

struct GFxMovieImageLoadTask {
    union {
    void* __vftable;                          // 00
    const GFxMovieImageLoadTask_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    GFxImageResource* unk40;                  // 40
};

static_assert(sizeof(GFxMovieImageLoadTask) == 0x48, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, __vftable) == 0x00, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk18) == 0x18, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk20) == 0x20, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk28) == 0x28, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk30) == 0x30, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk38) == 0x38, "GFxMovieImageLoadTask layout");
static_assert(offsetof(GFxMovieImageLoadTask, unk40) == 0x40, "GFxMovieImageLoadTask layout");
