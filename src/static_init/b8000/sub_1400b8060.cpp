// name: Setting_fShoutMeterFinishTime_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bacf8 is the setting "fShoutMeterFinishTime:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bacf8[];
extern "C" void dtor_1417a6830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8060() throw(...) {
    AddSetting<GameSettings>(desc_1420bacf8);
    atexit(dtor_1417a6830);
}
