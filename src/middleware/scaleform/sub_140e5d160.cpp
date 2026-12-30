// name: GFxAmpHeapInfo::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685, 1 matched callees agree; declared void GFxAmpHeapInfo::Read(GFile &,unsigned long))
#include "types/GFxAmpHeapInfo.h"
#include "types/GFile.h"
#include <stdint.h>

namespace {
// Struct_140e5d160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d160_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e5d160_self) == 0x28, "Struct_140e5d160_self layout");
}

extern "C" long long readString_621d0(void* s, void* dst);  // 140e621d0

extern "C" long long sub_140e5d160(GFxAmpHeapInfo* heapInfo /* src: GUESS (medium) */, GFile* a2) {
    GFxAmpHeapInfo* self = heapInfo;
    GFile* s = a2;
    unsigned long long v = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)s + 0x50))(s, &v, 8);
    self->Arena = v;
    *(unsigned int*)&v = 0;
    (*(void (**)(void*, void*, unsigned int))(*(char**)s + 0x50))(s, &v, 4);
    self->Flags = *(unsigned int*)&v;
    return readString_621d0(s, &(self->Name));
}
