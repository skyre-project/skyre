// name: Setting_fVATSAutomaticMeleeDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5778 is the setting "fVATSAutomaticMeleeDamageMult")
// sub_14176a1b0: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5778;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176a1b0() {
    try {
        DAT_1420a5778 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5778);
        ((Setting*)&DAT_1420a5778)->Destroy();
    } catch (...) {
        throw;
    }
}
