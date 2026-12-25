// name: Setting_fCombatPathingStraightPathCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e48 is the setting "fCombatPathingStraightPathCheckDistance")
// sub_14175f080: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3e48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f080(void) {
    try {
        DAT_1420a3e48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3e48);
        ((Setting*)&DAT_1420a3e48)->Destroy();
    } catch (...) {
        throw;
    }
}
