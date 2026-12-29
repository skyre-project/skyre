// name: Setting_sElven_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb58 is the setting "sElven")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb58[];
extern "C" void dtor_14177eca0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070520() throw(...) {
    AddSetting<GameSettings>(sElven_Setting);
    atexit(dtor_14177eca0);
}
