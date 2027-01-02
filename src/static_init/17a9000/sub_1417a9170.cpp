// name: Setting_fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7a0 is the setting "fUIMistMenu_LogoOnscreenZoomMinFOV:Interface")
// sub_1417a9170: init global INI setting-collection wrapper, dispatch vfunc+0x10, then cleanup via dtor guard.
#include "types/SettingInit.h"
#include "global_names.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420bb7a0[];

extern "C" void sub_1417a9170() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Setting);
}
