// name: Setting_bFaceGenWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07b8 is the setting "bFaceGenWarnings:MESSAGES")
// sub_14178a0a0: store INISettingCollection setting vtable in DAT_1420b07b8, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b07b8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178a0a0(void) {
    try {
        DAT_1420b07b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->RemoveSetting((void*)&DAT_1420b07b8);
        ((Setting*)&DAT_1420b07b8)->Destroy();
    } catch (...) {
        throw;
    }
}
