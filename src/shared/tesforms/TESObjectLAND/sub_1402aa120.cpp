// name: TESObjectLAND::CloneDataBlock  // src: GUESS (confidence: low) (allocates payload+0x10 under a TLS tag, copies a 16-byte header and payload, returns success flag)
// sub_1402aa120: TLS-tagged alloc of (src->+0x28)+0x10 bytes, copy 16-byte header + payload; returns success flag.
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>

namespace {
// Struct_1402aa120_src_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402aa120_src_3 {
    unsigned char _pad_0[0x20];
    void* payload;                        // 20  src: GUESS (medium)
    unsigned int payloadSize;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402aa120_src_3) == 0x30, "Struct_1402aa120_src_3 layout");
}

namespace {
// Struct_1402aa120_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402aa120_src_2 {
    unsigned char _pad_0[0x10];
    unsigned char header[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aa120_src_2) == 0x18, "Struct_1402aa120_src_2 layout");
}

namespace {
// Struct_1402aa120_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aa120_block {
    unsigned char _pad_0[0x10];
    unsigned char payload[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aa120_block) == 0x18, "Struct_1402aa120_block layout");
}

namespace {
// Struct_1402aa120_outBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aa120_outBlock {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aa120_outBlock) == 0x8, "Struct_1402aa120_outBlock layout");
}

namespace {
// Struct_1402aa120_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402aa120_src {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402aa120_src) == 0x30, "Struct_1402aa120_src layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14369a810[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

namespace {
struct Oword {
    char b[16];
};

struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    __forceinline ~TagScope() { *p = old; }
};
}

// Sets the thread's allocation tag for the duration of the call.
extern "C" unsigned char sub_1402aa120(long long reserved /* src: GUESS (low) */, Struct_1402aa120_outBlock* outBlock /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */, Struct_1402aa120_src_2* src /* src: GUESS (medium) */) {
    unsigned long long tlsSlot = g_tls_index;  // src: GUESS (medium)
    char** tlsArr = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    u64 tagOffset = 0x768;  // src: GUESS (medium)
    TagScope tag((int*)(tlsArr[tlsSlot] + tagOffset), 0x39);  // src: GUESS (medium)
    unsigned char success = 0;  // src: GUESS (medium)
    if (outBlock && src) {
        unsigned int payloadSize = (((Struct_1402aa120_src_3*)src)->payloadSize);  // src: GUESS (medium)
        unsigned int allocSize = payloadSize + 0x10;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1402aa120_block* block = (Struct_1402aa120_block*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        outBlock->buffer = block;
        *outSize = allocSize;
        if (block) {
            *(Oword*)block = *(Oword*)src->header;
            crt_memcpy(&block->payload, ((Struct_1402aa120_src_3*)src)->payload, payloadSize);
            success = 1;
        }
    }
    return success;  // src: GUESS (low)
}
