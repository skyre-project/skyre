// BSGraphics__RendererData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__RendererData.h
#include "types/BSGraphics__RendererData.h"
#include <windows.h>
#include <string.h>
#include <new>
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long size, long long count, void* (*ctor)(void*), void (*dtor)(void*));
extern "C" void* sub_1410147d0(void*);
extern "C" void NiParticlesData_SortData_dtor(void*);

// sub_141013cf0  name: BSGraphics::RendererData::RendererData  // src: GUESS (confidence: high) (zeroes fields, constructs member elements and critical section, returns this; a constructor)
// sub_141013cf0 -- BSGraphics::RendererData constructor (static object DAT_143331f50, initialiser sub_1400e97b0).
// Sets up the 32 windows, the 12 depth buffers, the 3 volume textures and the lock, then clears everything the game draws into.
// Returns this.
char* BSGraphics__RendererData::RendererData() {
    SKD_FN(141013cf0);
    adapter = 0;
    scaleMode = 0;
    scanlineMode = 0;
    fullScreen = 0;
    appFullScreen = false;
    borderlessWindow = false;
    vSync = false;
    initialized = false;
    requestWindowSizeChange = false;
    unk25 = false;
    presentInterval = 0;
    device = nullptr;
    context = nullptr;
    new (&renderWindows) BSGraphics__RendererWindow[32];
    new (&depthStencilTargets) BSGraphics__DepthStencilTarget[12];
    EHVectorConstructorIterator(&texture3DRenderTargets, 0x20, 0x3, sub_1410147d0, NiParticlesData_SortData_dtor);
    InitializeCriticalSection((CRITICAL_SECTION*)&rendererLock);
    memset(renderTargets, 0, sizeof(renderTargets));
    memset(depthStencilTargets, 0, sizeof(depthStencilTargets));
    memset(cubeMapRenderTargets, 0, sizeof(cubeMapRenderTargets));
    memset(texture3DRenderTargets, 0, sizeof(texture3DRenderTargets));
    memset(clearColor, 0, sizeof(clearColor));
    return (char*)this;
}
