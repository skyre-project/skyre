// name: hkMapBase<hkDataObject_Handle,int,HandleOps>::clearAndDeallocate  // src: GUESS (confidence: medium) (clears the map and frees the table of 0x18-byte slots unless it is not its own)
#include "types/Struct_140c70880.h"
extern "C" void BSScatterTable_Clear_70e40(void* self);  // 140c70e40

extern "C" long long sub_140c70e70(Struct_140c70880* a1, char* a2) {
    BSScatterTable_Clear_70e40(a1);
    if (a1->unk08 >= 0) {
        (*(void (**)(void*, void*, unsigned))(*(char**)a2 + 0x10))(
            a2,
            a1->unk00,
            0x18u * (unsigned)(a1->unk0C + 1));
    }
    a1->unk0C = -1;
    a1->unk00 = 0;
    a1->unk08 = 0;
    return 0;
}
