// name: Setting_sMiscPlayerDeadLoadOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc48 is the setting "sMiscPlayerDeadLoadOption")
// Sets global settings vtable, calls virtual +0x10 on sub_1401499e0() result, then tears down the global.
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420acc48;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420acc48)); }
};
}

extern "C" void sub_141781ef0(void) {
    SettingGuard g;
    DAT_1420acc48 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420acc48);
}
