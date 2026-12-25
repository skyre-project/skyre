// name: Setting_iSkillPointsTagSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c38 is the setting "iSkillPointsTagSkillMult")
// sub_141757c40: stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0c38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0c38)->Destroy(); }
};
}

extern "C" void sub_141757c40() {
    SettingGuard g;
    DAT_1420a0c38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0c38);
}
