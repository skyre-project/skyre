// name: Setting_sCancel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abcb8 is the setting "sCancel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abcb8[];
extern "C" void dtor_14177ccc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d880() throw(...) {
    AddSetting<GameSettings>(sCancel_Setting);
    atexit(dtor_14177ccc0);
}
