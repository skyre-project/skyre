// name: Setting_fIncreaseDRMilliseconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04c0 is the setting "fIncreaseDRMilliseconds:Display")
// sub_1417b3250: static-init thunk; sets DAT_1420d04c0 vptr, calls vfunc+0x10, guard dtor runs sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d04c0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d04c0)->Destroy(); }
};
}

extern "C" void sub_1417b3250(void) {
    Guard g;
    DAT_1420d04c0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d04c0);
}
