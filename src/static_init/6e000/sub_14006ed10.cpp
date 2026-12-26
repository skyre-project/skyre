// name: Setting_sContinue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf40 is the setting "sContinue")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf40[];
extern "C" void dtor_14177db70();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ed10() throw(...) {
    AddSetting<GameSettings>(DAT_1420abf40);
    atexit(dtor_14177db70);
}
