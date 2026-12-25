// name: Setting_iAttackOnSightNonViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07e8 is the setting "iAttackOnSightNonViolent")
// sub_141756e30: init global GameSettingCollection setting at DAT_1420a07e8, register via vcall +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a07e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141756e30() {
    DAT_1420a07e8 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420a07e8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a07e8);
}
