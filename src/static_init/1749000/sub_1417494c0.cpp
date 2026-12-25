// name: Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc90 is the setting "fDefaultWaterfallCurrentVelocity:HAVOK")
// sub_1417494c0: store vftable into global, virtual-dispatch on sub_14019d780() result, then cleanup via RAII.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bc90;

namespace {
struct Cleanup {
    void* p;
    ~Cleanup() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417494c0() {
    DAT_14207bc90 = SettingT_INISettingCollection_vftable;
    Cleanup c{ &DAT_14207bc90 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_14207bc90);
}
