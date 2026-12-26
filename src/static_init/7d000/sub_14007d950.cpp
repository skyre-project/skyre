// name: Setting_sTextureSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7e0 is the setting "sTextureSize")
#include "types/SettingInit.h"
extern "C" char desc_1420ac7e0[];
extern "C" void dtor_141788430();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d950() throw(...) {
    AddSetting<GameSettings>(desc_1420ac7e0);
    atexit(dtor_141788430);
}
