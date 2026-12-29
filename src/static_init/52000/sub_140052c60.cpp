// name: Setting_fVATSTargetTimeUpdateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a54f0 is the setting "fVATSTargetTimeUpdateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54f0[];
extern "C" void dtor_14176b740();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052c60() throw(...) {
    AddSetting<GameSettings>(fVATSTargetTimeUpdateMult_Setting);
    crt_atexit(dtor_14176b740);
}
