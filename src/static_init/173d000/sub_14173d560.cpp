// name: Setting_sMagicProjectileTypeSpray_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b08 is the setting "sMagicProjectileTypeSpray")
// sub_14173d560: sets the GameSettingCollection-setting global's vptr, calls a getter, dispatches slot +0x10 on it, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_142076b08[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_142076b08)->Destroy(); }
};
}

extern "C" void sub_14173d560() {
    SettingGuard g;
    *(void**)DAT_142076b08 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142076b08);
}
