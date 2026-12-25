// name: Setting_fPoissonRadiusScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9148 is the setting "fPoissonRadiusScale:Display")
// sub_1417c6970: init global SettingT<INISettingCollection> vptr, register via virtual +0x10, then dtor-style cleanup
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d9148[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(DAT_1420d9148); }
};
}

extern "C" void sub_1417c6970(void) {
    SettingGuard g;
    *(void**)DAT_1420d9148 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d9148);
}
