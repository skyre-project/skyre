// name: Setting_fVATSThrownWeaponRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7998 is the setting "fVATSThrownWeaponRangeMult")
// sub_14176b790: installs SettingT<GameSettingCollection> vftable into DAT_1420a7998, registers it via virtual +0x10 on sub_1401499e0() result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7998[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176b790(void) {
    struct Guard {
        ~Guard() { ((Setting*)DAT_1420a7998)->Destroy(); }
    } g;
    *(char**)DAT_1420a7998 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7998);
}
