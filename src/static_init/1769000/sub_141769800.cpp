// name: Setting_fStaggerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60a8 is the setting "fStaggerAttackMult")
// sub_141769800: static-init thunk for SettingT<GameSettingCollection> global; registers teardown guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a60a8[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141769800(void) {
    *(void**)DAT_1420a60a8 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)DAT_1420a60a8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a60a8);
}
