// name: Setting_fEnchantingSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa88 is the setting "fEnchantingSkillCostScale")
// sub_14176f890: stores SettingT<GameSettingCollection> vtable into DAT_1420aaa88, registers via vcall +0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaa88;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420aaa88)->Destroy(); }
};
}

extern "C" void sub_14176f890() {
    SetGuard g;
    DAT_1420aaa88 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420aaa88);
}
