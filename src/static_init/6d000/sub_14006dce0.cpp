// name: Setting_sCantQuickLoad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4c8 is the setting "sCantQuickLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac4c8[];
extern "C" void dtor_14177cfe0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dce0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac4c8);
    atexit(dtor_14177cfe0);
}
