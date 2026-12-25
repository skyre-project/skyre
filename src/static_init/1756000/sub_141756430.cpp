// name: Setting_fSurvNormalBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1448 is the setting "fSurvNormalBodyBonus")
// sub_141756430: init global GameSettingCollection setting (vtbl 0x1417e0360), register via vfunc +0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1448;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141756430() {
    DAT_1420a1448 = vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420a1448 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a1448);
}
