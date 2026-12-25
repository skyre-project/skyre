// name: Setting_fSpecialLootMinPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f58 is the setting "fSpecialLootMinPCLevelMult")
// sub_1417410a0: set GameSettingCollection vtable into DAT_142078f58, virtual-call on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142078f58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417410a0() {
    try {
        DAT_142078f58 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_142078f58);
        ((Setting*)&DAT_142078f58)->Destroy();
    } catch (...) {
        throw;
    }
}
