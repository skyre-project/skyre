// name: Setting_bNoBreaksForAsserts_Messages_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5810 is the setting "bNoBreaksForAsserts:Messages")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5810[];
extern "C" void Setting_bNoBreaksForAsserts_Messages_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009be40() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5810);
    crt_atexit(Setting_bNoBreaksForAsserts_Messages_AtExit);
}
