// name: Setting_fSneakAttackSkillUsageRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ee8 is the setting "fSneakAttackSkillUsageRanged")
// sub_1417696c0: init global setting vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6ee8;

extern "C" void sub_1417696c0(void) {
    try {
        DAT_1420a6ee8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6ee8);
        ((Setting*)&DAT_1420a6ee8)->Destroy();
    } catch (...) {
        throw;
    }
}
