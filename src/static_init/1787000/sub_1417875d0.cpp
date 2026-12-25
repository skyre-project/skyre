// name: Setting_sSkillIncreased_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdc8 is the setting "sSkillIncreased")
// sub_1417875d0: store SettingT<GameSettingCollection> vtable into global, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420acdc8;

extern "C" void sub_1417875d0(void) {
    try {
        DAT_1420acdc8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acdc8);
        ((Setting*)&DAT_1420acdc8)->Destroy();
    } catch (...) {
        throw;
    }
}
