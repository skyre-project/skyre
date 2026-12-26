// name: Setting_iSecondsToSleepPerUpdate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ed8 is the setting "iSecondsToSleepPerUpdate")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ed8[];
extern "C" void dtor_141757bf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140033540() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ed8);
    atexit(dtor_141757bf0);
}
