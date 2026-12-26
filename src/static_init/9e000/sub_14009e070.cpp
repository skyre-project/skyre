// name: Setting_sStartingConsoleCommand_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b58 is the setting "sStartingConsoleCommand:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5b58[];
extern "C" void dtor_141796a60();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e070() throw(...) {
    AddSetting<IniSettings>(desc_1420b5b58);
    atexit(dtor_141796a60);
}
