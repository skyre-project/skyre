// name: Setting_iRelationshipAcquaintanceValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f318 is the setting "iRelationshipAcquaintanceValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f318[];
extern "C" void dtor_141757920();
extern "C" int atexit(void (*)());

extern "C" void sub_140033150() throw(...) {
    AddSetting<GameSettings>(desc_14209f318);
    atexit(dtor_141757920);
}
