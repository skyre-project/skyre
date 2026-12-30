// NiSourceTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSourceTexture.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSourceTexture.cpp.
#include "types/NiObject.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiObject;

namespace {
// Struct_140ef3c00_DAT_14331d888: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef3c00_DAT_14331d888 {
    unsigned char _pad_0[0x38];
    char* next;  // 38  src: GUESS (low) (field of NiTexture)
};
static_assert(sizeof(Struct_140ef3c00_DAT_14331d888) == 0x40, "Struct_140ef3c00_DAT_14331d888 layout");
}
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_141a48e48[];
extern "C" char vtbl_141a48fa8[];
extern "C" char DAT_14331d900[];
extern "C" char* DAT_14331d880;
extern "C" char* DAT_14331d888;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// sub_140ef3c00  name: NiSourceTexture::NiSourceTexture  // src: GUESS (confidence: high) (ctor sets NiSourceTexture vtbl, links into global texture list)
NiSourceTexture* NiSourceTexture::Construct() {
    SKD_FN(140ef3c00);
    NiObject_ctor(this);
    *(void**)this = vtbl_141a48e48;
    this->formatPrefs.pixelLayout = 6;
    this->formatPrefs.alphaFormat = 3;
    this->formatPrefs.mipMapped = 2;
    this->name.data = nullptr;
    this->unk28 = 0xffffff;
    EnterCriticalSection(g_NiSourceTexture_ctor_data);
    if (g_pNiTexture == 0) g_pNiTexture = (char*)this;
    if (g_pNiSourceTexture != 0) {
        ((Struct_140ef3c00_DAT_14331d888*)g_pNiSourceTexture)->next = (char*)this;
        this->prev = (NiTexture*)g_pNiSourceTexture;
    } else {
        this->prev = nullptr;
    }
    g_pNiSourceTexture = (char*)this;
    this->next = nullptr;
    LeaveCriticalSection(g_NiSourceTexture_ctor_data);
    *(void**)this = vtbl_141a48fa8;
    this->resourceStream = nullptr;
    unsigned char flags = this->flags;  // src: GUESS (medium)
    _ReadWriteBarrier();
    // keep existing bits outside 0x30, then set 0x0C (rendering state flags)
    this->flags = (flags & 0xcc) | 0xc;
    return this;
}
