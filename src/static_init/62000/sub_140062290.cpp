// name: Setting_iClassAssassin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9888 is the setting "iClassAssassin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9888[];
extern "C" void dtor_1417753d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062290() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9888);
    atexit(dtor_1417753d0);
}
