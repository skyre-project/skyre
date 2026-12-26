// name: Setting_iMasserSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e658 is the setting "iMasserSize")
#include "types/SettingInit.h"
extern "C" char g_14209e658[];
extern "C" void dtor_14174ec50();
extern "C" int atexit(void (*)());

extern "C" void sub_140025300() throw(...) {
    AddSetting<GameSettings>(g_14209e658);
    atexit(dtor_14174ec50);
}
