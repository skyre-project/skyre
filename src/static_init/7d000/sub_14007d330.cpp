// name: Setting_sSuccessfulSneakAttackEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af6a8 is the setting "sSuccessfulSneakAttackEnd")
#include "types/SettingInit.h"
extern "C" char desc_1420af6a8[];
extern "C" void dtor_141787fd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d330() throw(...) {
    AddSetting<GameSettings>(desc_1420af6a8);
    atexit(dtor_141787fd0);
}
