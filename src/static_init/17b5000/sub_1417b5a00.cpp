// name: Setting_bWriteTranslationFile_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3110 is the setting "bWriteTranslationFile:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3110[];

extern "C" void sub_1417b5a00() {
    DestroySetting<IniSettings>(DAT_1420d3110);
}
