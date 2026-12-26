// name: Setting_sHandToHandIcon_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079da8 is the setting "sHandToHandIcon")
#include "types/SettingInit.h"
extern "C" char g_142079da8[];
extern "C" void dtor_1417435d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140012720() throw(...) {
    AddSetting<GameSettings>(g_142079da8);
    atexit(dtor_1417435d0);
}
