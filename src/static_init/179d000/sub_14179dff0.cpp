// name: Setting_fMinFailureDistance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8258 is the setting "fMinFailureDistance:Pathfinding")
// sub_14179dff0: set global INI setting vtable, call factory, vfunc+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8258;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179dff0(void) {
    try {
        DAT_1420b8258 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420b8258);
        ((Setting*)&DAT_1420b8258)->Destroy();
    } catch (...) {
        throw;
    }
}
