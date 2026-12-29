// name: Setting_iHorseTurnDegreesRampUpPerSecond_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ad8 is the setting "iHorseTurnDegreesRampUpPerSecond")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ad8[];
extern "C" void dtor_141775f60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400632c0() throw(...) {
    AddSetting<GameSettings>(iHorseTurnDegreesRampUpPerSecond_Setting);
    atexit(dtor_141775f60);
}
