#include "global_names.h"
// name: BestInClassEquipment_MarkItems  // src: GUESS (confidence: medium) (writes bestInClass for the best item of each of the 4 single and 32 armour slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140941f20: visits 4 singular and 32 array child objects with "bestInClass" visitor, then optional flush.

namespace {
// Struct_visitBestInClass_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_visitBestInClass_a0 {
    unsigned char _pad_0[0x18];
    void** unk18;                       // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    char* unk28;  // 28
};
}

namespace {
// Struct_140941f20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140941f20_a1 {
    unsigned char _pad_0[0xB0];
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char bestSlotEntries[0x100];         // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk1C8;                       // 1C8
};
static_assert(sizeof(Struct_140941f20_a1) == 0x1D0, "Struct_140941f20_a1 layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_141977bf0[];

namespace {
__forceinline void visitBestInClass(char* o, void* arg) {
    GFxValue_ObjectInterface_SetMember(((Struct_visitBestInClass_a0*)o)->unk18, ((Struct_visitBestInClass_a0*)o)->unk28, str_bestInClass, arg,
                                       ((unsigned char)*(unsigned*)&((Struct_visitBestInClass_a0*)o)->unk20 & 0x8f) == 8);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140941f20(Struct_140941f20_a1* player /* src: GUESS (medium) */) {
    // retail +0x17: ONE GFxValue at rsp+0x38 {interface +0, type +8 = 2 (boolean), value +0x10 = 1}; the visitors
    // overwrite it through &interfacePtr and the tail releases it when the type became managed (0x40)
    struct {
        void* v9;
        unsigned v10;
        unsigned pad;
        long long v11;
    } gv;
    gv.v9 = 0;
    gv.v10 = 2;
    gv.pad = 0;
    gv.v11 = 0;
    *(char*)&gv.v11 = 1;
    void*& interfacePtr = gv.v9;
    unsigned& valueType = gv.v10;
    long long& pobj = gv.v11;
    char* unkB0 = (char*)player->unkB0;
    if (unkB0) visitBestInClass(unkB0, &interfacePtr);
    char* unkB8 = (char*)player->unkB8;
    if (unkB8) visitBestInClass(unkB8, &interfacePtr);
    char* unkC0 = (char*)player->unkC0;
    if (unkC0) visitBestInClass(unkC0, &interfacePtr);
    char* unk1C8 = (char*)player->unk1C8;
    if (unk1C8) visitBestInClass(unk1C8, &interfacePtr);
    char* unkC8 = (char*)&player->bestSlotEntries;
    int remaining = 0x20;
    do {
        if (*(void**)unkC8) visitBestInClass(*(char**)unkC8, &interfacePtr);
        unkC8 += 8;
        --remaining;
    } while (remaining);
    if (valueType & 0x40)
        GFxValue_ObjectInterface_ObjectRelease(interfacePtr, (char*)&interfacePtr, (int*)pobj);
}
