// name: Setting_sRSMPaintColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af150 is the setting "sRSMPaintColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMPaintColor[];
extern "C" void dtor_1417859b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079dd0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMPaintColor);
    atexit(dtor_1417859b0);
}
