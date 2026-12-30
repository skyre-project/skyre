// name: hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo>::findKey  // src: GUESS (confidence: medium) (the slot (0x28 bytes) of a 16-byte handle, or the slot count when it is not in the map)
#include <windows.h>

namespace {
// Struct_140c66ab0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c66ab0_base_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c66ab0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c66ab0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x4];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c66ab0_a1) == 0x10, "Struct_140c66ab0_a1 layout");
}

namespace {
// Struct_140c66ab0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c66ab0_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140c66ab0_a2) == 0x10, "Struct_140c66ab0_a2 layout");
}

extern "C" long long sub_140c66ab0(Struct_140c66ab0_a1* table /* src: GUESS (medium) */, Struct_140c66ab0_a2* keyIn /* src: GUESS (medium) */) {
    int cnt = table->count;
    if (cnt <= 0)
        return cnt + 1;
    unsigned long long k0 = keyIn->unk00;
    char* base = (char*)table->unk00;
    unsigned int idx = (unsigned int)cnt & (0x9E3779B1u * (unsigned int)(k0 >> 4));
    unsigned long long* e = (unsigned long long*)&((Struct_140c66ab0_base_el*)base)[(unsigned long long)idx];
    if (e[0] == 0xFFFFFFFFFFFFFFFFull)
        return cnt + 1;
    while (e[0] != k0 || e[1] != keyIn->unk08) {
        idx = (unsigned int)cnt & (idx + 1);
        e = (unsigned long long*)&((Struct_140c66ab0_base_el*)base)[(unsigned long long)idx];
        if (e[0] == 0xFFFFFFFFFFFFFFFFull)
            return cnt + 1;
    }
    return idx;
}
