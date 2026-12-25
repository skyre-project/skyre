// name: Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d41f8 is the setting "bUseStraightLineCheckFirst:Pathfinding")
// sub_1417b6890: stores SettingT<INISettingCollection> vtable into DAT_1420d41f8, calls virtual[+0x10] on sub_14019d780() result, then sub_140fc2320(&DAT_1420d41f8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d41f8;

extern "C" void sub_1417b6890(void) {
    try {
        Setting_bUseStraightLineCheckFirst_Pathfinding = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_bUseStraightLineCheckFirst_Pathfinding);
        ((Setting*)&Setting_bUseStraightLineCheckFirst_Pathfinding)->Destroy();
    } catch (...) {
        throw;
    }
}
