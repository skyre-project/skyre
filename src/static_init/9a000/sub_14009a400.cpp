// name: Setting_bDisplayMissingContentDialogue_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54f8 is the setting "bDisplayMissingContentDialogue:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b54f8[];
extern "C" void Setting_bDisplayMissingContentDialogue_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a400() throw(...) {
    AddSetting<IniSettings>(DAT_1420b54f8);
    crt_atexit(Setting_bDisplayMissingContentDialogue_SaveGame_AtExit);
}
