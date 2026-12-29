// name: Setting_bDialogueSubtitles_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb9a0 is the setting "bDialogueSubtitles:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9a0[];
extern "C" void dtor_1417a9cc0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400bdf50() throw(...) {
    AddSetting<IniPrefSettings>(bDialogueSubtitles_Interface_Setting);
    atexit(dtor_1417a9cc0);
}
