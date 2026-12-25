// GFxMovieDefImpl__BindTaskData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2de60: GFxMovieDefImpl::BindTaskData: stored into members the library types so (3 sites); 1 slot and 248 bytes like the library's;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadUpdateSync;
struct GFxMovieDataDef;
struct GFxMovieDefImpl;
struct GMemoryHeap;
struct GFxMovieDefImpl__BindTaskData;

struct GFxMovieDefImpl__BindTaskData_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxMovieDefImpl__BindTaskData_vtbl) == 0x8, "GFxMovieDefImpl__BindTaskData vtable");

struct GFxMovieDefImpl__BindTaskData {
    union {
    void* __vftable;                          // 00
    const GFxMovieDefImpl__BindTaskData_vtbl* vtbl;
    };
    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GMemoryHeap* pHeap;                       // 10  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxMovieDataDef* pDataDef;                // 18  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0x18 (old: unk18)
    GFxMovieDefImpl* pDefImpl_Unsafe;         // 20  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int32_t LoadFlags;                        // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* ResourceBinding_pHeap;              // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint32_t ResourceBinding_ResourceCount;   // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    int64_t ResourceBinding_pResources;       // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_48[0x28];
    uint8_t ResourceBinding_Frozen;           // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_71[0x7];
    void* ResourceBinding_pOwnerDefRes;       // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    void* ImportSourceMovies_Data;            // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    void* ImportSourceMovies_Size;            // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    void* ImportSourceMovies_Policy_Capacity; // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    void* ImportSourceLock;                   // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    unsigned char _pad_A0[0x20];
    void* ResourceImports_Data;               // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    void* ResourceImports_Size;               // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    void* ResourceImports_Policy_Capacity;    // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    int32_t BindState;                        // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    unsigned char _pad_DC[0x4];
    GFxLoadUpdateSync* pBindUpdate;           // E0  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    uint32_t BindingFrame;                    // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    uint32_t BytesLoaded;                     // EC  // src: SCALEFORM_SDK +0xEC (old: unkEC)
    uint8_t BindingCanceled;                  // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    unsigned char _pad_F1[0x7];
};

static_assert(sizeof(GFxMovieDefImpl__BindTaskData) == 0xF8, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, __vftable) == 0x00, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, RefCount) == 0x08, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, pHeap) == 0x10, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, pDataDef) == 0x18, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, pDefImpl_Unsafe) == 0x20, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, LoadFlags) == 0x28, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceBinding_pHeap) == 0x30, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceBinding_pOwnerDefRes) == 0x78, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ImportSourceMovies_Data) == 0x80, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ImportSourceMovies_Size) == 0x88, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ImportSourceMovies_Policy_Capacity) == 0x90, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ImportSourceLock) == 0x98, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceImports_Data) == 0xC0, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceImports_Size) == 0xC8, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceImports_Policy_Capacity) == 0xD0, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, BindState) == 0xD8, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, pBindUpdate) == 0xE0, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, BindingFrame) == 0xE8, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, BytesLoaded) == 0xEC, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, BindingCanceled) == 0xF0, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceBinding_ResourceCount) == 0x38, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceBinding_pResources) == 0x40, "GFxMovieDefImpl__BindTaskData layout");
static_assert(offsetof(GFxMovieDefImpl__BindTaskData, ResourceBinding_Frozen) == 0x70, "GFxMovieDefImpl__BindTaskData layout");
