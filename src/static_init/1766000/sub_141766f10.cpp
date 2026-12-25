// name: Setting_fGunReferenceSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6000 is the setting "fGunReferenceSkill")
// sub_141766f10: set global vtable ptr, virtual-call via sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6000;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141766f10(void) {
    try {
        DAT_1420a6000 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6000);
        ((Setting*)&DAT_1420a6000)->Destroy();
    } catch (...) {
        throw;
    }
}
