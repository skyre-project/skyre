// name: Setting_fMaxAvoidanceRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4548 is the setting "fMaxAvoidanceRadius:Pathfinding")
// sub_1417b6f50: store SettingT<INISettingCollection> vftable into global, virtual-call on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4548;

extern "C" void sub_1417b6f50(void) {
    try {
        DAT_1420d4548 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d4548);
        ((Setting*)&DAT_1420d4548)->Destroy();
    } catch (...) {
        throw;
    }
}
