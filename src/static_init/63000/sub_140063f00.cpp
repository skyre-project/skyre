// name: Setting_iPlayerCustomClass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9918 is the setting "iPlayerCustomClass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9918[];
extern "C" void dtor_141776820();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063f00() throw(...) {
    AddSetting<GameSettings>(iPlayerCustomClass_Setting);
    crt_atexit(dtor_141776820);
}
