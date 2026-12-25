// name: Setting_bUseArchives_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58a0 is the setting "bUseArchives:Archive")
// Sets global INISettingCollection vtable pointer, calls a virtual on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b58a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795510() {
    try {
        DAT_1420b58a0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b58a0);
        ((Setting*)&DAT_1420b58a0)->Destroy();
    } catch (...) {
        throw;
    }
}
