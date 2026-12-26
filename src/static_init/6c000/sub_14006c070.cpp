// name: Setting_sAccept_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abcd0 is the setting "sAccept")
#include "types/SettingInit.h"
extern "C" char desc_1420abcd0[];
extern "C" void dtor_14177bb90();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c070() throw(...) {
    AddSetting<GameSettings>(desc_1420abcd0);
    atexit(dtor_14177bb90);
}
