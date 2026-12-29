// name: Setting_fVATSStrangerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5688 is the setting "fVATSStrangerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5688[];
extern "C" void dtor_14176b330();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400525e0() throw(...) {
    AddSetting<GameSettings>(fVATSStrangerDistance_Setting);
    crt_atexit(dtor_14176b330);
}
