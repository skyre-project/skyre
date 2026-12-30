// name: InventoryListUtils::GetTransferExtra  // src: GUESS (confidence: high) (entry, count, flag: extra list to hand over, unequipping worn items; dropping and transferring items use it)
// sub_140941290: checks entry validity/thresholds and optionally dispatches sub_1406dcb00
#include "types/ExtraDataListNode.h"
#include "types/ContainerItemEntry.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" unsigned long long ActorEquipManager_UnequipObject(
    void* param_1,
    long long param_2,
    long long param_3,
    long long param_4,
    unsigned param_5,
    long long param_6,
    unsigned char param_7,
    unsigned char param_8,
    unsigned char param_9,
    unsigned char param_10,
    long long param_11);

extern "C" void* DAT_1431a42f8;
extern "C" long long DAT_143230778;

extern "C" char* sub_140941290(ContainerItemEntry* entry /* src: GUESS (medium) */, int requiredCount /* src: GUESS (medium) */, char allowUnequip /* src: GUESS (medium) */) {
    if (!entry || !requiredCount)
        return nullptr;

    ExtraDataListNode* pSlot = entry->extraList;
    char* item = pSlot ? (char*)pSlot->next : nullptr;
    int level = item ? (int)(int16_t)ExtraDataList_GetCount_648f0(item) : 0;

    char* res = (requiredCount <= level) ? item : nullptr;
    if (!res)
        return nullptr;

    if (!ExtraDataList_IsWorn(res, 1, 0))
        return res;

    if (level < (int)InventoryEntryData_GetCountDelta((char*)entry))
        return nullptr;

    if (!allowUnequip) {
        if ((uint8_t)ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, g_pPlayer, (long long)entry->boundObject, (long long)res, 1, 0, 0, 0, 0, 0, 0))
            res = nullptr;
    }
    return res;
}
