// name: Setting_fAIExplosiveWeaponRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c80 is the setting "fAIExplosiveWeaponRangeMult")
// sub_141761740: init GameSettingCollection setting global, dispatch via vslot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7c80;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141761740(void) {
    try {
        DAT_1420a7c80 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7c80);
        ((Setting*)&DAT_1420a7c80)->Destroy();
    } catch (...) {
        throw;
    }
}
