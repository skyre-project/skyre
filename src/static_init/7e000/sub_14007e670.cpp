// name: Setting_sWhite_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae580 is the setting "sWhite")
#include "types/SettingInit.h"
extern "C" char desc_1420ae580[];
extern "C" void dtor_141788d90();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e670() throw(...) {
    AddSetting<GameSettings>(desc_1420ae580);
    atexit(dtor_141788d90);
}
