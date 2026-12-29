// name: Setting_fVATSSmartCameraCheckStepDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa260 is the setting "fVATSSmartCameraCheckStepDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa260[];
extern "C" void dtor_141774bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400615f0() throw(...) {
    AddSetting<GameSettings>(fVATSSmartCameraCheckStepDistance_Setting);
    atexit(dtor_141774bb0);
}
