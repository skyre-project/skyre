// name: Setting_fConstructibleSkillUseConst_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac08 is the setting "fConstructibleSkillUseConst")
// sub_14176ebc0: init SettingT<GameSettingCollection> global vtable, dispatch via vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aac08;

extern "C" void sub_14176ebc0() {
    try {
        DAT_1420aac08 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aac08);
        ((Setting*)&DAT_1420aac08)->Destroy();
    } catch (...) {
        throw;
    }
}
