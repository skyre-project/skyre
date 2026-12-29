// name: Setting_fDebugFontSize_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2ff0 is the setting "fDebugFontSize:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2ff0[];

extern "C" void sub_1417b5780() {
    DestroySetting<IniSettings>(fDebugFontSize_Interface_Setting);
}
