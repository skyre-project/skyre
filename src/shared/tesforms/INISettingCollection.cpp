// INISettingCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/INISettingCollection.h
#include "types/INISettingCollection.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_142079650[];
extern "C" char DAT_1420798d0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_143327860;
extern "C" char DAT_1417ee3a0[];

// sub_1402158e0  name: INISettingCollection::ProcessSettingTable  // src: GUESS (confidence: medium) (iterates a 40-byte table, lazily creates a 0x128-byte singleton, dispatches vfunc+0x20 per entry)
// Iterates the 40-byte INISettingCollection table, lazily creating the singleton and dispatching vfunc+0x20 on each entry.
// static
long long INISettingCollection::ProcessSettingTable() {
    SKD_FN(1402158e0);
    char* iter = g_INISettingCollection_ProcessSettingTable_data;  // src: GUESS (medium) (table cursor, 40-byte stride)
    long long lastResult = 0;  // src: GUESS (medium) (return value of last dispatch)
    do {
        INISettingCollection* instance = (INISettingCollection*)INISettingCollection_SettingT_INISettingCollection_pCollection;  // src: GUESS (medium) (cached singleton)
        if (!instance) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            instance = (INISettingCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);
            if (instance) {
                instance->handle = 0;
                *(unsigned char*)&instance->subKey = 0;
                instance->settings.item = 0;
                instance->settings.next = 0;
                *(void**)instance = INISettingCollection_vftable;
            } else {
                instance = 0;
            }
            INISettingCollection_SettingT_INISettingCollection_pCollection = instance;
        }
        instance->ReadSetting(*(void**)(iter - 8));
        INISettingCollection* cached = (INISettingCollection*)INISettingCollection_SettingT_INISettingCollection_pCollection;  // src: GUESS (medium) (singleton reloaded after dispatch)
        if (!cached) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            INISettingCollection* created = (INISettingCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium) (new 0x128-byte object)
            cached = created;
            if (created) {
                created->handle = 0;
                *(unsigned char*)&created->subKey = 0;
                created->settings.item = 0;
                created->settings.next = 0;
                *(void**)created = INISettingCollection_vftable;
            } else {
                cached = 0;
            }
            INISettingCollection_SettingT_INISettingCollection_pCollection = cached;
        }
        lastResult = ((long long (*)(void*, void*))(*(INISettingCollection_vtbl**)cached)->ReadSetting)(cached, *(void**)iter);
        iter += 0x28;
    } while (iter < uRefCount_BudgetCaps);
    return lastResult;  // src: GUESS (low)
}
