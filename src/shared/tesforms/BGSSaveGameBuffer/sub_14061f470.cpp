// name: BGSSaveGameBuffer::UpdateScreenshotTexture  // src: GUESS (confidence: low) (reads a width*height*4 pixel buffer from source, builds a 0x1c-format texture, swaps it into *slot w)
// Builds a scrap buffer via vtable size query, fetches a wrapper object, and swaps it into *slot with refcounting.
#include "types/NiRefObject.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/NiSourceTexture.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct Wrapper;

extern "C" int DAT_141a41400;
extern "C" const char* DAT_1420b53f8;
extern "C" char DAT_143331f40[];

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned int height, void* data, int kind, unsigned int fmt, char dynamic);  // 14100de60

namespace {
struct ScrapGuard {
    unsigned long long v;
    ~ScrapGuard() { MemoryManager_AutoScrapBuffer_dtor(&v); }
};
}

extern "C" void sub_14061f470(volatile __int32** slot /* src: GUESS (medium) */, BSSaveDataSystemUtilityFile* source /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    ScrapGuard g;  // src: GUESS (medium) (RAII scratch buffer, freed on scope exit)
    source->seek_6(flags, kInt32_0);
    unsigned int byteCount = (unsigned int)(width * height) * 4u;  // src: GUESS (medium) (width*height*4 bytes)
    MemoryManager_AutoScrapBuffer_ctor(&g.v, byteCount, 8);
    int pendingCount = 1;  // src: GUESS (low) (in/out count passed by pointer)
    *(int*)&source->_absoluteCurrentPos += ((int (*)(void*, unsigned long long, unsigned int, int*, int))(source->_readFn))(source, g.v, byteCount, &pendingCount, 1);
    void* fixedStr;  // src: GUESS (medium) (out param of string ctor)
    void* strPtr = BSFixedString_ctor_b0f90(&fixedStr, sSaveGameScreenshotName);  // src: GUESS (low)
    NiSourceTexture* wrapper = NiSourceTexture_Create_f3b40(strPtr);  // src: GUESS (medium) (object returned by lookup)
    BSFixedString_Release(&fixedStr);
    wrapper->rendererTexture = (BSGraphics__Texture*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, height, (void*)g.v, 0, 0x1c, 0);
    volatile __int32* oldWrapper = *slot;  // src: GUESS (medium) (previous value swapped out)
    if (oldWrapper != (volatile __int32*)wrapper) {
        _InterlockedIncrement((volatile long*)&wrapper->_refCount);
        *slot = (volatile __int32*)wrapper;
        if (oldWrapper) {
            // Release the previous object; call its destructor slot when the last ref drops.
            if (_InterlockedExchangeAdd((volatile long*)oldWrapper + 2, -1) == 1)
                ((NiRefObject*)oldWrapper)->DeleteThis();
        }
    }
}