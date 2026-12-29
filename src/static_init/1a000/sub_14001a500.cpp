// name: Setting_fSeenDataUpdateRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b9d8 is the setting "fSeenDataUpdateRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9d8[];
extern "C" void Setting_fSeenDataUpdateRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001a500() throw(...) {
    AddSetting<GameSettings>(fSeenDataUpdateRadius_Setting);
    crt_atexit(Setting_fSeenDataUpdateRadius_AtExit);
}
