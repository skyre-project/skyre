// name: Setting_sCreated_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0098 is the setting "sCreated")
#include "types/SettingInit.h"
extern "C" char Setting_sCreated[];
extern "C" void dtor_14177dd50();
extern "C" int atexit(void (*)());

extern "C" void sub_14006efb0() throw(...) {
    AddSetting<GameSettings>(Setting_sCreated);
    atexit(dtor_14177dd50);
}
