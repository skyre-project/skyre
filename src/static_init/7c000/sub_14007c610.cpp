// name: Setting_sSkillsCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abfe8 is the setting "sSkillsCount")
#include "types/SettingInit.h"
extern "C" char desc_1420abfe8[];
extern "C" void dtor_141787670();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c610() throw(...) {
    AddSetting<GameSettings>(desc_1420abfe8);
    atexit(dtor_141787670);
}
