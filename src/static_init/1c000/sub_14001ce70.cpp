// name: StaticInit_BGSStandardSoundDef_AutoRegisterCreator  // src: GUESS (confidence: medium) (Static initializer; registers BGSStandardSoundDef creator in the BSTCreateFactoryManager table, atex)
// Static-initializer thunk: AutoRegisterCreator<BGSStandardSoundDef, BSTCreateFactoryManager<uint,BGSSoundDescriptor,8>>.
// Looks up/assigns the class id, installs the factory vftable, registers (id,&creator) in the manager's
// thread-safe function-local creator table (static), installs the final vftable; atexit(dtor).
// VA 0x14001ce70, 280 bytes.  Build: -EHsc -Ot.
#include "static_init_creators.h"
#include "global_names.h"  // global names
STATIC_CREATOR_TABLE(GetCreatorTable_1431df9f8, BGSSoundDescriptorForm_GetStaticTable_static_data_2, BGSSoundDescriptorForm_GetStaticTable_guard, BGSSoundDescriptorForm_GetStaticTable_static_data, sub_14174a220)
STATIC_CREATOR(14001ce70, GetCreatorTable_1431df9f8, BSScrapHashMap_u32_u64_Insert, uiStandardSoundDefKey, DAT_1431dfae8, str_BGSStandardSoundDef, AutoRegisterFactory_BSTDerivedCreator_BGSStandardSoundDef_BGSSoundDescriptor_BSTCreateFactoryManager_unsigned, AutoRegisterCreator_BGSStandardSoundDef_BSTCreateFactoryManager_unsigned_int_BGSSoundDescriptor_8_vftable, sub_14174a2b0)
