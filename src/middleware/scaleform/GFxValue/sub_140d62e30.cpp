// name: GFxSprite::IncrementFrameAndCheckForLoop  // src: GUESS (confidence: medium) (goes to the next frame, or to the first one after the last)
// Decrements/clamps the index at +0x14C against a virtual count from +0x110; flags and dispatches when exhausted.

namespace {
// Struct_140d62e30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62e30_unk00 {
    unsigned char _pad_0[0x290];
    unsigned char unk290[0x8];  // 290  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d62e30_unk00) == 0x298, "Struct_140d62e30_unk00 layout");
}

namespace {
// Struct_140d62e30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62e30_p {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d62e30_p) == 0x25E8, "Struct_140d62e30_p layout");
}

namespace {
// Struct_140d62e30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxSprite at the same offsets
struct Struct_140d62e30_a1 {
    Struct_140d62e30_unk00* __vftable;  // 00
    unsigned char _pad_8[0x108];
    void* pDef;                       // 110
    Struct_140d62e30_p* pRoot;         // 118
    unsigned char _pad_120[0x8];
    unsigned char unk128[0x24];         // 128  src: SHAPE (embedded object: address only)
    unsigned int CurrentFrame;                // 14C
    unsigned char _pad_150[0x1C0];
    void* pRootNode;  // 310
    unsigned char _pad_318[0x30];
    unsigned char unk348;  // 348
    unsigned char _pad_349[0x7];
};
static_assert(sizeof(Struct_140d62e30_a1) == 0x350, "Struct_140d62e30_a1 layout");
}

namespace {
// Struct_140d62e30_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d62e30_v2 {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140d62e30_v2) == 0x30, "Struct_140d62e30_v2 layout");
}
extern "C" void GFxDisplayList_MarkAllEntriesForRemoval(void* p, unsigned int x);  // 140d3aec0

extern "C" long long sub_140d62e30(Struct_140d62e30_a1* a1) {
    ++a1->CurrentFrame;
    Struct_140d62e30_v2* v2 = (Struct_140d62e30_v2*)a1->pRootNode;
    unsigned int v3;
    if (!v2 || v2->unk28) {
        char* o = (char*)a1->pDef;
        v3 = (*(unsigned int (**)(void*))(*(char**)o + 0x50))(o);
    } else {
        v3 = v2->unk20;
    }
    char* o2 = (char*)a1->pDef;
    unsigned int result = (*(unsigned int (**)(void*))(*(char**)o2 + 0x50))(o2);
    if (v3 >= result || a1->CurrentFrame < v3) {
        if (a1->CurrentFrame >= result) {
            a1->unk348 |= 2;
            a1->CurrentFrame = 0;
            if (result <= 1) {
                return (*(long long (**)(void*, unsigned int))(a1->__vftable)->unk290)(a1, 1);
            }
            GFxDisplayList_MarkAllEntriesForRemoval(&a1->unk128, 0);
            Struct_140d62e30_p* p = a1->pRoot;
            p->unk25E0 |= 0x400;
            return (long long)p;
        }
        return result;
    }
    unsigned int r = v3 ? v3 - 1 : 0;
    a1->CurrentFrame = r;
    return r;
}
