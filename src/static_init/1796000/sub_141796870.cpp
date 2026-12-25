// name: Setting_sResourceArchiveListBeta_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59c0 is the setting "sResourceArchiveListBeta:Archive")
// sub_141796870: set global SettingT<INISettingCollection> vtable, call vfunc +0x10 on sub_14019d780() result, then finalize the setting via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b59c0;

namespace {
struct SettingFinalizer {
    void* p;
    ~SettingFinalizer() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141796870(void) {
    SettingFinalizer g = { (void*)&DAT_1420b59c0 };
    DAT_1420b59c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b59c0);
}
