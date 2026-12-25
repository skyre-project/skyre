// name: BGSSaveLoadUtilities::ScrapBuffer<4096>::ScrapBuffer<4096>  // src: FO4_PDB (BGSSaveLoadUtilities::ScrapBuffer<4096>::ScrapBuffer<4096>, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.828), agrees with candidate rank 1)
// Stores heap-allocation pointer at +0x1000 for large sizes (>0x1000), else self; returns self.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14061ad20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061ad20_self {
    unsigned char _pad_0[0x1000];
    char* buffer;  // 1000  // src: FO4_PDB (confidence: high) (BGSSaveLoadUtilities::ScrapBuffer<4096>::pBuffer)
};
static_assert(sizeof(Struct_14061ad20_self) == 0x1008, "Struct_14061ad20_self layout");
}
typedef unsigned long long u64;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" char* sub_14061ad20(Struct_14061ad20_self* self /* src: GUESS (high) */, unsigned int auiSize /* name src: FO4_PDB */) {
    if (auiSize <= 0x1000) {
        self->buffer = (char*)self;
        return (char*)self;
    }
    volatile int* once = (volatile int*)MemoryManager_Instance_uiinitFence;  // src: GUESS (medium) one-time init guard for MemoryManager
    if (*once != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(once);
    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) returns the ScrapHeap from MemoryManager::GetThreadScrapHeap
    // sub_140cdf660 is ScrapHeap::Allocate; result stored at +0x1000
    *(u64**)&self->buffer = mgr->Allocate(auiSize, 8);
    return (char*)self;
}
