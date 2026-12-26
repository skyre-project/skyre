// name: Setting_fHandHealthMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bf8 is the setting "fHandHealthMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a5bf8[];
extern "C" void dtor_1417678c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c860() throw(...) {
    AddSetting<GameSettings>(desc_1420a5bf8);
    atexit(dtor_1417678c0);
}
