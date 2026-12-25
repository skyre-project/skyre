// name: Setting_bShowMissingAudioWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cc900 is the setting "bShowMissingAudioWarnings:MESSAGES")
// sub_1417b0f20: set global settings vtable ptr, virtual-call via sub_14019d780 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cc900;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0f20() {
    try {
        DAT_1420cc900 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420cc900);
        ((Setting*)&DAT_1420cc900)->Destroy();
    } catch (...) {
        throw;
    }
}
