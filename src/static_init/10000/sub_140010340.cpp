// name: Setting_iSprayDecalsDebug_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079370 is the setting "iSprayDecalsDebug")
#include "types/SettingInit.h"
extern "C" char g_142079370[];
extern "C" void dtor_141741cb0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010340() throw(...) {
    AddSetting<GameSettings>(g_142079370);
    atexit(dtor_141741cb0);
}
