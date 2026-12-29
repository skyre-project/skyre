// name: AutoRegisterCreator_BGSMusicSingleTrack_StaticInit  // src: GUESS (confidence: medium) (Static-init thunk registering BGSMusicSingleTrack creator into the factory table, with atexit dtor)
// Static-initializer thunk: AutoRegisterCreator<BGSMusicSingleTrack, BSTCreateFactoryManager<uint,BSIMusicTrack,8>>.
// Looks up/assigns the class id, installs the factory vftable, registers (id,&creator) in the manager's
// thread-safe function-local creator table (static), installs the final vftable; atexit(dtor).
// VA 0x14001cb50, 280 bytes.  Build: -EHsc -Ot.
#include "static_init_creators.h"
#include "global_names.h"  // global names
STATIC_CREATOR_TABLE(GetCreatorTable_1431df638, BGSMusicTrackFormWrapper_GetSingleton_static_data_2, BGSMusicTrackFormWrapper_GetSingleton_guard, BGSMusicTrackFormWrapper_GetSingleton_static_data, BGSMusicPaletteTrack_ClearEntryArray_On)
STATIC_CREATOR(14001cb50, GetCreatorTable_1431df638, BSTScatterTable_Insert_25110, uiSingleClassKey, DAT_1431df738, DAT_141833c78, AutoRegisterFactory_BSTDerivedCreator_BGSMusicSingleTrack_BSIMusicTrack_BSTCreateFactoryManager_unsigned_int_B, AutoRegisterCreator_BGSMusicSingleTrack_BSTCreateFactoryManager_unsigned_int_BSIMusicTrack_8_vftable, sub_14174a0a0)
