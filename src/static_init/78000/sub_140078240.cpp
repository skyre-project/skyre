// name: Setting_sQuestUpdatedText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf10 is the setting "sQuestUpdatedText")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf10[];
extern "C" void dtor_141784600();
extern "C" int atexit(void (*)());

extern "C" void sub_140078240() throw(...) {
    AddSetting<GameSettings>(DAT_1420abf10);
    atexit(dtor_141784600);
}
