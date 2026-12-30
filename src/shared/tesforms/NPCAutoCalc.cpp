// NPCAutoCalc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NPCAutoCalc.h
#include "types/NPCAutoCalc.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403c9480_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c9480_blk_el {
    unsigned char _pad_0[0x8];
    unsigned char record[0x10];  // 08  src: GUESS (low)
};
}
namespace {
// Struct_1403c9480_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9480_b {
    unsigned char _pad_0[0x8];
    unsigned char pairPool[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c9480_b) == 0x10, "Struct_1403c9480_b layout");
}
namespace {
// Struct_1403c9480_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c9480_r {
    unsigned int actorValue;                 // 00  src: GUESS (low)
    unsigned int weight;                 // 04  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1403c9480_r) == 0x18, "Struct_1403c9480_r layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) char* tls_npcAutoCalcStorage;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" volatile long long DAT_1431e0460;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned t) : old(tls_memContext) { tls_memContext = t; }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_1403c9480  name: NPCAutoCalc::GetAVWeightPairPool  // src: LE_MAP (?GetAVWeightPairPool@NPCAutoCalc@@YAPAVAVWeightPairPool@1@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403c9480: per-thread scratch block getter.  On first use by a thread (TLS slot +0x668 empty) allocates a 0x200-byte
// block (alloc tag 0x68) -- 8-byte header then 21 records {u64 0, u32 -1, u32 0, u64 0, u64 0} laid out from +8 -- stores
// it in the TLS slot and pushes it on the global lock-free list DAT_1431e0460 (the header is the next link).
// Returns the block address + 8, or 0.
// static
char* NPCAutoCalc::GetAVWeightPairPool() {
    SKD_FN(1403c9480);
    if (!tls_npcAutoCalcStorage) {
        TagScope ts(0x68);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* blk = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x200, 0, false);
        if (blk) {
            *(unsigned long long*)blk = 0;
            for (unsigned k = 0; k < 21; ++k) {
                Struct_1403c9480_r* r = (Struct_1403c9480_r*)&((Struct_1403c9480_blk_el*)blk)[k].record[0];
                r->actorValue = 0xFFFFFFFFu;
                r->weight = 0;
                r->unk08 = 0;
                r->unk10 = 0;
            }
        }
        tls_npcAutoCalcStorage = blk;
        long long head = NPCAutoCalc_pThreadLocalStorage;
        s64 prev;
        do {
            prev = head;
            *(long long*)tls_npcAutoCalcStorage = head;
            head = _InterlockedCompareExchange64(&NPCAutoCalc_pThreadLocalStorage, (long long)tls_npcAutoCalcStorage, head);
        } while (head != prev);
    }
    Struct_1403c9480_b* b = (Struct_1403c9480_b*)tls_npcAutoCalcStorage;
    return b ? (char*)&b->pairPool : 0;
}
