// name: Setting_fStagger1WeapAR_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b498 is the setting "fStagger1WeapAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b498[];
extern "C" void Setting_fStagger1WeapAR_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018e00() throw(...) {
    AddSetting<GameSettings>(fStagger1WeapAR_Setting);
    crt_atexit(Setting_fStagger1WeapAR_AtExit);
}
