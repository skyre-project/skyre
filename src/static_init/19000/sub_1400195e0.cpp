// name: Setting_fLargeRefMinSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b608 is the setting "fLargeRefMinSize")
#include "types/SettingInit.h"
extern "C" char DAT_14207b608[];
extern "C" void Setting_fLargeRefMinSize_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400195e0() throw(...) {
    AddSetting<GameSettings>(DAT_14207b608);
    crt_atexit(Setting_fLargeRefMinSize_AtExit);
}
