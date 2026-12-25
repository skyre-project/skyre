// name: Setting_bRebuildPathIfSmootherFailed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4240 is the setting "bRebuildPathIfSmootherFailed:Pathfinding")
// sub_1417b6700: stores INISettingCollection vftable into DAT_1420d4240, virtual-dispatches +0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4240;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6700(void) {
    try {
        DAT_1420d4240 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4240);
        ((Setting*)&DAT_1420d4240)->Destroy();
    } catch (...) {
        throw;
    }
}
