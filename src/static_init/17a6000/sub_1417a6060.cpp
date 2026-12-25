// name: Setting_fNonDialogVoiceDuckingFadeIn_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420babc0 is the setting "fNonDialogVoiceDuckingFadeIn:Audio")
// sub_1417a6060: init global setting object (vtable store), virtual-register it with the INI collection, then tear it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420babc0[];

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a6060() {
    *(void**)DAT_1420babc0 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (void*)DAT_1420babc0 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420babc0);
}
