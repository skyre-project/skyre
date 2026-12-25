// name: Setting_fSafeZoneY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fb8 is the setting "fSafeZoneY:Interface")
// sub_1417b56d0: static init of SettingT<INISettingCollection> global; registers teardown via sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2fb8;

namespace {
struct SettingGuard {
    void** slot;
    __forceinline ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_1417b56d0() {
    SettingGuard g = { (void**)&DAT_1420d2fb8 };
    DAT_1420d2fb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d2fb8);
}
