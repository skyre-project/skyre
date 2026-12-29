// name: Setting_fVATSGrenadeDistAimZMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5598 is the setting "fVATSGrenadeDistAimZMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5598[];
extern "C" void dtor_14176a660();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051160() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeDistAimZMult_Setting);
    crt_atexit(dtor_14176a660);
}
