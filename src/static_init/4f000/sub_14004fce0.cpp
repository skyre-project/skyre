// name: Setting_fStaggerBlockBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a60c0 is the setting "fStaggerBlockBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60c0[];
extern "C" void dtor_141769990();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fce0() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockBase_Setting);
    crt_atexit(dtor_141769990);
}
