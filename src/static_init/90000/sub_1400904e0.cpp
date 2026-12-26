// name: Setting_sCameraShakeFilename_G_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b3c40 is the setting "sCameraShakeFilename_G")
#include "types/SettingInit.h"
extern "C" char desc_1420b3c40[];
extern "C" void dtor_141790380();
extern "C" int atexit(void (*)());

extern "C" void sub_1400904e0() throw(...) {
    AddSetting<GameSettings>(desc_1420b3c40);
    atexit(dtor_141790380);
}
