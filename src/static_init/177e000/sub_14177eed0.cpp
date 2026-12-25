// name: Setting_sEnchantMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afed0 is the setting "sEnchantMenuDescription")
// sub_14177eed0: stash SettingT vtable in DAT_1420afed0, register via singleton vfunc+0x10, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afed0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420afed0)->Destroy(); }
};
}

extern "C" void sub_14177eed0() {
    SetGuard g;
    DAT_1420afed0 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420afed0);
}
