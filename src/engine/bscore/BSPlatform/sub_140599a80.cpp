// name: RebuildPendingRecordList  // src: GUESS (confidence: low) (frees global list at DAT_143210eb8, refills it with 0x30-byte records from source array, then finish)
// sub_140599a80: free the global pending-record list, rebuild it from the source array (one 0x30-byte record per accepted entry), then finish.
#include "types/Struct_140588f30.h"
#include "types/MemoryManager.h"

namespace {
// Struct_140599a80_pendingNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140599a80_pendingNode {
    unsigned char _pad_0[0x28];
    char* nextNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140599a80_pendingNode) == 0x30, "Struct_140599a80_pendingNode layout");
}

namespace {
// Struct_140599a80_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140599a80_rec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140599a80_rec) == 0x30, "Struct_140599a80_rec layout");
}
struct BSStr;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char ContentIdVector_GetAt(void* self, unsigned int idx, void* out);  // 140588f70
extern "C" void MissingContent_DownloadNext();  // 140598e00
extern "C" void BSPlatform_NotifyCreationsAllDownloaded(long long);  // 14059b480
extern "C" char* DAT_143210eb8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];

namespace {
struct Tmp {
    unsigned a;
    unsigned b;
    char* name;
    char pad[8];
    char* name2;
    unsigned len2[2];
};  // 0x28 object: {ids; BSString @+8; BSString @+0x18} - sub_14125ac80 writes to +0x24
static_assert(sizeof(Tmp) == 0x28, "retail size");
}

extern "C" long long sub_140599a80(Struct_140588f30* recordsArg /* src: GUESS (medium) */) {
    Tmp tmp;  // src: GUESS (medium) scratch entry filled per source element
    Struct_140599a80_pendingNode* pendingNode = (Struct_140599a80_pendingNode*)g_MissingContent_CancelAndClear_pNode;  // src: GUESS (medium) head of old pending list
    if (pendingNode) {
        char* nextNode;  // src: GUESS (high) next link saved before the node is freed
        do {
            nextNode = pendingNode->nextNode;
            BSPlatform_ContentId_dtor(pendingNode);
            operator_delete_sized(pendingNode, 0x30);
            pendingNode = (Struct_140599a80_pendingNode*)nextNode;
        } while (nextNode);
    }
    g_MissingContent_CancelAndClear_pNode = 0;
    unsigned idx = 0;  // src: GUESS (high) loop index over source entries
    long long count = ((long long)recordsArg->unk08 - (long long)recordsArg->unk00) >> 3;  // src: GUESS (medium) entry count from 8-byte stride
    if (count) {
        do {
            BSPlatform_ContentId_ctor_5ac80(&tmp);
            if (ContentIdVector_GetAt(recordsArg, idx, &tmp)) {
                Struct_140599a80_rec* prevTail = (Struct_140599a80_rec*)g_MissingContent_CancelAndClear_pNode;  // src: GUESS (medium) current tail of new list
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_140599a80_rec* rec = (Struct_140599a80_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) new 0x30-byte record
                if (rec) {
                    rec->unk00 = tmp.a;
                    rec->unk04 = tmp.b;
                    rec->unk08 = 0;
                    rec->unk10 = 0;
                    const char* nameStr1 = tmp.name ? tmp.name : str_Empty_19;  // src: GUESS (low) fallback string when name is null
                    BSString_Set_0d710(&rec->unk08, nameStr1, 0);
                    rec->unk18 = 0;
                    rec->unk20 = 0;
                    const char* nameStr2 = tmp.name2 ? tmp.name2 : str_Empty_19;  // src: GUESS (low) fallback string when name2 is null
                    BSString_Set_0d710(&rec->unk18, nameStr2, 0);
                    rec->next = 0;
                } else {
                    rec = 0;
                }
                if (prevTail) {
                    while (prevTail->next)
                        prevTail = (Struct_140599a80_rec*)prevTail->next;
                    prevTail->next = rec;
                } else {
                    g_MissingContent_CancelAndClear_pNode = (char*)rec;
                }
            }
            BSPlatform_ContentId_dtor(&tmp);
            ++idx;
            count = ((long long)recordsArg->unk08 - (long long)recordsArg->unk00) >> 3;
        } while ((unsigned long long)idx < (unsigned long long)count);
        if (g_MissingContent_CancelAndClear_pNode) {
            MissingContent_DownloadNext();
            return 0;
        }
    }
    BSPlatform_NotifyCreationsAllDownloaded(count);
    return 0;
}
