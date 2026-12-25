// name: Setting_uiMemoryLevelBufferSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63f8 is the setting "uiMemoryLevelBufferSize:General")
// sub_1417978f0: sets DAT_1420b63f8 to a vftable, calls sub_14019d780 and its vslot+0x10 on it, then sub_140fc2320(&DAT_1420b63f8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b63f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417978f0(void) {
    try {
        DAT_1420b63f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b63f8);
        ((Setting*)&DAT_1420b63f8)->Destroy();
    } catch (...) {
        throw;
    }
}
