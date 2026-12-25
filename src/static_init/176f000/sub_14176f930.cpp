// name: Setting_fEnchantmentEffectPointsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9360 is the setting "fEnchantmentEffectPointsMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9360;
namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}
extern "C" void sub_14176f930() {
    DAT_1420a9360 = (void*)vtbl_1417e0360;
    SetGuard g{ (Setting*)&DAT_1420a9360 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9360);
}
