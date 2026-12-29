// name: Setting_sAttributesCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abfb8 is the setting "sAttributesCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abfb8[];
extern "C" void dtor_14177c630();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cf50() throw(...) {
    AddSetting<GameSettings>(sAttributesCount_Setting);
    atexit(dtor_14177c630);
}
