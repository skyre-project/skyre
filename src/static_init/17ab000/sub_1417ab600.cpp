// name: Setting_fUIRaceSexLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1b8 is the setting "fUIRaceSexLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc1b8[];

extern "C" void sub_1417ab600() {
    DestroySetting<IniSettings>(fUIRaceSexLight2DiffuseColorB_Interface_Setting);
}
