// name: Setting_fAutoAimMaxDegreesVATS_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5328 is the setting "fAutoAimMaxDegreesVATS")
#include "types/SettingInit.h"
extern "C" char desc_1420a5328[];
extern "C" void dtor_1417625a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044360() throw(...) {
    AddSetting<GameSettings>(desc_1420a5328);
    atexit(dtor_1417625a0);
}
