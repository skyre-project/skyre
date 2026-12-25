// name: Setting_fTweenerAnimDurationOffset_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4740 is the setting "fTweenerAnimDurationOffset:Pathfinding")
// sub_1417b7260: init global SettingT vtable, call vfunc+0x10 on sub_14019d780() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4740;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void** p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417b7260(void) {
    SettingGuard g = { (void**)&DAT_1420d4740 };
    DAT_1420d4740 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4740);
}
