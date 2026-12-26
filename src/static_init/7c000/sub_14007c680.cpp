// name: Setting_sSkillsTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abfa0 is the setting "sSkillsTitle")
#include "types/SettingInit.h"
extern "C" char desc_1420abfa0[];
extern "C" void dtor_1417876c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c680() throw(...) {
    AddSetting<GameSettings>(desc_1420abfa0);
    atexit(dtor_1417876c0);
}
