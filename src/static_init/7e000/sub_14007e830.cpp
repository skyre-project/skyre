// name: Setting_sYSensitivity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae358 is the setting "sYSensitivity")
#include "types/SettingInit.h"
extern "C" char desc_1420ae358[];
extern "C" void dtor_141788ed0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e830() throw(...) {
    AddSetting<GameSettings>(desc_1420ae358);
    atexit(dtor_141788ed0);
}
