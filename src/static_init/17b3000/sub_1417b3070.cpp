// name: Setting_f1stPersonFarDepthRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0370 is the setting "f1stPersonFarDepthRange:Display")
// sub_1417b3070: init global INI setting object (vtable store), virtual-call on factory result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d0370[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3070(void) {
    try {
        *(void**)DAT_1420d0370 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420d0370);
        ((Setting*)DAT_1420d0370)->Destroy();
    } catch (...) {
        throw;
    }
}
