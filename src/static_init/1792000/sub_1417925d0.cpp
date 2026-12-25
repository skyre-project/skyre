// name: Setting_iHighlightSpeechOverlap_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b48 is the setting "iHighlightSpeechOverlap:Audio")
// sub_1417925d0: init global INISettingCollection setting object (vptr store), register via manager vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b4b48[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417925d0(void)
{
    try {
        *(void**)DAT_1420b4b48 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b4b48);
        ((Setting*)DAT_1420b4b48)->Destroy();
    } catch (...) {
        throw;
    }
}
