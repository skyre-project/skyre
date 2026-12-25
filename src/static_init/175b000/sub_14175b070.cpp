// name: Setting_fCombatDetectionLowPriorityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39e0 is the setting "fCombatDetectionLowPriorityDistance")
// sub_14175b070: stores SettingT vtable into DAT_1420a39e0, calls mgr->vf[2](mgr,&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a39e0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a39e0)->Destroy(); }
};
}

extern "C" void sub_14175b070(void) {
    SettingGuard g;
    DAT_1420a39e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a39e0);
}
