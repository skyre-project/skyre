// name: Setting_fStagger2WeapAR_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b4b0 is the setting "fStagger2WeapAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4b0[];
extern "C" void Setting_fStagger2WeapAR_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018e80() throw(...) {
    AddSetting<GameSettings>(fStagger2WeapAR_Setting);
    crt_atexit(Setting_fStagger2WeapAR_AtExit);
}
