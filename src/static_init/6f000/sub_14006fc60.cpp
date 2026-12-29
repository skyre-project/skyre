// name: Setting_sDone_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abdd8 is the setting "sDone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abdd8[];
extern "C" void dtor_14177e660();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fc60() throw(...) {
    AddSetting<GameSettings>(sDone_Setting);
    atexit(dtor_14177e660);
}
