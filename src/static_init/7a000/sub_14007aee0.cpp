// name: Setting_sRequirementsText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af060 is the setting "sRequirementsText")
#include "types/SettingInit.h"
extern "C" char desc_1420af060[];
extern "C" void dtor_1417865e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007aee0() throw(...) {
    AddSetting<GameSettings>(desc_1420af060);
    atexit(dtor_1417865e0);
}
