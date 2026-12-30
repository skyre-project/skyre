// name: BSTScrapHashMap<Entry0x18>::BSTScrapHashMap  // src: GUESS (confidence: medium) (rounds the capacity up to a power of two, allocates the 24-byte entries and marks them as empty)
// sub_140bd71a0 -- hash-table ctor: round capacity up to a power of two, allocate 24-byte bucket array, clear chain heads.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd71a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd71a0_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    void* scrapHeap;                        // 20  src: GUESS (medium)
    void* table;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd71a0_self) == 0x30, "Struct_140bd71a0_self layout");
}
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_1420b3ba4[];
extern "C" char* sub_140bd71a0(Struct_140bd71a0_self* self, unsigned n) {
    unsigned cap = 0;
    if (n != 0) {
        cap = 1;
        int k = 31;
        if (n > 1) {
            do {
                int old = k;
                k--;
                if (old == 0) break;
                cap += cap;
            } while (cap < n);
        }
    }
    self->capacity = cap;
    self->sentinel = g_ReadClipGeneratorData_data;
    self->unk10 = cap;
    self->unk14 = cap;
    if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
    unsigned long long* tbl = 0;
    if (n != 0) tbl = (unsigned long long*)ScrapHeap_Allocate(self->scrapHeap, (unsigned long long)self->capacity * 0x18, 8);
    self->table = tbl;
    if (n != 0 && tbl) {
        int c = self->capacity;
        if (c != 0) {
            unsigned long long* p = tbl + 2;
            do {
                *p = 0;
                p += 3;
                c--;
            } while (c);
        }
    }
    return (char*)self;
}
