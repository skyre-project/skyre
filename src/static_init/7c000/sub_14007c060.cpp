// name: Setting_sSexFemale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae988 is the setting "sSexFemale")
#include "types/SettingInit.h"
extern "C" char desc_1420ae988[];
extern "C" void dtor_141787260();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c060() throw(...) {
    AddSetting<GameSettings>(desc_1420ae988);
    atexit(dtor_141787260);
}
