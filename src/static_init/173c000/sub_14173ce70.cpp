// name: Setting_iWortcraftMaxEffectsJourneyman_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c28 is the setting "iWortcraftMaxEffectsJourneyman")
// sub_14173ce70: init static SettingT<GameSettingCollection> vtable slot, register via collection vfunc+0x10, then call sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076c28;

extern "C" void sub_14173ce70(void) {
    try {
        DAT_142076c28 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076c28);
        ((Setting*)&DAT_142076c28)->Destroy();
    } catch (...) {
        throw;
    }
}
