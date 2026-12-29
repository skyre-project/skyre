// name: Setting_sAttributesTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf70 is the setting "sAttributesTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abf70[];
extern "C" void dtor_14177c680();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cfc0() throw(...) {
    AddSetting<GameSettings>(sAttributesTitle_Setting);
    atexit(dtor_14177c680);
}
