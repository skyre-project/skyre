// name: Setting_fVATSImageSpaceTransitionTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a55b0 is the setting "fVATSImageSpaceTransitionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55b0[];
extern "C" void dtor_14176a980();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051660() throw(...) {
    AddSetting<GameSettings>(fVATSImageSpaceTransitionTime_Setting);
    crt_atexit(dtor_14176a980);
}
