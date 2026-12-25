// GFxMovieRoot__InvokeAliasInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GFxCharacterHandle;

struct GFxMovieRoot__InvokeAliasInfo {
    GASObject* ThisObject;                    // 00  // src: SCALEFORM_SDK (type)
    GFxCharacterHandle* ThisChar;             // 08  // src: SCALEFORM_SDK (type)
    void* Function_Function;                  // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* Function_LocalFrame;                // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint8_t Function_Flags;                   // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(GFxMovieRoot__InvokeAliasInfo) == 0x28, "GFxMovieRoot__InvokeAliasInfo layout");
static_assert(offsetof(GFxMovieRoot__InvokeAliasInfo, ThisObject) == 0x00, "GFxMovieRoot__InvokeAliasInfo layout");
static_assert(offsetof(GFxMovieRoot__InvokeAliasInfo, ThisChar) == 0x08, "GFxMovieRoot__InvokeAliasInfo layout");
static_assert(offsetof(GFxMovieRoot__InvokeAliasInfo, Function_Function) == 0x10, "GFxMovieRoot__InvokeAliasInfo layout");
static_assert(offsetof(GFxMovieRoot__InvokeAliasInfo, Function_LocalFrame) == 0x18, "GFxMovieRoot__InvokeAliasInfo layout");
static_assert(offsetof(GFxMovieRoot__InvokeAliasInfo, Function_Flags) == 0x20, "GFxMovieRoot__InvokeAliasInfo layout");
