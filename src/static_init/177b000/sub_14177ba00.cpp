// name: Setting_iHairColor15_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad170 is the setting "iHairColor15")
// sub_14177ba00: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then ~Setting on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad170;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177ba00() {
    SettingGuard g = { (Setting*)&DAT_1420ad170 };
    DAT_1420ad170 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ad170);
}
