// name: Setting_sMagicEffectItemDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765f0 is the setting "sMagicEffectItemDamage")
// sub_14173c210: init global GameSettingCollection setting slot, notify collection via vslot 0x10, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420765f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173c210(void) {
    try {
        DAT_1420765f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420765f0);
        ((Setting*)&DAT_1420765f0)->Destroy();
    } catch (...) {
        throw;
    }
}
