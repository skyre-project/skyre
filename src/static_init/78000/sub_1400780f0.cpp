// name: Setting_sQuestAddedText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abee0 is the setting "sQuestAddedText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abee0[];
extern "C" void dtor_141784510();
extern "C" int atexit(void (*)());

extern "C" void sub_1400780f0() throw(...) {
    AddSetting<GameSettings>(sQuestAddedText_Setting);
    atexit(dtor_141784510);
}
