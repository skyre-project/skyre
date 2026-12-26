// name: Setting_iHairColor02_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad038 is the setting "iHairColor02")
#include "types/SettingInit.h"
extern "C" char desc_1420ad038[];
extern "C" void dtor_14177b5f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b890() throw(...) {
    AddSetting<GameSettings>(desc_1420ad038);
    atexit(dtor_14177b5f0);
}
