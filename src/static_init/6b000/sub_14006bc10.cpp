// name: Setting_iHairColor10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0f8 is the setting "iHairColor10")
#include "types/SettingInit.h"
extern "C" char desc_1420ad0f8[];
extern "C" void dtor_14177b870();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bc10() throw(...) {
    AddSetting<GameSettings>(desc_1420ad0f8);
    atexit(dtor_14177b870);
}
