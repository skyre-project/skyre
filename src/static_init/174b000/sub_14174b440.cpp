// name: Setting_fOD_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a328 is the setting "fOD:HAVOK")
// sub_14174b440: store INISettingCollection vtable into global, dispatch vfunc+0x10 on sub_14019d780() result, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209a328;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingFinalizer {
    __forceinline ~SettingFinalizer() {
        ((Setting*)&DAT_14209a328)->Destroy();
    }
};
}

extern "C" void sub_14174b440() {
    SettingFinalizer fin;
    DAT_14209a328 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14209a328);
}
