// name: Setting_bDialogueSubtitles_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb9a0 is the setting "bDialogueSubtitles:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9a0[];

extern "C" void sub_1417a9cc0() {
    DestroySetting<IniPrefSettings>(bDialogueSubtitles_Interface_Setting);
}
