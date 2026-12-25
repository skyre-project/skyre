// name: Setting_uiAudioHWThread_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c78 is the setting "uiAudioHWThread:Audio")
// sub_141797420: store vtable to global, virtual-call slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5c78;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141797420(void) {
    try {
        DAT_1420b5c78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5c78);
        ((Setting*)&DAT_1420b5c78)->Destroy();
    } catch (...) {
        throw;
    }
}
