// name: Setting_iHairColor11_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad110 is the setting "iHairColor11")
#include "types/SettingInit.h"
extern "C" char desc_1420ad110[];
extern "C" void dtor_14177b8c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bc80() throw(...) {
    AddSetting<GameSettings>(desc_1420ad110);
    atexit(dtor_14177b8c0);
}
