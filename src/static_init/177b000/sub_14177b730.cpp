// name: Setting_iHairColor06_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad098 is the setting "iHairColor06")
// Stores SettingT<GameSettingCollection> vftable into a global setting, calls GameSettingCollection getter + vcall+0x10 with it, then runs the setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad098;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    SettingGuard() {}
    ~SettingGuard() { ((Setting*)&DAT_1420ad098)->Destroy(); }
};
}

extern "C" void sub_14177b730() {
    SettingGuard g;
    DAT_1420ad098 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ad098);
}
