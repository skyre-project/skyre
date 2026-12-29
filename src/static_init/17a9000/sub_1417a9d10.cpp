// name: Setting_bGeneralSubtitles_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb988 is the setting "bGeneralSubtitles:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb988[];

extern "C" void sub_1417a9d10() {
    DestroySetting<IniPrefSettings>(bGeneralSubtitles_Interface_Setting);
}
