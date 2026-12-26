// name: Setting_sSuccessfulSneakAttackMain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af690 is the setting "sSuccessfulSneakAttackMain")
#include "types/SettingInit.h"
extern "C" char desc_1420af690[];
extern "C" void dtor_141788020();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d3a0() throw(...) {
    AddSetting<GameSettings>(desc_1420af690);
    atexit(dtor_141788020);
}
