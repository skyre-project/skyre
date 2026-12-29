// name: Setting_bWriteTranslationFile_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3110 is the setting "bWriteTranslationFile:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3110[];

extern "C" void sub_1417b5a00() {
    DestroySetting<IniSettings>(bWriteTranslationFile_Interface_Setting);
}
