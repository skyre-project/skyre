// name: Setting_bDoRadialBlur_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9110 is the setting "bDoRadialBlur:Imagespace")
// sub_1417c67e0: store SettingT<INISettingCollection> vtable into global, register via vfunc slot 2, then dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9110;

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417c67e0() {
    DAT_1420d9110 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    SettingGuard g((Setting*)&DAT_1420d9110);
    v->RemoveSetting(&DAT_1420d9110);
}
