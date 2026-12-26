// name: Setting_iFavorConfidantValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f3c0 is the setting "iFavorConfidantValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f3c0[];
extern "C" void dtor_1417573d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400329e0() throw(...) {
    AddSetting<GameSettings>(desc_14209f3c0);
    atexit(dtor_1417573d0);
}
