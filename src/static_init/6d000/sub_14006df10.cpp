// name: Setting_sCantUnequipGeneric_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac078 is the setting "sCantUnequipGeneric")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac078[];
extern "C" void dtor_14177d170();
extern "C" int atexit(void (*)());

extern "C" void sub_14006df10() throw(...) {
    AddSetting<GameSettings>(sCantUnequipGeneric_Setting);
    atexit(dtor_14177d170);
}
