// name: Setting_iKarmaMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cc8 is the setting "iKarmaMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0cc8[];
extern "C" void dtor_141757600();
extern "C" int atexit(void (*)());

extern "C" void sub_140032cf0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0cc8);
    atexit(dtor_141757600);
}
