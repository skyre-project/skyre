// name: Setting_iCrimeFavorBaseValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f3f0 is the setting "iCrimeFavorBaseValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f3f0[];
extern "C" void dtor_1417570b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032580() throw(...) {
    AddSetting<GameSettings>(desc_14209f3f0);
    atexit(dtor_1417570b0);
}
