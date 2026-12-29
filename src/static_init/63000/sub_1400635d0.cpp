// name: Setting_iNumExplosionDecalCDPoint_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d68 is the setting "iNumExplosionDecalCDPoint")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d68[];
extern "C" void dtor_141776190();
extern "C" int atexit(void (*)());

extern "C" void sub_1400635d0() throw(...) {
    AddSetting<GameSettings>(iNumExplosionDecalCDPoint_Setting);
    atexit(dtor_141776190);
}
