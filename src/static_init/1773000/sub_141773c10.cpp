// name: Setting_fSkillUsageLockPickVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa728 is the setting "fSkillUsageLockPickVeryEasy")
// sub_141773c10: stores vtable into DAT_1420aa728, calls virtual +0x10 on sub_1401499e0() result with &DAT_1420aa728, then sub_140fc2320(&DAT_1420aa728).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa728;

extern "C" void sub_141773c10(void) {
    try {
        DAT_1420aa728 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa728);
        ((Setting*)&DAT_1420aa728)->Destroy();
    } catch (...) {
        throw;
    }
}
