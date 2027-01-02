// name: BGSSaveGameBuffer::ReadScreenshotTexture  // src: GUESS (confidence: medium) (reads 3 bytes per pixel from the buffer, pads alpha to 0xFF, builds a NiSourceTexture, swaps it into)
// sub_14061f5a0: fill scratch buffer via vfunc/callback, build wrapper, swap into *a1 with refcount handoff.
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/NiSourceTexture.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
struct Wrapper;
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned int height, void* data, int kind, unsigned int fmt, char dynamic);  // 14100de60
extern "C" char DAT_143331f40[];
extern "C" const char* DAT_1420b53f8;
extern "C" int DAT_141a41400;

namespace {
struct Scrap {
    unsigned long long v;
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&v); }
};
}

// Output slot holding a NiPointer to the texture; receives the new texture with a refcount handoff.
extern "C" void sub_14061f5a0(volatile long** texSlot /* src: GUESS (medium) */, BSSaveDataSystemUtilityFile* saveBuf /* src: GUESS (medium) */, unsigned int chunkArg /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    Scrap scratch;  // src: GUESS (low)
    char* nameStr;  // src: GUESS (low)
    saveBuf->seek_6(chunkArg, kInt32_0);
    int pixelCount = height * width;  // src: GUESS (medium)
    MemoryManager_AutoScrapBuffer_ctor(&scratch.v, (unsigned int)(4 * height * width), 8);  // src: GUESS (low)
    char* pixelPtr = (char*)scratch.v;  // src: GUESS (medium)
    if (3 * pixelCount) {
        unsigned int remaining = (unsigned int)(3 * pixelCount - 1) / 3u + 1;  // src: GUESS (low)
        do {
            int bytesRead = 1;  // src: GUESS (low)
            *(int*)&saveBuf->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))saveBuf->_readFn))((char*)saveBuf, pixelPtr, 3, &bytesRead, 1);
            pixelPtr[3] = 0xff;  // opaque alpha
            pixelPtr += 4;
            --remaining;
        } while (remaining);
    }
    char** strHandle = (char**)BSFixedString_ctor_b0f90(&nameStr, sSaveGameScreenshotName);  // src: GUESS (low)
    NiSourceTexture* texture = NiSourceTexture_Create_f3b40(strHandle);  // src: GUESS (medium)
    BSFixedString_Release(&nameStr);
    Wrapper* wrapper = (Wrapper*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, height, (void*)scratch.v, 0, 0x1c, 0);  // src: GUESS (medium)
    texture->rendererTexture = (BSGraphics__Texture*)wrapper;
    NiRefObject* oldTex = (NiRefObject*)*texSlot;  // src: GUESS (medium)
    if ((volatile long*)oldTex != (volatile long*)texture) {
        _InterlockedIncrement((volatile long*)&texture->_refCount);
        *texSlot = (volatile long*)texture;
        if (oldTex) {
            if (_InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, 0xFFFFFFFF) == 1)
                oldTex->DeleteThis();
        }
    }
}
