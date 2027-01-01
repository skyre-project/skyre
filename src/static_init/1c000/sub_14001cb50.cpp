// name: AutoRegisterCreator_BGSMusicSingleTrack_StaticInit  // src: GUESS (confidence: medium) (Static-init thunk registering BGSMusicSingleTrack creator into the factory table, with atexit dtor)
#include "creator_managers.h"

extern "C" int DAT_1431df730;
extern "C" auto_register::Creator DAT_1431df738;
extern "C" char DAT_141833930[];
extern "C" char DAT_141833950[];
extern "C" void sub_14174a0a0();

extern "C" void sub_14001cb50() {
    {
        int key = auto_register::TypeNumber(&uiSingleClassKey, "BGSMusicSingleTrack");
        DAT_1431df738.vftable = AutoRegisterFactory_BSTDerivedCreator_BGSMusicSingleTrack_BSIMusicTrack_BSTCreateFactoryManager_unsigned_int_B;
        DAT_1431df738.Register<creator_managers::MusicTracks>(key);
        DAT_1431df738.vftable = AutoRegisterCreator_BGSMusicSingleTrack_BSTCreateFactoryManager_unsigned_int_BSIMusicTrack_8_vftable;
    }
    crt_atexit(sub_14174a0a0);
}
