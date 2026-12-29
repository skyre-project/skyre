// name: Setting_sDefaultMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acdf8 is the setting "sDefaultMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acdf8[];
extern "C" void dtor_14177e0c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f480() throw(...) {
    AddSetting<GameSettings>(sDefaultMessage_Setting);
    atexit(dtor_14177e0c0);
}
