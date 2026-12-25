// name: Setting_fClothingArmorBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8640 is the setting "fClothingArmorBase")
// sub_14176e710: init SettingT<GameSettingCollection> global vtable slot, virtual call on factory object, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8640;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e710(void) {
    try {
        DAT_1420a8640 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8640);
        ((Setting*)&DAT_1420a8640)->Destroy();
    } catch (...) {
        throw;
    }
}
