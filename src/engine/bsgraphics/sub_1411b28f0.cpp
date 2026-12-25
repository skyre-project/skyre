// name: Create_texture  // src: FO4_PDB (?Create_texture@@YAPEAVTexture@BSGraphics@@IIII@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.8)
// sub_1411b28f0: alloc (a2*a3*a4) scratch, zero it, call sub_14100de60 with it, free scratch via guard, return wrapper.
#include "global_names.h"  // global names

// Opaque_1411b28f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b28f0_ctx;
struct Wrapper;

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned int height, void* data, int kind, unsigned int fmt, char dynamic);  // 14100de60
extern "C" char DAT_143331f40[];

namespace {
struct ScratchGuard {
    void* v[3];
    ~ScratchGuard() { MemoryManager_AutoScrapBuffer_dtor(v); }
};
}

extern "C" Wrapper* sub_1411b28f0(Opaque_1411b28f0_ctx* ctx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    ScratchGuard scratch;  // src: GUESS (medium) (guard frees buffer on scope exit)
    unsigned int byteSize = count * width * height;  // src: GUESS (medium) (product sets allocation size)
    MemoryManager_AutoScrapBuffer_ctor(scratch.v, byteSize, 8);
    crt_memset(scratch.v[0], 0, byteSize);  // zero the scratch buffer before use
    Wrapper* wrapper = (Wrapper*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, width, height, scratch.v[0], 2, 0x1C, 0);  // src: GUESS (medium) (returned wrapper)
    return wrapper;  // src: GUESS (low)
}
