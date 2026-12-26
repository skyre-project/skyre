// name: Setting_iDistancetoAttackedTarget_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ead8 is the setting "iDistancetoAttackedTarget")
#include "types/SettingInit.h"
extern "C" char desc_14209ead8[];
extern "C" void dtor_141757240();
extern "C" int atexit(void (*)());

extern "C" void sub_1400327b0() throw(...) {
    AddSetting<GameSettings>(desc_14209ead8);
    atexit(dtor_141757240);
}
