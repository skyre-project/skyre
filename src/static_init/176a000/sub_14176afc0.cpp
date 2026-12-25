// name: Setting_fVATSRadialStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5418 is the setting "fVATSRadialStrength")
// sub_14176afc0: store SettingT<GameSettingCollection> vftable into global, virtual dispatch on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5418;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176afc0(void) {
    try {
        DAT_1420a5418 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5418);
        ((Setting*)&DAT_1420a5418)->Destroy();
    } catch (...) {
        throw;
    }
}
