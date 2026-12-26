// name: Setting_sCorruptContentMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac600 is the setting "sCorruptContentMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac600[];
extern "C" void dtor_14177dc60();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ee60() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac600);
    atexit(dtor_14177dc60);
}
