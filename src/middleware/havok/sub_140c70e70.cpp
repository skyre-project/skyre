// name: hkMapBase<hkDataObject_Handle,int,HandleOps>::clearAndDeallocate  // src: GUESS (confidence: medium) (clears the map and frees the table of 0x18-byte slots unless it is not its own)
#include "types/Struct_140c70880.h"
extern "C" void BSScatterTable_Clear_70e40(void* self);  // 140c70e40

extern "C" long long sub_140c70e70(Struct_140c70880* table /* src: GUESS (medium) */, char* alloc /* src: GUESS (medium) */) {
    BSScatterTable_Clear_70e40(table);
    if (table->unk08 >= 0) {
        (*(void (**)(void*, void*, unsigned))(*(char**)alloc + 0x10))(
            alloc,
            table->unk00,
            0x18u * (unsigned)(table->unk0C + 1));
    }
    table->unk0C = -1;
    table->unk00 = 0;
    table->unk08 = 0;
    return 0;
}
