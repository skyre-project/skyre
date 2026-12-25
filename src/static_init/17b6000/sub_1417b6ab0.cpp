// name: Setting_fTweeningMaxPercentSpeedDelta_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4390 is the setting "fTweeningMaxPercentSpeedDelta:Pathfinding")
// sub_1417b6ab0: set DAT_1420d4390 to a vtable, call sub_14019d780, virtual-dispatch slot 0x10 on its result with &DAT_1420d4390, then call sub_140fc2320 on &DAT_1420d4390.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4390;

extern "C" void sub_1417b6ab0(void) {
    try {
        DAT_1420d4390 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4390);
        ((Setting*)&DAT_1420d4390)->Destroy();
    } catch (...) {
        throw;
    }
}
