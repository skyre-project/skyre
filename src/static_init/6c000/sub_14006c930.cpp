// name: Setting_sAmber_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae568 is the setting "sAmber")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae568[];
extern "C" void dtor_14177c1d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c930() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae568);
    atexit(dtor_14177c1d0);
}
