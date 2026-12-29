// name: Open_RAD_3D_image_pow2  // src: FO4_PDB (?Open_RAD_3D_image_pow2@@YAPEAUBINKTEXTURESET@@IIIIMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 10.5)
// Makes what is needed to show a movie: a grid of square textures, narrower ones for what is left over on the right and below (their sizes rounded up to
// a power of two), and a rectangle on the screen for each. The textures are black at first.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/Struct_1411b2050.h"
#include "types/BGSMoviePlayer.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_AddQuad_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddQuad_ret {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BGSMoviePlayer;

extern "C" BGSMoviePlayer* DAT_1433508d0;  // renderer / display-info object
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned DAT_14369ac98;
extern "C" char DAT_143331f40[];  // texture manager
extern "C" char DAT_1420d3770[];
extern "C" char DAT_1420d39b0[];
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** slot, unsigned long long, unsigned long long);  // 140cddf40: scrap buffer alloc
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void** slot);  // 140cddfd0: scrap buffer free
extern "C" void* crt_memset(void* p, int v, unsigned long long n);  // 1415a97f8: memset
extern "C" long long BSGraphics_Renderer_CreateTextureFromBuffer(void* mgr, unsigned w, unsigned h, void* data, int kind, int fmt, unsigned char dynamic);  // 14100de60
extern "C" long long MemoryManager_AllocAndHook(void* mgr, void* name, unsigned long long, void*, unsigned long long flags);  // 14100fdd0
extern "C" long long sub_14100ff30(void* mgr, void* name, unsigned size);
extern "C" void BSRefCountedObject_DecRefAndFree(void* mgr, volatile int* tex);  // 14100f190
extern "C" long long CreateScreenQuadShape(float u0, float v0, float u1, float v1);  // 1411b37b0: quad object
extern "C" long long Create_texture(unsigned a, unsigned b, unsigned c, unsigned d);  // 1411b28f0
extern "C" unsigned Round_up_to_next_2_power(unsigned v);  // 1411b38c0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned count, unsigned elemSize);  // 140ce0a20

namespace movie_tiles {

struct Size {
    float width, height;
};

__forceinline float ToFloat(unsigned int value) { return (float)(long long)(unsigned long long)value; }

__forceinline unsigned int ScreenWidth() { return ((unsigned int (*)(BGSMoviePlayer*))(*(const BGSMoviePlayer_vtbl**)pMoviePlayer)->GetScreenWidth)(pMoviePlayer); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline unsigned int ScreenHeight() { return ((unsigned int (*)(BGSMoviePlayer*))(*(const BGSMoviePlayer_vtbl**)pMoviePlayer)->GetScreenHeight)(pMoviePlayer); }  // class: GUESS (confidence: medium) (read, not recorded)

struct TiledMovie {
    unsigned int bytesPerPixel;
    unsigned int width;
    unsigned int height;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int rowBytes;
    unsigned int numTextures;
    unsigned int numColumns;  // of whole tiles, like the next one
    unsigned int numRows;
    unsigned int restWidth;  // of the textures on the right; 0: there are none
    unsigned int restHeight;
    unsigned int usedRestWidth;
    unsigned int usedRestHeight;
    unsigned int tileSize;
    void** textures;
    void** quads;  // BSTArray<...>
    unsigned int quadsCapacity;
    unsigned int unk4C;
    unsigned int numQuads;
    unsigned int unk54;
    long long vertexShader;  // src: GUESS (medium), like the next one
    long long pixelShader;
    unsigned int unk68[2];
    void* firstTexture[1];  // the first of them all

    __forceinline void AddQuad(float x, float y, float w, float h) {
        struct Allocator {
            const void* vtbl;
            void* array;
            __forceinline ~Allocator() { vtbl = vtbl_1417e1408; }
        };
        const long long quad = CreateScreenQuadShape(x, y, w, h);
        Allocator adding = {vtbl_1417e16e8, &quads};
        const unsigned int index = BSTArrayBase_AddUninitialized(&numQuads, &adding, quadsCapacity, sizeof(void*));
        if (index == 0xFFFFFFFF)
            return;
        quads[index] = (void*)quad;
        if (quad)
            _InterlockedIncrement((volatile long*)&((Struct_AddQuad_ret*)quad)->unk08[0]);
    }
    __forceinline bool HasAllTextures() const {
        for (unsigned int i = 0; i < numTextures; ++i)
            if (!textures[i])
                return false;
        return true;
    }
};
static_assert(offsetof(TiledMovie, tileSize) == 0x34 && offsetof(TiledMovie, firstTexture) == 0x70, "retail layout");

__forceinline MemoryManager* Memory() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    return &MemoryManager_Instance_cbuffer;
}

__forceinline TiledMovie* New(unsigned int width, unsigned int height, int bytesPerPixel, unsigned int tileSize) {
    const unsigned int restWidth = Round_up_to_next_2_power(width % tileSize);
    const unsigned int restHeight = Round_up_to_next_2_power(height % tileSize);
    const long long numTextures = (height + tileSize - 1) / tileSize * ((width + tileSize - 1) / tileSize);
    TiledMovie* const movie =
        (TiledMovie*)MemoryManager_Allocate_size_align_aligned(Memory(), offsetof(TiledMovie, firstTexture) + numTextures * sizeof(void*), 0, false);
    if (!movie)
        return nullptr;
    crt_memset(movie, 0, offsetof(TiledMovie, firstTexture));
    movie->textures = movie->firstTexture;
    movie->numTextures = (unsigned int)numTextures;
    movie->rowBytes = (bytesPerPixel * width + 15) & ~15u;
    movie->width = width;
    movie->height = height;
    movie->bytesPerPixel = bytesPerPixel;
    movie->numColumns = width / tileSize;
    movie->numRows = height / tileSize;
    movie->restWidth = restWidth;
    movie->restHeight = restHeight;
    movie->usedRestWidth = width % tileSize;
    movie->usedRestHeight = height % tileSize;
    movie->tileSize = tileSize;
    return movie;
}

__forceinline void* NewBlackTexture(unsigned int width, unsigned int height, unsigned int bytesPerPixel) {
    const unsigned int numBytes = bytesPerPixel * height * width;
    void* pixels;
    MemoryManager_AutoScrapBuffer_ctor(&pixels, numBytes, 8);
    crt_memset(pixels, 0, numBytes);
    const int kUnk2 = 2, kR8G8B8A8 = 28;  // src: COMMONLIB (DXGI_FORMAT)
    void* const texture = (void*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, height, pixels, kUnk2, kR8G8B8A8, 0);
    MemoryManager_AutoScrapBuffer_dtor(&pixels);
    return texture;
}

__forceinline void CreateShaders(TiledMovie* movie) {
    movie->unk10 = 0;
    movie->vertexShader = 0;
    movie->pixelShader = 0;
    movie->vertexShader = MemoryManager_AllocAndHook(BSGraphics_gRenderer, g_Open_RAD_3D_image_pow2_data, 0x238, 0, 0xC0300000000F00ull);
    movie->pixelShader = sub_14100ff30(BSGraphics_gRenderer, g_Open_RAD_3D_image_pow2_data_2, 0x2B8);
}

__forceinline void Delete(TiledMovie* movie) {
    for (unsigned int i = 0; i < movie->numTextures; ++i) {
        if (movie->textures[i]) {
            BSRefCountedObject_DecRefAndFree(BSGraphics_gRenderer, (volatile int*)movie->textures[i]);
            movie->textures[i] = nullptr;
        }
    }
    Memory()->Deallocate(movie, false);
}

}  // namespace movie_tiles

extern "C" char* sub_1411b2990(unsigned width, unsigned height, int bytesPerPixel, unsigned tileSize, float scale, float left, float top) {
    using namespace movie_tiles;
    TiledMovie* const movie = New(width, height, bytesPerPixel, tileSize);
    if (!movie) return nullptr;
    void** texture = movie->textures;

    // The size of the parts on the screen, and where the first one is
    const Size whole = {ToFloat(movie->tileSize) / ToFloat(ScreenWidth()) * scale, ToFloat(movie->tileSize) / ToFloat(ScreenHeight()) * scale};
    const Size rest = {ToFloat(movie->restWidth) / ToFloat(ScreenWidth()) * scale, ToFloat(movie->restHeight) / ToFloat(ScreenHeight()) * scale};
    const float perPixelX = scale / ToFloat(ScreenWidth());
    const float perPixelY = scale / ToFloat(ScreenHeight());
    const float firstX = perPixelX * left * (1.0f / scale);
    const float stepX = ToFloat(movie->tileSize) * perPixelX;
    float y = perPixelY * top * (1.0f / scale);
    for (unsigned row = 0; row < movie->numRows; ++row) {
        float x = firstX;
        for (unsigned column = 0; column < movie->numColumns; ++column) {
            *texture++ = NewBlackTexture(movie->tileSize, movie->tileSize, movie->bytesPerPixel);
            movie->AddQuad(x, y, whole.width, whole.height);
            x += stepX;
        }
        if (movie->restWidth) {
            *texture++ = NewBlackTexture(movie->restWidth, movie->tileSize, movie->bytesPerPixel);
            movie->AddQuad(x, y, rest.width, whole.height);
        }
        y += ToFloat(movie->tileSize) * perPixelY;
    }
    if (movie->restHeight) {
        float x = firstX;
        for (unsigned column = 0; column < movie->numColumns; ++column) {
            *texture++ = NewBlackTexture(movie->tileSize, movie->restHeight, movie->bytesPerPixel);
            movie->AddQuad(x, y, whole.width, rest.height);
            x += stepX;
        }
        if (movie->restWidth) {
            *texture = (void*)Create_texture(movie->rowBytes, movie->bytesPerPixel, movie->restWidth, movie->restHeight);
            movie->AddQuad(x, y, rest.width, rest.height);
        }
    }
    if (!movie->HasAllTextures()) {
        Delete(movie);
        return nullptr;
    }
    CreateShaders(movie);
    return (char*)movie;
}
