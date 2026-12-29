// name: Setting_sQuestCompletedText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abef8 is the setting "sQuestCompletedText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abef8[];
extern "C" void dtor_141784560();
extern "C" int atexit(void (*)());

extern "C" void sub_140078160() throw(...) {
    AddSetting<GameSettings>(sQuestCompletedText_Setting);
    atexit(dtor_141784560);
}
