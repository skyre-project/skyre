// name: Setting_fCombatSpeakTauntChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d60 is the setting "fCombatSpeakTauntChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5d60;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765340() {
    try {
        DAT_1420a5d60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a5d60);
        ((Setting*)&DAT_1420a5d60)->Destroy();
    } catch (...) {
        throw;
    }
}
