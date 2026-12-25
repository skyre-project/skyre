// ModManager__CloseModManager_ConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__CloseModManager_ConfirmCallback.h
#include "types/ModManager__CloseModManager_ConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" unsigned DAT_1432111b8;
extern "C" void* DAT_1432111b0;
extern "C" char* DAT_1432111c0;
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405b74a0  name: ModManager::CloseModManager_ConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_1405b74a0: if (a2 == 1) forward to sub_140cf6160 with globals, "onConfirmCloseManager", resolve = ((DAT_1432111b8 & 0x8F) == 8).
unsigned char ModManager__CloseModManager_ConfirmCallback::Invoke(char action /* src: GUESS (low) */) {
    SKD_FN(1405b74a0);
    unsigned char result;  // src: GUESS (low)
    if (action == 1)
        return GFxValue_ObjectInterface_Invoke(g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_ptr, 0, "onConfirmCloseManager", 0, 0,
                                               (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
    return result;
}

// sub_1405b7b20  name: ModManager::CloseModManager_ConfirmCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::CloseModManager_ConfirmCallback::`scalar deleting destructor', vtable sim 0.73)
ModManager__CloseModManager_ConfirmCallback* ModManager__CloseModManager_ConfirmCallback::Destruct_1405b7b20(char flags) {
    SKD_FN(1405b7b20);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
