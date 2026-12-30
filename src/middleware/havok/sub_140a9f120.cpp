// name: hkaPose::setPoseLocalSpace  // src: HAVOK_SDK (declared in hkaPose.h; copies 0x30-byte transforms into the local pose and marks every bone's model transform as dirty (flag 2))
// sub_140a9f120: init per-entry int array (value 2) of count*0x30 setup, store flag word 0x100
#include "types/Struct_140a9f120.h"

namespace {
// Struct_140a9f120_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9f120_unk00 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9f120_unk00) == 0x34, "Struct_140a9f120_unk00 layout");
}
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" long long sub_140a9f120(Struct_140a9f120* self, char** poseLocal) {
    long long unk30 = ((Struct_140a9f120_unk00*)self->unk00)->boneCount;
    hkString_memCpy((char*)self->unk08, *poseLocal, (char*)(unsigned long long)(unsigned)(0x30 * (int)unk30));
    long long result = 0;
    if ((int)unk30 > 0) {
        do {
            ((int*)self->unk28)[result] = 2;
            result++;
        } while (result < unk30);
    }
    self->unk38 = 0x100;
    return result;
}
