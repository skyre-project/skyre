// name: Setting_iXPBumpBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa560 is the setting "iXPBumpBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa560[];
extern "C" void dtor_141776d20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064600() throw(...) {
    AddSetting<GameSettings>(iXPBumpBase_Setting);
    crt_atexit(dtor_141776d20);
}
