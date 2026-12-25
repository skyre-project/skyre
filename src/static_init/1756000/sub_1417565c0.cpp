// name: Setting_fSurvWarmBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14a8 is the setting "fSurvWarmBodyBonus")
// sub_1417565c0: store SettingT vtable into global, virtual-call on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a14a8;

extern "C" void sub_1417565c0(void) {
    try {
        DAT_1420a14a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a14a8);
        ((Setting*)&DAT_1420a14a8)->Destroy();
    } catch (...) {
        throw;
    }
}
