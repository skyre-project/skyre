// name: Setting_fLegendarySkillResetValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebf8 is the setting "fLegendarySkillResetValue")
// sub_14177a7e0: static-init thunk; sets DAT_1420aebf8 vtable, calls getter + vfunc+0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aebf8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aebf8)->Destroy(); }
};
}

extern "C" void sub_14177a7e0() {
    Guard g;
    DAT_1420aebf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aebf8);
}
