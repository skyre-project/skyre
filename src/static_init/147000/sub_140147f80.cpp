// name: GameSettingCollection::~GameSettingCollection  // src: COMMONLIB (vtable slot 0x0: ~GameSettingCollection() override)
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e06b8[];
extern "C" char DAT_1417e0638[];
extern "C" char DAT_1417e0308[];
extern "C" void BSTHashMap_Clear_49b10(char* table);  // 140149b10
extern "C" void NiTStringTemplateMap_dtor_49460(char* self);  // 140149460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// SettingCollection<Setting> ctor: set vtables, construct string map at +0x118, optional delete (size 0x140)
extern "C" void** sub_140147f80(GameSettingCollection* self, char freeFlag /* src: GUESS (medium) */) {
    *((void**)self) = SettingCollectionMap_Setting_vftable;
    BSTHashMap_Clear_49b10((char*)(void**)self + 0x118);
    ((void**)self)[0x23] = BSTCaseInsensitiveStringMap_Setting_ptr64_vftable;
    NiTStringTemplateMap_dtor_49460((char*)(void**)self + 0x118);
    *((void**)self) = SettingCollection_Setting_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void**)self, 0x140);
    return ((void**)self);
}
