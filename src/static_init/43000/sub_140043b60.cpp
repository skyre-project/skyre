// name: Setting_fArrowFakeMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6408 is the setting "fArrowFakeMass")
#include "types/SettingInit.h"
extern "C" char desc_1420a6408[];
extern "C" void dtor_1417620a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043b60() throw(...) {
    AddSetting<GameSettings>(desc_1420a6408);
    atexit(dtor_1417620a0);
}
