// BSScaleformExternalTexture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformExternalTexture.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiTexture;

struct BSScaleformExternalTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    NiTexture* gamebryoTexture;               // 00  NiPointer<NiTexture>
    uint32_t renderTarget;                    // 08  std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSFixedString filePath;             // 10  BSFixedString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long ReleaseRefs();                 // sub_14116f430
    SKD_METHOD unsigned long long* ReleaseTexture();    // sub_14116f480
    SKD_METHOD long long SetTexture(volatile long* newObj /* src: GUESS (medium) */); // sub_14116f4f0
    SKD_METHOD long long LoadPNG(char** other /* src: GUESS (low) */); // sub_14116f5c0
    SKD_METHOD long long SetTextureRenderTarget(void* other__p, int value /* src: GUESS (medium) */); // sub_14116f570
    SKD_METHOD unsigned long long SetTextureAndRefresh(void* texture /* src: GUESS (medium) */); // sub_140576440
};

static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture layout");
static_assert(offsetof(BSScaleformExternalTexture, gamebryoTexture) == 0x00, "BSScaleformExternalTexture layout");
static_assert(offsetof(BSScaleformExternalTexture, renderTarget) == 0x08, "BSScaleformExternalTexture layout");
static_assert(offsetof(BSScaleformExternalTexture, pad0C) == 0x0C, "BSScaleformExternalTexture layout");
static_assert(offsetof(BSScaleformExternalTexture, filePath) == 0x10, "BSScaleformExternalTexture layout");
