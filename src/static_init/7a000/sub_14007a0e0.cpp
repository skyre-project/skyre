// name: Setting_sRadioSignalLost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc90 is the setting "sRadioSignalLost")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc90[];
extern "C" void dtor_141785be0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a0e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420acc90);
    atexit(dtor_141785be0);
}
