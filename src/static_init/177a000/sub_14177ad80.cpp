// name: Setting_fStatsRotationRampTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb08 is the setting "fStatsRotationRampTime")
// SettingT<GameSettingCollection> global: register with the settings collection, then release at scope end.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aeb08;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177ad80() {
    DAT_1420aeb08 = vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420aeb08 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeb08);
}
