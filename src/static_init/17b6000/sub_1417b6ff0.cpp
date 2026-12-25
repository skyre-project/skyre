// name: Setting_fMaxTimeBlockedByActors_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4590 is the setting "fMaxTimeBlockedByActors:Pathfinding")
// sub_1417b6ff0: stores vtable ptr into DAT_1420d4590, calls virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4590;

extern "C" void sub_1417b6ff0(void) {
    try {
        DAT_1420d4590 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4590);
        ((Setting*)&DAT_1420d4590)->Destroy();
    } catch (...) {
        throw;
    }
}
