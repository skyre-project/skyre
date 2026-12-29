// name: Setting_fVATSRadialStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5448 is the setting "fVATSRadialStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5448[];
extern "C" void dtor_14176af70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051fe0() throw(...) {
    AddSetting<GameSettings>(fVATSRadialStart_Setting);
    crt_atexit(dtor_14176af70);
}
