// name: Setting_fDefaultMagicka_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cd00 is the setting "fDefaultMagicka")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd00[];
extern "C" void Setting_fDefaultMagicka_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140021cd0() throw(...) {
    AddSetting<GameSettings>(fDefaultMagicka_Setting);
    crt_atexit(Setting_fDefaultMagicka_AtExit);
}
