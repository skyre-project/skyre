// name: Setting_bCreateDebugInfo_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4228 is the setting "bCreateDebugInfo:Pathfinding")
// sub_1417b66b0: install SettingT<INISettingCollection> vtable in global, call getter vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4228;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b66b0(void) {
    try {
        DAT_1420d4228 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d4228);
        ((Setting*)&DAT_1420d4228)->Destroy();
    } catch (...) {
        throw;
    }
}
