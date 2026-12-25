// name: Setting_sNoSleepTakingHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af408 is the setting "sNoSleepTakingHealthDamage")
// sub_141782f30: installs SettingT<GameSettingCollection> vtable into global, calls getter + vslot 2, then dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af408;

extern "C" void sub_141782f30() {
    struct Guard {
        Setting* p;
        ~Guard() { p->Destroy(); }
    } g = { (Setting*)&DAT_1420af408 };
    DAT_1420af408 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af408);
}
