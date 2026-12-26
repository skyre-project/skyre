// name: Setting_iHairColor00_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad008 is the setting "iHairColor00")
#include "types/SettingInit.h"
extern "C" char desc_1420ad008[];
extern "C" void dtor_14177b550();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b7b0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad008);
    atexit(dtor_14177b550);
}
