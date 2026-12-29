// name: DirectX::CreateShaderResourceView  // src: FO4_PDB (?CreateShaderResourceView@DirectX@@YAJPEAUID3D11Device@@PEBUImage@1@_KAEBUTexMetadata@1@PEAPEAUID3D11ShaderResourceView@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 4.1)
// Builds a 6-dword descriptor from record a4, forwards it via vtable+0x38 on a1, and releases the ref from sub_1410299f0 in a guard dtor.
#include "types/Struct_1410299f0.h"
#include <stdint.h>
#include "skd_ints.h"

// Opaque_141029e70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141029e70_ctx;

// Opaque_141029e70_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141029e70_outPtr;

namespace {
struct Rec6 {
    unsigned w0, w1, w2, w3, w4, w5;
};
struct RefGuard {
    void* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p)
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" unsigned int DirectX_CreateTexture(void* d3dDevice, const void* images, unsigned long long nimages, const void* metadata, void* out);  // 1410299f0

extern "C" int sub_141029e70(void* target /* src: GUESS (low) */, Opaque_141029e70_ctx* ctx /* src: GUESS (low) */, u64 flags /* src: GUESS (low) */, Struct_1410299f0* rec /* src: GUESS (medium) */, Opaque_141029e70_outPtr* outPtr /* src: GUESS (medium) */) {
    RefGuard guard;  // src: GUESS (medium) -- releases the ref obtained below
    if (!outPtr)
        return 0x80070057;
    int hr = DirectX_CreateTexture(target, ctx, flags, rec, &guard.p);  // src: GUESS (medium)
    if (hr >= 0) {
        Rec6 desc;  // src: GUESS (medium) -- descriptor forwarded to vtable+0x38
        unsigned long long len3, len2;  // src: GUESS (low)
        desc.w0 = 0;
        desc.w1 = 0;
        desc.w2 = 0;
        desc.w3 = 0;
        desc.w4 = 0;
        desc.w5 = 0;
        desc.w0 = rec->unk2C;
        switch (rec->unk30) {
        case 2:
            len2 = rec->unk18;
            if (len2 <= 1) {
                desc.w1 = 2;
            } else {
                desc.w1 = 3;
                desc.w5 = len2;
            }
            break;
        case 3:
            len3 = rec->unk18;
            desc.w3 = rec->unk20;
            if ((((char*)rec)[0x28] & 4) != 0) {
                if (len3 <= 6) {
                    desc.w1 = 9;
                } else {
                    desc.w1 = 0xA;
                    desc.w5 = len3 / 6;
                }
            } else if (len3 <= 1) {
                desc.w1 = 4;
            } else {
                desc.w1 = 5;
                desc.w5 = len3;
            }
            goto call;
        case 4:
            desc.w1 = 8;
            break;
        default:
            return 0x80004005;
        }
        desc.w3 = rec->unk20;
    call:
        hr = (*(int (**)(void*, void*, void*, void*))(*(char**)target + 0x38))(target, guard.p, &desc, outPtr);
        if (hr >= 0)
            hr = 0;
    }
    return hr;  // src: GUESS (low)
}
