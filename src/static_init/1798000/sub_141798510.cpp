// name: Setting_bFeedbackToGraphFromCharacterController_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ba8 is the setting "bFeedbackToGraphFromCharacterController:Animation")
// Stores vftable into DAT_1420b6ba8, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6ba8;

extern "C" void sub_141798510(void) {
    try {
        DAT_1420b6ba8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6ba8);
        ((Setting*)&DAT_1420b6ba8)->Destroy();
    } catch (...) {
        throw;
    }
}
