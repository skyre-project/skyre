// name: Setting_fAIUseWeaponAnimationTimeoutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0620 is the setting "fAIUseWeaponAnimationTimeoutSeconds")
// sub_141750df0: set SettingT<GameSettingCollection> vptr global, vcall getter()->vt[+0x10](&g), then dtor sub_140fc2320(&g)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420a0620[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141750df0(void) {
    *(void**)Setting_fAIUseWeaponAnimationTimeoutSeconds = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)Setting_fAIUseWeaponAnimationTimeoutSeconds };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)Setting_fAIUseWeaponAnimationTimeoutSeconds);
}
