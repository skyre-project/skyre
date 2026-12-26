// name: Setting_sVatsTarget_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8a8 is the setting "sVatsTarget")
#include "types/SettingInit.h"
extern "C" char desc_1420ad8a8[];
extern "C" void dtor_141788a70();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e210() throw(...) {
    AddSetting<GameSettings>(desc_1420ad8a8);
    atexit(dtor_141788a70);
}
