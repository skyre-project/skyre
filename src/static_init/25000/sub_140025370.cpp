// name: Setting_iSecundaSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e6e8 is the setting "iSecundaSize")
#include "types/SettingInit.h"
extern "C" char g_14209e6e8[];
extern "C" void dtor_14174eca0();
extern "C" int atexit(void (*)());

extern "C" void sub_140025370() throw(...) {
    AddSetting<GameSettings>(g_14209e6e8);
    atexit(dtor_14174eca0);
}
