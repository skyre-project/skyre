// name: Setting_sRSMLipColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae148 is the setting "sRSMLipColor")
// sub_1417855a0: install GameSetting vtable into DAT_1420ae148, notify manager via vslot+0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae148;

namespace {
struct SettingGuard {
    void* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_1417855a0() {
    Setting_sRSMLipColor = (void*)vtbl_1417e0360;
    SettingGuard g = { (void*)&Setting_sRSMLipColor };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_sRSMLipColor);
}
