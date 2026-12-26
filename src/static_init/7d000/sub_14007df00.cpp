// name: Setting_sVDSGManual_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5f8 is the setting "sVDSGManual")
#include "types/SettingInit.h"
extern "C" char desc_1420ae5f8[];
extern "C" void dtor_141788840();
extern "C" int atexit(void (*)());

extern "C" void sub_14007df00() throw(...) {
    AddSetting<GameSettings>(desc_1420ae5f8);
    atexit(dtor_141788840);
}
