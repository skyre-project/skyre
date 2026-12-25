// name: Setting_fPickPocketTargetSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11c0 is the setting "fPickPocketTargetSkillBase")
// sub_1417543b0: stores SettingT<GameSettingCollection> vtable into global, calls virtual init on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a11c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417543b0(void) {
    try {
        DAT_1420a11c0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a11c0);
        ((Setting*)&DAT_1420a11c0)->Destroy();
    } catch (...) {
        throw;
    }
}
