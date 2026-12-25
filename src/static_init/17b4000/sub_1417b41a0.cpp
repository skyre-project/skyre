// name: Setting_bRagdollFeedback_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c48 is the setting "bRagdollFeedback:RagdollAnim")
// sub_1417b41a0: init global setting vtable ptr, virtual dispatch on sub_14019d780 result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c48;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_1417b41a0() {
    DAT_1420d1c48 = SettingT_INISettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420d1c48 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1c48);
}
