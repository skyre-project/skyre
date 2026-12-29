// name: TESFile_HasNoBlockedMaster  // src: GUESS (confidence: low) (whether all masters are there and none in its list at +0x440 is known to the platform)
// sub_1405b5970: validates object (sub_1401cc4e0), then walks list at +0x440 calling sub_141256c80 on each key; returns 0 on hit, 1 otherwise.
#include "global_names.h"  // global names

namespace {
// Struct_1405b5970_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TESFile, field names from there)
struct Struct_1405b5970_a1 {
    unsigned char _pad_0[0x440];
    unsigned char masters[0x8];  // 440  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405b5970_a1) == 0x448, "Struct_1405b5970_a1 layout");
}

namespace {
// Struct_1405b5970_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b5970_v2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1405b5970_v2) == 0x10, "Struct_1405b5970_v2 layout");
}
extern "C" unsigned long long TESFile_CheckMastersPresent(char* self);  // 1401cc4e0
extern "C" unsigned char sub_141256c80(void* a, unsigned long long b);
extern "C" void* DAT_1431e0138;

extern "C" char sub_1405b5970(Struct_1405b5970_a1* object /* src: GUESS (low) */) {
    if (!object || !TESFile_CheckMastersPresent((char*)object))
        return 0;
    Struct_1405b5970_v2* unk440 = (Struct_1405b5970_v2*)&object->masters;
    if (!unk440)
        return 1;
    for (;;) {
        unsigned long long* unk08 = &unk440->unk08;
        if (!unk440->unk08 && !unk440->unk00)
            break;
        if (sub_141256c80(g_pBSPlatform_BSBethesdaPlatform, unk440->unk00))
            return 0;
        unk440 = (Struct_1405b5970_v2*)*unk08;
        if (!*unk08)
            break;
    }
    return 1;
}
