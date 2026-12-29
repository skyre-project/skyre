// name: Setting_fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7a0 is the setting "fUIMistMenu_LogoOnscreenZoomMinFOV:Interface")
// sub_1417a9170: init global INI setting-collection wrapper, dispatch vfunc+0x10, then cleanup via dtor guard.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bb7a0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingCleanup {
    ~SettingCleanup() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Setting[0])); }
};
}

extern "C" void sub_1417a9170() {
    SettingCleanup guard;
    *(void**)&fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Setting[0] = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Setting[0]);
}
