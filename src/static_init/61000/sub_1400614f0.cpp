// name: Setting_fVATSSmartCameraCheckHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa290 is the setting "fVATSSmartCameraCheckHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa290[];
extern "C" void dtor_141774b10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400614f0() throw(...) {
    AddSetting<GameSettings>(fVATSSmartCameraCheckHeight_Setting);
    atexit(dtor_141774b10);
}
