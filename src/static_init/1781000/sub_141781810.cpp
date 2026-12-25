// name: Setting_sMagicEnhanceWeaponWeaponEnchanted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af978 is the setting "sMagicEnhanceWeaponWeaponEnchanted")
// sub_141781810: install GameSettingCollection setting vtable into global, register via singleton vfunc +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af978;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420af978)->Destroy(); }
};
}

extern "C" void sub_141781810(void) {
    SettingTeardown guard;
    DAT_1420af978 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420af978);
}
