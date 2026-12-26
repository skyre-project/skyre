// name: Setting_sSteal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad260 is the setting "sSteal")
#include "types/SettingInit.h"
extern "C" char desc_1420ad260[];
extern "C" void dtor_141787df0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d090() throw(...) {
    AddSetting<GameSettings>(desc_1420ad260);
    atexit(dtor_141787df0);
}
