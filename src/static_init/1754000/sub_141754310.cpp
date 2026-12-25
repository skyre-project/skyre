// name: Setting_fPickPocketMaxChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1280 is the setting "fPickPocketMaxChance")
// sub_141754310: store SettingT<GameSettingCollection> vftable into DAT_1420a1280, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1280;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754310(void) {
    try {
        DAT_1420a1280 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1280);
        ((Setting*)&DAT_1420a1280)->Destroy();
    } catch (...) {
        throw;
    }
}
