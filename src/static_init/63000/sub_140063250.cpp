// name: Setting_iHorseTurnDegreesPerSecond_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ac0 is the setting "iHorseTurnDegreesPerSecond")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8ac0[];
extern "C" void dtor_141775f10();
extern "C" int atexit(void (*)());

extern "C" void sub_140063250() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8ac0);
    atexit(dtor_141775f10);
}
