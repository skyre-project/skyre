// name: BSGraphics::Renderer::SetShaders  // src: FO4_PDB (?SetShaders@Renderer@BSGraphics@@QEAAXPEAVVertexShader@2@PEAVHullShader@2@PEAVDomainShader@2@PEAVPixelShader@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.2)
#include "d3d11_slots.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSGraphicsHandleBlock.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_14100db20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100db20_ctx;

// Opaque_14100db20_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100db20_unused;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long DAT_14369a278;
extern "C" void* DAT_143330190;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
// Temporarily sets a per-thread tag word to 0x28 and restores the old value on scope exit.
struct TagGuard {
    unsigned int* p;
    unsigned int old;
    TagGuard(unsigned int* q) : p(q), old(*q) { *q = 0x28; }
    ~TagGuard() { *p = old; }
};
struct Req {
    int v17, v18, v19, v20, v21, v22;
    long long v23;
};
#pragma pack(push, 4)
struct Out {
    int v13;
    long long v14;
    int v15;
    long long v16;
};
#pragma pack(pop)
}

// Builds a request, fetches a handle, and fills a 0x20-byte record via vtable calls.
extern "C" BSGraphicsHandleBlock* sub_14100db20(Opaque_14100db20_ctx* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */, Opaque_14100db20_unused* unused /* src: GUESS (low) */, int mode /* src: GUESS (medium) */, int extra /* src: GUESS (low) */) {
    unsigned long long tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + tlsSlot * 8);  // src: GUESS (medium)
    TagGuard tagGuard((unsigned int*)&tlsBlock->allocTag);  // src: GUESS (medium)
    unsigned long long handle = 0;  // src: GUESS (medium)
    BSGraphicsHandleBlock* result = 0;  // src: GUESS (medium)
    Req request;  // src: GUESS (medium)
    request.v23 = 0;
    request.v21 = mode;
    request.v20 = extra;
    request.v17 = flags;
    request.v18 = 1;
    request.v19 = 1;
    request.v22 = (mode == 3) ? 0 : 8;
    if (mode) {
        if (mode == 2)
            request.v23 = 0x10000;
        else if (mode == 3)
            request.v23 = 0x30000;
    } else {
        request.v23 = 0;
    }
    char* service = (char*)BSGraphics_pDevice;  // src: GUESS (medium)
    int hr = ((int (*)(void*, void*, int, void*))(*(ID3D11Device_vtbl**)service)->CreateTexture1D)(service, &request, 0, &handle);  // src: GUESS (low)
    if (hr >= 0 && handle) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSGraphicsHandleBlock* mem = (BSGraphicsHandleBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        result = mem;
        void* volatile memVol = mem;  // src: GUESS (low)
        if (mem) {
            mem->texture = 0;
            mem->unk08 = 0;
            mem->shaderResourceView = 0;
            mem->handle = 0;
        } else {
            result = 0;
        }
        result->handle = 1;
        *(unsigned long long*)&result->texture = handle;
        if (mode == 3) {
            result->shaderResourceView = 0;
        } else {
            Out out;  // src: GUESS (medium)
            out.v16 = 0;
            out.v13 = request.v20;
            out.v14 = 2;
            out.v15 = request.v18;
            char* service2 = (char*)BSGraphics_pDevice;  // src: GUESS (medium)
            ((void (*)(void*, unsigned long long, void*, void*))(*(ID3D11Device_vtbl**)service2)->CreateShaderResourceView)(service2, handle, &out, &*(unsigned long long*)&result->shaderResourceView);
        }
    }
    return result;
}
