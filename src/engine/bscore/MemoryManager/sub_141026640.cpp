// name: DirectX::LoadFromWICFile  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 424, here 400)
// Reconstructed: validates input, acquires an interface via vcalls, runs sub_141026e70 + sub_141027380/sub_141026f80, copies result block to a3.
#include "types/Struct_141026e70.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct MemoryManager;

namespace {
// Struct_141026640_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141026640_block {
    unsigned char _pad_0[0x18];
    unsigned long long frameCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_141026640_block) == 0x38, "Struct_141026640_block layout");
}

// Opaque_141026430_resultSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026430_resultSlot;

// Opaque_141026640_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026640_resolved;

extern "C" void* DirectX_GetWIC();  // 141020aa0
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" int DirectX_DecodeMetadata(unsigned int a, void* b, void* c, void* d, void* e);  // 141026e70
extern "C" unsigned int DecodeMultiframe(unsigned int a, const void* b, void* c, void* d);  // 141026f80
extern "C" int sub_141027380(int a, void* b, void* c, void* d, void* e);

namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        // releases the held reference on scope exit
        if (p) (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" int sub_141026640(long long key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */, Struct_141026e70* outBlock /* src: GUESS (medium) */, Opaque_141026430_resultSlot* outResult /* src: GUESS (low) */) {
    RefGuard g = {0};
    if (!key)
        return 0x80070057;  // E_INVALIDARG
    void* iface = DirectX_GetWIC();  // src: GUESS (medium)
    if (!iface)
        return 0x80004002;  // E_NOINTERFACE
    DirectX_ScratchImage_Release((MemoryManager*)outResult);
    Opaque_141026640_resolved* resolved = 0;  // src: GUESS (medium)
    g.p = 0;
    int hr = (*(int (**)(void*, long long, void*, unsigned int, int, void**))(*(char**)iface + 0x18))(  // src: GUESS (low)
        iface, key, nullptr, 0x80000000u, 0, (void**)&resolved);
    g.p = resolved;
    if (hr >= 0) {
        long long resource = 0;  // src: GUESS (medium)
        hr = (*(int (**)(void*, unsigned int, long long*))(*(char**)g.p + 0x68))(g.p, 0, &resource);
        if (hr >= 0) {
            long long pair[2] = {0, 0};  // src: GUESS (low)
            unsigned char block[0x38];  // src: GUESS (low)
            hr = DirectX_DecodeMetadata(flags, g.p, (void*)resource, block, pair);  // src: GUESS (low)
            if (hr >= 0) {
                int status;  // src: GUESS (low)
                // multi-frame result with flag 0x10 takes the alternate builder
                if (((Struct_141026640_block*)block)->frameCount > 1u && (flags & 0x10) != 0)
                    status = DecodeMultiframe(flags, block, g.p, outResult);
                else
                    status = sub_141027380(flags, block, pair, (void*)resource, outResult);
                hr = status;
                if (status >= 0) {
                    if (outBlock) {
                        // copy the 0x38-byte result block out to the caller
                        _mm_storeu_si128((__m128i*)outBlock, _mm_loadu_si128((__m128i*)block));
                        _mm_storeu_si128((__m128i*)&outBlock->unk10, _mm_loadu_si128((__m128i*)(block + 0x10)));
                        _mm_storeu_si128((__m128i*)&outBlock->unk20, _mm_loadu_si128((__m128i*)(block + 0x20)));
                        outBlock->unk30 = ((Struct_141026640_block*)block)->unk30;
                    }
                    hr = 0;
                } else {
                    DirectX_ScratchImage_Release((MemoryManager*)outResult);
                }
            }
        }
        if (resource) {
            (*(void (**)(long long))(*(char**)resource + 0x10))(resource);
            resource = 0;
        }
    }
    return hr;  // src: GUESS (low)
}
