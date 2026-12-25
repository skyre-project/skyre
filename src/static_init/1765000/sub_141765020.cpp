// name: Setting_fCombatPlayerLimbDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f30 is the setting "fCombatPlayerLimbDamageMult")
// sub_141765020: init GameSettingCollection setting global via vtable, register via virtual +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6f30[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765020(void) {
    try {
        *(void**)DAT_1420a6f30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a6f30);
        ((Setting*)DAT_1420a6f30)->Destroy();
    } catch (...) {
        throw;
    }
}
