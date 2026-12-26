// name: Setting_bBlockMessageBoxes_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6248 is the setting "bBlockMessageBoxes:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6248[];
extern "C" void dtor_141794c00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b580() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6248);
    crt_atexit(dtor_141794c00);
}
