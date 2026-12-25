// name: Setting_fFeedbackOnOffGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ee8 is the setting "fFeedbackOnOffGain:RagdollAnim")
// sub_1417b4560: init DAT_1420d1ee8 with SettingT<INISettingCollection> vftable, dispatch via sub_14019d780 result, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ee8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d1ee8)->Destroy(); }
};
}

extern "C" void sub_1417b4560() {
    SettingGuard g;
    DAT_1420d1ee8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1ee8);
}
