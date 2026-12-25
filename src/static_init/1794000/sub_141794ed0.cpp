// name: Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62d8 is the setting "sDisabledProgramFlowContexts:MESSAGES")
// sub_141794ed0: registers vtable into global setting object, calls vslot+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b62d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141794ed0(void) {
    try {
        DAT_1420b62d8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b62d8);
        ((Setting*)&DAT_1420b62d8)->Destroy();
    } catch (...) {
        throw;
    }
}
