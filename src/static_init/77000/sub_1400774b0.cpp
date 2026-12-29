// name: Setting_sPCRelationshipPositiveChangeText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af990 is the setting "sPCRelationshipPositiveChangeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af990[];
extern "C" void dtor_141783c50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400774b0() throw(...) {
    AddSetting<GameSettings>(sPCRelationshipPositiveChangeText_Setting);
    crt_atexit(dtor_141783c50);
}
