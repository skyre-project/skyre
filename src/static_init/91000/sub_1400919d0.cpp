// name: Setting_bMusicOn_CreationsMenu_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4290 is the setting "bMusicOn:CreationsMenu")
#include "types/SettingInit.h"
extern "C" char desc_1420b4290[];
extern "C" void dtor_141791380();
extern "C" int atexit(void (*)());

extern "C" void sub_1400919d0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b4290);
    atexit(dtor_141791380);
}
