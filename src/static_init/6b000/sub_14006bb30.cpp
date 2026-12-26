// name: Setting_iHairColor08_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0c8 is the setting "iHairColor08")
#include "types/SettingInit.h"
extern "C" char desc_1420ad0c8[];
extern "C" void dtor_14177b7d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bb30() throw(...) {
    AddSetting<GameSettings>(desc_1420ad0c8);
    atexit(dtor_14177b7d0);
}
