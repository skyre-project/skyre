// name: NiTStringTemplateMap::~NiTStringTemplateMap  // src: GUESS (confidence: medium) (frees Setting values in bucket chains, resets vtables, frees bucket array; called from GameSettingCo)
// locals: src: GUESS (confidence: medium) (named from their use)
// NiTStringTemplateMap<char const*,Setting*> teardown: free values in buckets, reset vtables, free bucket array.
#include "types/NiTStringTemplateMap.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_1417e0528[];
extern "C" char DAT_1417e0450[];
extern "C" char DAT_1417e03c8[];

extern "C" void BSTHashMap_Clear_49b10(char* table);  // 140149b10
extern "C" void crt_NiFree(char* a);  // 140eaca30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140149460(NiTStringTemplateMap* self) {
    *(char**)self = NiTStringTemplateMap_NiTMap_char_const_ptr64_Setting_ptr64_Setting_ptr64_vftable;
    if (*(unsigned char*)&self->_copy) {
        for (unsigned i = 0; i < self->hashSize; i = i + 1) {
            void** vtable = *(void***)(*(char**)&self->ppkHashTable + 8 * (unsigned __int64)i);
            while (vtable) {
                void* entryItem = vtable[1];
                vtable = (void**)*vtable;
                crt_NiFree((char*)entryItem);
            }
        }
    }
    *(char**)self = NiTMap_char_const_ptr64_Setting_ptr64_vftable;
    BSTHashMap_Clear_49b10((char*)self);
    *(char**)self = NiTMapBase_DFALL_NiTMapItem_char_const_ptr64_Setting_ptr64_char_const_ptr64_Setting_ptr64_vftable;
    BSTHashMap_Clear_49b10((char*)self);
    crt_NiFree(*(char**)&self->ppkHashTable);
}
