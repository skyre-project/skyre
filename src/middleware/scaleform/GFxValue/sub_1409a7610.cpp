// name: Journal_SystemTab_OpenModManager  // src: GUESS (confidence: medium) (makes a ModManagerData and sends the message that shows the mod manager)
// sub_1409a7610: lazily init MM singleton, allocate 0x18-byte ModManagerData, set vtable/fields, tail-call sub_1401b47f0
#include "types/ModManagerData.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141988af0[];
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a7610() {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ModManagerData* modData = (ModManagerData*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    if (modData) {
        modData->unk08 = 0;
        *(void**)modData = ModManagerData_vftable;
        modData->useTransparentBackground = 1;
    }
    ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x190, 1, modData);
}
