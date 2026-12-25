// name: Setting_fMagicSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7f0 is the setting "fMagicSkillCostScale")
// Init SettingT<GameSettingCollection> global: set vftable, register via singleton vcall, dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab7f0;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141778850(void) {
    SettingGuard g = { (void**)&DAT_1420ab7f0 };
    DAT_1420ab7f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab7f0);
}
