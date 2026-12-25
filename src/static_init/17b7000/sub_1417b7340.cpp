// name: Setting_bFacePathVector_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47c8 is the setting "bFacePathVector:Pathfinding")
// sub_1417b7340: store SettingT<INISettingCollection> vtable into global, register it via vfunc +0x10 on the INI collection, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d47c8;

extern "C" void sub_1417b7340() {
    try {
        DAT_1420d47c8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d47c8);
        ((Setting*)&DAT_1420d47c8)->Destroy();
    } catch (...) {
        throw;
    }
}
