// name: Setting_fVATSRangedTargetLowLevelMult_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9668 is the setting "fVATSRangedTargetLowLevelMult:VATS")
// sub_1417a11f0: set global vtable ptr, dispatch vfunc+0x10 on factory object, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9668;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a11f0() {
    DAT_1420b9668 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (void*)&DAT_1420b9668 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b9668);
}
