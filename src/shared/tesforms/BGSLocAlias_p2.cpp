// BGSLocAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocAlias.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLocAlias.cpp.
#include "types/TESCondition.h"
#include "types/Struct_140392450.h"
#include "types/BGSLocAlias.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct Node;
extern "C" char DAT_141856120[];
extern "C" char DAT_1418560f8[];
extern "C" void* DAT_14209a3a0;
extern "C" void* DAT_14209a390;
extern "C" unsigned DAT_14209a384;
extern "C" unsigned DAT_14209a388;
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// sub_140392cb0  name: BGSLocAlias::~BGSLocAlias  // src: COMMONLIB (vtable slot 0x0: ~BGSLocAlias() override)
// BGSLocAlias scalar deleting dtor: unlink from global alias hash table, base dtor, optional free.
BGSLocAlias* BGSLocAlias::DeletingDtor(unsigned int releaseMemory /* src: GUESS (medium) */) {
    SKD_FN(140392cb0);
    TESCondition* aliasList;  // src: GUESS (medium)
    Struct_140392450* bucketNode;  // src: GUESS (medium)
    Struct_140392450* prevNode;  // src: GUESS (medium)
    Struct_140392450* nextNode;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)

    // restore vtable before tearing down members
    *((void**)this) = BGSLocAlias_vftable;
    aliasList = (TESCondition*)this->conditions;
    if (aliasList) {
        // ClearNodeList empties the list, then the holder is freed
        TESCondition_dtor(aliasList);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(aliasList, 0x8);
    }
    // hash the object address to find its bucket in the global alias table
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);  // src: GUESS (low)
    if (g_BGSRefAlias_KillSDM_ptr) {
        bucketNode = &((Struct_140392450*)g_BGSRefAlias_KillSDM_ptr)[(hash & (g_BGSRefAlias_KillSDM_qword - 1))];
        if (bucketNode->unk10) {
            prevNode = 0;
            // walk the bucket chain looking for this alias
            while ((void**)bucketNode->unk00 != (void**)this) {
                prevNode = bucketNode;
                bucketNode = bucketNode->unk10;
                if ((void*)bucketNode == g_BGSLocAlias_dtor_92450_pScatterEntry)
                    goto LABEL_18;
            }
            nextNode = bucketNode->unk10;
            if ((void*)nextNode == g_BGSLocAlias_dtor_92450_pScatterEntry) {
                if (prevNode)
                    *(void**)&prevNode->unk10 = g_BGSLocAlias_dtor_92450_pScatterEntry;
                bucketNode->unk10 = 0;
            } else {
                bucketNode->unk10 = 0;
                if (nextNode) {
                    // move the next entry into the unlinked slot
                    _mm_storeu_si128((__m128i*)bucketNode, _mm_loadu_si128((const __m128i*)nextNode));
                    bucketNode->unk10 = nextNode->unk10;
                } else {
                    bucketNode->unk00 = 0;
                    bucketNode->unk08 = 0;
                    bucketNode->unk10 = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->unk10 = 0;
            }
            ++g_BGSLocAlias_count;
        }
    }
LABEL_18:
    // base-class vtable and base destructor
    *((void**)this) = BGSBaseAlias_vftable;
    BSFixedString_Release((void**)this + 1);
    // scalar deleting destructor: free only when bit 0 is set
    if ((releaseMemory & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x60);
    return this;  // src: GUESS (low)
}
