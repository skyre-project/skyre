// name: Setting_sSexFemalePronoun_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9e8 is the setting "sSexFemalePronoun")
#include "types/SettingInit.h"
extern "C" char desc_1420ae9e8[];
extern "C" void dtor_141787300();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c140() throw(...) {
    AddSetting<GameSettings>(desc_1420ae9e8);
    atexit(dtor_141787300);
}
