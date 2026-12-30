// name: InitFlowMapTexture  // src: GUESS (confidence: medium) (lazily allocates a width*height*4 buffer, wraps it in a texture, caches a NiSourceTexture handle in )
// sub_140521920: lazily builds the FlowMap handle global (DAT_1433d3e60) and stores the new handle at +0x48.
#include "types/NiSourceTexture.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140521920_DAT_1433d3e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140521920_DAT_1433d3e60 {
    unsigned char _pad_0[0x48];
    long long rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_140521920_DAT_1433d3e60) == 0x50, "Struct_140521920_DAT_1433d3e60 layout");
}

// Opaque_140521920_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140521920_buffer;

// Opaque_140521920_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140521920_owner;

struct Wrapper;

extern "C" char DAT_143331f40[];
extern "C" char str_1418e3c00[];
extern "C" NiSourceTexture* DAT_1433d3e60;

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned int height, void* data, int kind, unsigned int fmt, char dynamic);  // 14100de60
extern "C" long long sub_14100f570(void*, void*, int, int);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40

namespace {
struct Guard {
    void* pp;
    ~Guard() { MemoryManager_AutoScrapBuffer_dtor(pp); }
};
}

extern "C" void sub_140521920(Opaque_140521920_owner* owner /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    if (!g_pRefObj_9) {
        unsigned byteSize = 4 * height * width;  // src: GUESS (medium)
        Opaque_140521920_buffer* buffer;  // src: GUESS (medium)
        Guard guard{(void*)&buffer};  // src: GUESS (low)
        MemoryManager_AutoScrapBuffer_ctor(&buffer, byteSize, 8);
        crt_memset(buffer, 0, byteSize);
        Wrapper* flowWrapper = (Wrapper*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, height, buffer, 0, 0x1c, 1);  // src: GUESS (medium)
        long long handle = (long long)flowWrapper;  // src: GUESS (medium)
        sub_14100f570(BSGraphics_gRenderer, (void*)handle, 0x1c, 0);
        char* nameBuf[1];  // src: GUESS (low)
        // BSFixedString ctor (sub_140eb0f90) builds the name key from str_1418e3c00
        char** fixedStr = (char**)BSFixedString_ctor_b0f90(nameBuf, str_FlowMap);  // src: GUESS (low)
        NiSourceTexture* newHandle = NiSourceTexture_Create_f3b40(fixedStr);  // src: GUESS (medium)
        NiSourceTexture* oldHandle = g_pRefObj_9;  // src: GUESS (medium)
        // refcount swap: take a ref on the new handle, drop the old one
        if (((void*)oldHandle) != newHandle) {
            if (newHandle)
                _InterlockedIncrement((volatile long*)&newHandle->_refCount);
            g_pRefObj_9 = newHandle;
            if (oldHandle) {
                if (_InterlockedExchangeAdd((volatile long*)(&oldHandle->_refCount), -1) == 1)
                    oldHandle->DeleteThis();
            }
        }
        BSFixedString_Release(nameBuf);
        ((Struct_140521920_DAT_1433d3e60*)g_pRefObj_9)->rendererTexture = handle;
    }
}
