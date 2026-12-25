// name: Setting_fFurnitureMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e30 is the setting "fFurnitureMarkerAngleTolerance")
// sub_141753320: set global SettingT vftable slot, virtual-call on singleton with &slot, then sub_140fc2320(&slot).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0e30;

extern "C" void sub_141753320(void) {
    try {
        DAT_1420a0e30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420a0e30);
        ((Setting*)&DAT_1420a0e30)->Destroy();
    } catch (...) {
        throw;
    }
}
