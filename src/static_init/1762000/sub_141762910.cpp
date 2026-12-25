// name: Setting_fBlockSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7170 is the setting "fBlockSkillBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7170;
namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a7170)->Destroy(); }
};
}
// sub_141762910: set GameSettingCollection setting vptr, call vfunc+0x10, then tear down setting.
extern "C" void sub_141762910(void) {
    SetGuard g;
    DAT_1420a7170 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7170);
}
