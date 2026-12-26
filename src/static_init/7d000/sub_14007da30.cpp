// name: Setting_sTouchRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac978 is the setting "sTouchRange")
#include "types/SettingInit.h"
extern "C" char desc_1420ac978[];
extern "C" void dtor_1417884d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007da30() throw(...) {
    AddSetting<GameSettings>(desc_1420ac978);
    atexit(dtor_1417884d0);
}
