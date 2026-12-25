// name: Setting_bUsePathSmoothing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4210 is the setting "bUsePathSmoothing:Pathfinding")
// sub_1417b67f0: init global Setting object (vptr store), vcall slot+0x10 on sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4210;

extern "C" void sub_1417b67f0(void) {
    try {
        DAT_1420d4210 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4210);
        ((Setting*)&DAT_1420d4210)->Destroy();
    } catch (...) {
        throw;
    }
}
