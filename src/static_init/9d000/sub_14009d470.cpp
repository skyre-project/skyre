// name: Setting_sOKText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6218 is the setting "sOKText")
#include "types/SettingInit.h"
extern "C" char desc_1420b6218[];
extern "C" void dtor_141796190();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d470() throw(...) {
    AddSetting<GameSettings>(desc_1420b6218);
    atexit(dtor_141796190);
}
