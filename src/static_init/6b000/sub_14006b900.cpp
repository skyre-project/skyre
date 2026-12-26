// name: Setting_iHairColor03_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad050 is the setting "iHairColor03")
#include "types/SettingInit.h"
extern "C" char desc_1420ad050[];
extern "C" void dtor_14177b640();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b900() throw(...) {
    AddSetting<GameSettings>(desc_1420ad050);
    atexit(dtor_14177b640);
}
