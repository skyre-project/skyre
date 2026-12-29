// name: Setting_fDefaultHealth_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cce8 is the setting "fDefaultHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cce8[];
extern "C" void Setting_fDefaultHealth_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140021c50() throw(...) {
    AddSetting<GameSettings>(fDefaultHealth_Setting);
    crt_atexit(Setting_fDefaultHealth_AtExit);
}
