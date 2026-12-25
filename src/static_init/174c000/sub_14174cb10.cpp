// name: Setting_fDefaultHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cce8 is the setting "fDefaultHealth")
// sub_14174cb10: init static GameSettingCollection setting (vtbl store, getter, virtual register, cleanup)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cce8;

extern "C" void sub_14174cb10(void) {
    try {
        DAT_14209cce8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209cce8);
        ((Setting*)&DAT_14209cce8)->Destroy();
    } catch (...) {
        throw;
    }
}
