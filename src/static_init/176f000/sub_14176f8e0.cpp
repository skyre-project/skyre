// name: Setting_fEnchantingSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa40 is the setting "fEnchantingSkillFactor")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10 with it, then cleanup on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420aaa40;

namespace {
struct Guard {
    __forceinline ~Guard() { ((Setting*)&Setting_fEnchantingSkillFactor)->Destroy(); }
};
}

extern "C" void sub_14176f8e0() {
    Guard g;
    Setting_fEnchantingSkillFactor = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fEnchantingSkillFactor);
}
