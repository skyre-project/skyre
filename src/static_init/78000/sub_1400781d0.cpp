// name: Setting_sQuestFailed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf28 is the setting "sQuestFailed")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf28[];
extern "C" void dtor_1417845b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400781d0() throw(...) {
    AddSetting<GameSettings>(DAT_1420abf28);
    atexit(dtor_1417845b0);
}
