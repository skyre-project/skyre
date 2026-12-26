// name: Setting_sTestTopicSetting_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209de68 is the setting "sTestTopicSetting")
#include "types/SettingInit.h"
extern "C" char g_14209de68[];
extern "C" void dtor_14174cee0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400220e0() throw(...) {
    AddSetting<GameSettings>(g_14209de68);
    atexit(dtor_14174cee0);
}
