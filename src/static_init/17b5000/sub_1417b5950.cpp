// name: Setting_fGamepadCursorSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d30e8 is the setting "fGamepadCursorSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d30e8[];

extern "C" void sub_1417b5950() {
    DestroySetting<IniSettings>(fGamepadCursorSpeed_Interface_Setting);
}
