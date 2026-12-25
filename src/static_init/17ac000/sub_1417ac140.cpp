// name: Setting_fMapWorldMaxPitch_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3e8 is the setting "fMapWorldMaxPitch:MapMenu")
// Sets the INISettingCollection vtable slot, calls the virtual at +0x10 on the singleton, then releases the slot via the guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc3e8;

namespace {
struct SlotGuard {
    void** slot;
    ~SlotGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_1417ac140() {
    SlotGuard g{ (void**)&DAT_1420bc3e8 };
    DAT_1420bc3e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc3e8);
}
