// name: Setting_fMagicDualCastingEffectivenessBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb98 is the setting "fMagicDualCastingEffectivenessBase")
// sub_141777cc0: store GameSettingCollection vtable into global, virtual-dispatch via sub_1401499e0, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abb98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777cc0(void) {
    try {
        DAT_1420abb98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abb98);
        ((Setting*)&DAT_1420abb98)->Destroy();
    } catch (...) {
        throw;
    }
}
