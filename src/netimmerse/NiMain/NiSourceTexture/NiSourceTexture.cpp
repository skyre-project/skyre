// NiSourceTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSourceTexture.h
#include "types/IRendererResourceManager.h"
#include "types/NiBinaryStream.h"
#include "polymorphic_object.h"
#include "types/BSResource__CompressedArchiveStream.h"
#include "types/NiSourceTexture.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiTexture;

namespace {
// Struct_140ef3df0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3df0_stream {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ef3df0_stream) == 0x18, "Struct_140ef3df0_stream layout");
}
extern "C" unsigned int BSGraphics_Renderer_GetTextureFormat(void*, void*);  // 14100f310
extern "C" char DAT_143331f40[];
extern "C" const char* DAT_1420cef90;
extern "C" const char* DAT_1420cef68;
extern "C" const char* DAT_1420cef70;
extern "C" const char* DAT_1420cef78;
extern "C" const char* DAT_1420cef80;
extern "C" const char* DAT_1420cef88;
extern "C" const char* DAT_1420cef60;
extern "C" long long BSGraphics_Renderer_GetTextureDimensions(void*, void*, void*, void*, void*, void*);  // 14100f290
extern "C" char DAT_141a48fa8[];
extern "C" void* DAT_14331d7c0;
extern "C" void* NiTexture_dtor_f3d50(NiTexture* self);  // 140ef3d50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ef3540  name: NiSourceTexture::GetTextureFormat  // src: COMMONLIB (vtable slot 0x27: char* GetTextureFormat() override)
char* NiSourceTexture::GetTextureFormat() {
    SKD_FN(140ef3540);
    const char* formatName;  // src: GUESS (medium)
    // no renderer texture bound: nothing to describe
    if (!this->rendererTexture)
        return "n/a";
    // sub_14100f310 = GetRendererTextureFormat; returns the renderer format id
    // renderer format id -> format name string; unlisted ids fall through to default
    switch ((unsigned int)BSGraphics_Renderer_GetTextureFormat(BSGraphics_gRenderer, this->rendererTexture)) {
    case 0x1Cu:
        formatName = g_pszRGBA;
        break;
    case 0x47u:
    case 0x48u:
        formatName = g_pszBC1;
        break;
    case 0x4Au:
    case 0x4Bu:
        formatName = g_pszBC2;
        break;
    case 0x4Du:
    case 0x4Eu:
        formatName = g_pszBC3;
        break;
    case 0x53u:
    case 0x54u:
        formatName = g_pszBC5;
        break;
    case 0x57u:
    case 0x5Bu:
        formatName = g_pszBGRA;
        break;
    default:
        formatName = g_NiSourceTexture_GetTextureFormat_ptr;
        break;
    }
    return (char*)(formatName);  // src: GUESS (low)
}

// sub_140ef3650  name: NiSourceTexture::GetTextureDimensionsAndMipInfo  // src: COMMONLIB (vtable slot 0x28: void GetTextureDimensionsAndMipInfo(std::uint32_t* width, std::uint32_t* height, std::uint32_t* mipLevels, std::uint32_t* arraySize) override)
// sub_140ef3650: if (a1->+0x48) forward to sub_14100f290(&DAT, a1->+0x48, a2, a3, a4, a5); else zero *a2..*a5 and return a5
void NiSourceTexture::GetTextureDimensionsAndMipInfo(void* width__p /* src: GUESS (high) */, void* height__p /* src: GUESS (high) */, void* mipLevels__p /* src: GUESS (high) */, void* arraySize__p /* src: GUESS (high) */) {
    SKD_FN(140ef3650);
    uint32_t* width = (uint32_t*)width__p;
    uint32_t* height = (uint32_t*)height__p;
    uint32_t* mipLevels = (uint32_t*)mipLevels__p;
    uint32_t* arraySize = (uint32_t*)arraySize__p;
    // Renderer texture is the source of the dimension info; if absent, report zeros.
    void* rendererTexture = this->rendererTexture;
    if (rendererTexture)
        return (void)(BSGraphics_Renderer_GetTextureDimensions(BSGraphics_gRenderer, rendererTexture, width, height, mipLevels, arraySize));  // src: GUESS (low)
    *width = 0;
    *height = 0;
    *mipLevels = 0;
    *arraySize = 0;
    return;  // src: GUESS (low)
}

namespace {
struct RendererVtbl {
    void* unk00[28];
    void (*ReleaseTexture)(void* self, void* texture);  // E0
};

// The count of a resource stream starts at bit 12 of its flags. The last reference deletes the stream.
__forceinline void ReleaseStream(BSResource__CompressedArchiveStream* stream) {
    const long kOneReference = 0x1000;
    const long kCountMask = ~(kOneReference - 1);
    volatile long* flags = (volatile long*)&stream->flags;
    long seen = *flags;
    long expected;
    do {
        expected = seen;
        seen = _InterlockedCompareExchange(flags, expected - kOneReference, expected);
    } while (seen != expected);
    if (((expected - kOneReference) & kCountMask) == 0)
        ((void* (*)(BSResource__CompressedArchiveStream*, unsigned int))(*(const NiBinaryStream_vtbl**)stream)->__vecDelDtor)(stream, 1);  // class: GUESS (confidence: low) (read, not recorded)
}
}

// sub_140ef3cc0  name: NiSourceTexture::~NiSourceTexture  // src: GUESS (confidence: high) (sets NiSourceTexture vtable, releases +0x48 via renderer vcall, drops refcounted +0x40 member, then )
// Gives the texture back to the renderer and lets go of the stream it was loaded from.
__int64 NiSourceTexture::Destruct() {
    SKD_FN(140ef3cc0);
    *(char**)this = NiSourceTexture_vftable;
    if (this->rendererTexture) {
        (*(const RendererVtbl* const*)IRendererResourceManager_pInstance)->ReleaseTexture(IRendererResourceManager_pInstance, this->rendererTexture);
        this->rendererTexture = nullptr;
    }
    if (this->resourceStream)
        ReleaseStream((BSResource__CompressedArchiveStream*)this->resourceStream);
    return (__int64)NiTexture_dtor_f3d50(this);  // NiTexture::~NiTexture
}

// sub_140ef3df0  name: NiSourceTexture::~NiSourceTexture  // src: COMMONLIB (vtable slot 0x0: ~NiSourceTexture() override)
NiSourceTexture* NiSourceTexture::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140ef3df0);
    (*(void**)this) = NiSourceTexture_vftable;
    void* tex = this->rendererTexture;  // src: GUESS (medium) renderer texture handle
    if (tex) {
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->DecRefTexture)(IRendererResourceManager_pInstance, tex);
        this->rendererTexture = 0;
    }
    Struct_140ef3df0_stream* stream = (Struct_140ef3df0_stream*)this->resourceStream;  // src: GUESS (medium) resource stream object
    if (stream) {
        volatile long* rc = (volatile long*)&stream->unk10;  // src: GUESS (medium) refcount slot
        long observed = *rc;  // src: GUESS (medium) last value seen by the CAS loop
        long expected;  // src: GUESS (medium) value the CAS compares against
        long newCount;  // src: GUESS (medium) decremented refcount
        do {
            expected = observed;
            newCount = observed - 0x1000;
            observed = _InterlockedCompareExchange(rc, newCount, observed);
        } while (observed != expected);
        if (((unsigned)newCount & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)stream)->DeletingDtor(1);
    }
    NiTexture_dtor_f3d50(this);
    if (freeMemory & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x58);
    return this;
}
