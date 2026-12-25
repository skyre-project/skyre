// name: Setting_fTemperingSkillUseItemValConst_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab30 is the setting "fTemperingSkillUseItemValConst")
// sub_1417747a0: store SettingT<GameSettingCollection> vftable into global, call singleton vfunc +0x10 with it, then destroy it via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aab30;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aab30)->Destroy(); }
};
}

extern "C" void sub_1417747a0() {
    Guard g;
    DAT_1420aab30 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aab30);
}
