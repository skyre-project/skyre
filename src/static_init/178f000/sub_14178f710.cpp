// name: Setting_fWaterGroupHeightRange_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3950 is the setting "fWaterGroupHeightRange:Water")
// Stores a vftable pointer into a global, calls a virtual method on the singleton, then runs the guard dtor (sub_140fc2320).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3950;

namespace {
struct SettingGuard {
    void* self;
    __forceinline ~SettingGuard() { ((Setting*)self)->Destroy(); }
};
}

extern "C" void sub_14178f710() {
    DAT_1420b3950 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g{ (void*)&DAT_1420b3950 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b3950);
}
