// name: Setting_sRSMHair_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae298 is the setting "sRSMHair")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae298[];
extern "C" void dtor_1417852d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079430() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae298);
    atexit(dtor_1417852d0);
}
