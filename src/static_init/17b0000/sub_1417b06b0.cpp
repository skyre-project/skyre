// name: Setting_sHkxDBNameContextPrefix_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a38 is the setting "sHkxDBNameContextPrefix:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5a38[];

extern "C" void sub_1417b06b0() {
    DestroySetting<IniSettings>(DAT_1420c5a38);
}
