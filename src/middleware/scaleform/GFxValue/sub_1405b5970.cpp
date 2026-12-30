// name: TESFile_HasNoBlockedMaster  // src: GUESS (confidence: low) (whether all masters are there and none in its list at +0x440 is known to the platform)
// sub_1405b5970: validates object (sub_1401cc4e0), then walks list at +0x440 calling sub_141256c80 on each key; returns 0 on hit, 1 otherwise.
#include "global_names.h"  // global names
#include "types/TESFile.h"

// TESFile in sub_1405b5970: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1405b5970_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b5970_v2 {
    unsigned long long master;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b5970_v2) == 0x10, "Struct_1405b5970_v2 layout");
}
extern "C" unsigned long long TESFile_CheckMastersPresent(char* self);  // 1401cc4e0
extern "C" unsigned char sub_141256c80(void* a, unsigned long long b);
extern "C" void* DAT_1431e0138;

extern "C" char sub_1405b5970(TESFile* object /* src: GUESS (low) */) {
    if (!object || !TESFile_CheckMastersPresent((char*)object))
        return 0;
    Struct_1405b5970_v2* unk440 = (Struct_1405b5970_v2*)&object->masters;
    if (!unk440)
        return 1;
    for (;;) {
        unsigned long long* unk08 = &unk440->next;
        if (!unk440->next && !unk440->master)
            break;
        if (sub_141256c80(g_pBSPlatform_BSBethesdaPlatform, unk440->master))
            return 0;
        unk440 = (Struct_1405b5970_v2*)*unk08;
        if (!*unk08)
            break;
    }
    return 1;
}
