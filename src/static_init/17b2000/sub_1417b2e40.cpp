// name: Setting_bBreakOnValidationError_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03d0 is the setting "bBreakOnValidationError:Display")
// sub_1417b2e40: store SettingT<INISettingCollection> vftable into global, call singleton vslot+0x10, then cleanup call on global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d03d0[];
extern "C" char desc_1417ee3f8[];

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)DAT_1420d03d0)->Destroy(); }
};
}

extern "C" void sub_1417b2e40() {
    CleanupGuard g;
    *(void**)DAT_1420d03d0 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d03d0);
}
