// name: Setting_fLockCenterOffset_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb050 is the setting "fLockCenterOffset:Interface")
// sub_1417a77b0: init DAT_1420bb050 to vtable, call vfunc[2] on sub_14019d780() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb050;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    void* p;
    Guard(void* q) : p(q) {}
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a77b0() {
    DAT_1420bb050 = (void*)SettingT_INISettingCollection_vftable;
    Guard g((void*)&DAT_1420bb050);
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb050);
}
