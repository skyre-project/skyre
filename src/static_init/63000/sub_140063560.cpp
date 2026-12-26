// name: Setting_iNPCBasePerLevelHealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8688 is the setting "iNPCBasePerLevelHealthMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8688[];
extern "C" void dtor_141776140();
extern "C" int atexit(void (*)());

extern "C" void sub_140063560() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8688);
    atexit(dtor_141776140);
}
