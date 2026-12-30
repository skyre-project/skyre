// name: DownloadQueue_GetEntryState  // src: GUESS (confidence: low) (looks a name up in the queue and copies the entry's state; returns whether it is there)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
// sub_14059ced0: find table entry by name (or default), copy its record to a2, remove it from the table
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059ced0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059ced0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14059ced0_a2) == 0x20, "Struct_14059ced0_a2 layout");
}

namespace {
// Struct_14059ced0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059ced0_v12 {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14059ced0_v12) == 0x20, "Struct_14059ced0_v12 layout");
}
struct BSStr;
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" unsigned int DAT_143211000;
extern "C" void* DAT_143210ff0;
extern "C" char DAT_141b58020[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14059ced0(char* String2, Struct_14059ced0_a2* out /* src: GUESS (medium) */) {
    unsigned int entryCount = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
    unsigned int index = 0;
    if (!g_MarketplaceDataProducer_Shutdown_BSTArrayBase)
        return 0;
    const char* unk00 = str_Empty_19;
    for (;;) {
        const char* candidateName = str_Empty_19;
        long long entryOffset = 0x20LL * index;
        void* entryName = *(void**)((char*)g_pSourceEntry + entryOffset);
        if (entryName)
            candidateName = (const char*)entryName;
        if (!String2) {
            if (entryName)
                goto next;
            goto found;
        }
        if (!_stricmp(candidateName, String2))
            goto found;
        entryCount = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
    next:
        if (++index >= entryCount)
            return 0;
    }
found: {
    long long foundOffset = 0x20LL * index;
    Struct_14059ced0_v12* foundEntry = (Struct_14059ced0_v12*)((char*)g_pSourceEntry + foundOffset);
    if (foundEntry->name)
        unk00 = (const char*)foundEntry->name;
    BSString_Set_0d710((BSStr*)out, unk00, 0);
    out->unk10 = foundEntry->unk10;
    out->unk14 = foundEntry->unk14;
    out->unk18 = foundEntry->unk18;
    if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase == 1) {
        if (g_pSourceEntry) {
            FreeBlockAndNull((void**)g_pSourceEntry);
            g_MarketplaceDataProducer_Shutdown_BSTArrayBase = 0;
            return 1;
        }
    } else {
        FreeBlockAndNull((void**)foundEntry);
        BSTArrayBase_MoveItems(&g_MarketplaceDataProducer_Shutdown_BSTArrayBase, (char*)g_pSourceEntry, index, index + 1,
                               g_MarketplaceDataProducer_Shutdown_BSTArrayBase - index - 1, 0x20);
        --g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
    }
}
    return 1;
}
