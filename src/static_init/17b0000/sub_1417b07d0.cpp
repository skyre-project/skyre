// name: Setting_bDriveRagdollWithGraph_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5b10 is the setting "bDriveRagdollWithGraph:Animation")
// sub_1417b07d0: stores SettingT<INISettingCollection> vtable into global, calls vslot+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5b10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b07d0(void) {
    try {
        DAT_1420c5b10 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420c5b10);
        ((Setting*)&DAT_1420c5b10)->Destroy();
    } catch (...) {
        throw;
    }
}
