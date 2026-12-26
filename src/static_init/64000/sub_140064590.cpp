// name: Setting_iXPBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa548 is the setting "iXPBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa548[];
extern "C" void dtor_141776cd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064590() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa548);
    crt_atexit(dtor_141776cd0);
}
