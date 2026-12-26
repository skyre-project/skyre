// name: Setting_sTargetRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac960 is the setting "sTargetRange")
#include "types/SettingInit.h"
extern "C" char desc_1420ac960[];
extern "C" void dtor_1417882f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d790() throw(...) {
    AddSetting<GameSettings>(desc_1420ac960);
    atexit(dtor_1417882f0);
}
