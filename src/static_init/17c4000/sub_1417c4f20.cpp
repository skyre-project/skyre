// name: Setting_fSAO_CS_Intensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a70 is the setting "fSAO_CS_Intensity:Display")
// sub_1417c4f20: init global INI Setting vtable, virtual-dispatch on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8a70;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417c4f20() {
    DAT_1420d8a70 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420d8a70 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8a70);
}
