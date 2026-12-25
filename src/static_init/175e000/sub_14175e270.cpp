// name: Setting_fCombatMagicReanimateMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f30 is the setting "fCombatMagicReanimateMinCastTime")
// Sets the GameSettingCollection setting global's vptr, invokes the collection's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420a2f30[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_14175e270() {
    try {
        *(void**)DAT_1420a2f30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a2f30);
        Setting_dtor_c2320((void*)DAT_1420a2f30);
    } catch (...) {
        throw;
    }
}
