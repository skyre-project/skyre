// name: Setting_sHkxDBNameContextPrefix_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a38 is the setting "sHkxDBNameContextPrefix:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a38[];

extern "C" void sub_1417b06b0() {
    DestroySetting<IniSettings>(sHkxDBNameContextPrefix_Animation_Setting);
}
