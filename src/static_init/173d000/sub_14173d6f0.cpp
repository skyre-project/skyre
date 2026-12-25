// name: Setting_sMagicSchoolRestoration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768b0 is the setting "sMagicSchoolRestoration")
// sub_14173d6f0: install vtable into DAT_1420768b0, call virtual on sub_1401499e0() result, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1417e0360[];
extern "C" void* DAT_1420768b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420768b0)->Destroy(); }
};
}

extern "C" void sub_14173d6f0() {
    SettingGuard g;
    DAT_1420768b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420768b0);
}
