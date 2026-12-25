// name: BSGraphics::InitRenderPools  // src: GUESS (confidence: low) (allocates two large pools via MemoryManager, threads free-list links, sets TLS tag during init)
// sub_141555a10: init two 0x... pools for table at 0x143436660 (TLS tag guarded, returns last slot ptr)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_141555a10_lastSlot: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141555a10_pools: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555a10_pools {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
}

namespace {
// Struct_141555a10_pools_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555a10_pools_c {
    unsigned char _pad_0[0x47FF98];
    void* unk47FF98;  // 47FF98
};
}

namespace {
// Struct_g_BSRenderPass_DrainPendingRenderPtrs_data: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_g_BSRenderPass_DrainPendingRenderPtrs_data {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
}

namespace {
// Struct_141555a10_pools_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141555a10_pools_b {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x40];
    void* unk80;  // 80
    unsigned char _pad_88[0x40];
    void* unkC8;  // C8
    unsigned char _pad_D0[0x40];
    void* unk110;  // 110
    unsigned char _pad_118[0x40];
    void* unk158;  // 158
};
}

namespace {
// Struct_141555a10_pools_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141555a10_pools_el {
    unsigned char unk00[0x8];  // 00
};
}
struct MemoryManager;
struct Opaque_141555a10_lastSlot;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_143436660[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x1a; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_141555a10() {
    // thread-local block; tag is set for the duration of the init and restored on exit
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((unsigned*)&tlsBase->allocTag);
    Opaque_141555a10_lastSlot* lastSlot = 0;  // src: GUESS (medium)
    void** pools = (void**)g_BSRenderPass_DrainPendingRenderPtrs_data;  // src: GUESS (medium)
    u64 passes = 2;  // src: GUESS (medium)
    do {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x7fff80ull, 0, false);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        *pools = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x47ffb8ull, 0, false);
        unsigned long long entryOff = 0, nextPtr = 0x48, remaining = 0xfffe;  // src: GUESS (medium)
        do {
            ((Struct_141555a10_pools*)((char*)(*pools) + entryOff))->unk28 = (char*)*pools + nextPtr;
            nextPtr += 0x48;
            entryOff += 0x48;
            --remaining;
        } while (remaining);
        ((Struct_141555a10_pools_c*)(*pools))->unk47FF98 = 0;
        ((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk10 = *pools;
        ((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk18 = (char*)*pools + 0x47ff70;
        unsigned idx = 0;  // src: GUESS (medium)
        u64 rowOff = 0;  // src: GUESS (medium)
        do {
            unsigned base = idx << 4;  // src: GUESS (medium)
            ((Struct_141555a10_pools_b*)((char*)(*pools) + rowOff))->unk38 = (char*)&((Struct_141555a10_pools_el*)((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08)[base];
            ((Struct_141555a10_pools_b*)((char*)(*pools) + rowOff))->unk80 = (char*)&((Struct_141555a10_pools_el*)((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08)[(unsigned)(base + 0x10)];
            ((Struct_141555a10_pools_b*)((char*)(*pools) + rowOff))->unkC8 = (char*)&((Struct_141555a10_pools_el*)((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08)[(unsigned)(base + 0x20)];
            ((Struct_141555a10_pools_b*)((char*)(*pools) + rowOff))->unk110 = (char*)&((Struct_141555a10_pools_el*)((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08)[(unsigned)(base + 0x30)];
            lastSlot = (Opaque_141555a10_lastSlot*)*pools;
            ((Struct_141555a10_pools_b*)((char*)(*pools) + rowOff))->unk158 = (char*)&((Struct_141555a10_pools_el*)((Struct_g_BSRenderPass_DrainPendingRenderPtrs_data*)pools)->unk08)[(unsigned)(base + 0x40)];
            idx += 5;
            rowOff += 0x168;
        } while (idx < 0xffff);
        pools += 5;
        --passes;
    } while (passes);
    return lastSlot;  // src: GUESS (low)
}
