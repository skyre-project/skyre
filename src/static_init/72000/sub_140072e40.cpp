// name: Setting_sItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afee8 is the setting "sItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afee8[];
extern "C" void dtor_141780a00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072e40() throw(...) {
    AddSetting<GameSettings>(sItem_Setting);
    crt_atexit(dtor_141780a00);
}
