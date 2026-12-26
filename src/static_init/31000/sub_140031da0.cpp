// name: Setting_iAINumberDaysToStayBribed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fc8 is the setting "iAINumberDaysToStayBribed")
#include "types/SettingInit.h"
extern "C" char desc_1420a0fc8[];
extern "C" void dtor_141756b10();
extern "C" int atexit(void (*)());

extern "C" void sub_140031da0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0fc8);
    atexit(dtor_141756b10);
}
