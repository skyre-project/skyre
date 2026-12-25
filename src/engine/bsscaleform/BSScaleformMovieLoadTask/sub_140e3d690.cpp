// name: Construct_140e3d690  // src: GUESS (confidence: low) (copy-constructor shape: field-by-field copy, refcount bumps on 0x48/0x50, sub-object init at 0x68)
// Copy-constructs a record at a1 from a2 (two sub-copies, refcount bumps, tail call to sub_140dfe500).
#include <windows.h>

namespace {
// Struct_140e3d690_refObj48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3d690_refObj48 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e3d690_refObj48) == 0x10, "Struct_140e3d690_refObj48 layout");
}

namespace {
// Struct_140e3d690_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3d690_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned short unk5C;               // 5C
    unsigned short unk5E;               // 5E
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x1];
    unsigned short unk62;  // 62
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    unsigned long long unk70;           // 70
    unsigned short unk78;               // 78
    unsigned short unk7A;               // 7A
    unsigned short unk7C;               // 7C
    unsigned short unk7E;               // 7E
    unsigned short unk80;               // 80
    unsigned short unk82;               // 82
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140e3d690_dst) == 0x88, "Struct_140e3d690_dst layout");
}

namespace {
// Struct_140e3d690_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3d690_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned short unk5C;               // 5C
    unsigned short unk5E;               // 5E
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x1];
    unsigned short unk62;  // 62
    unsigned char _pad_64[0xC];
    void* unk70;                        // 70
    unsigned short unk78;               // 78
    unsigned short unk7A;               // 7A
    unsigned short unk7C;               // 7C
    unsigned short unk7E;               // 7E
    unsigned short unk80;               // 80
    unsigned short unk82;               // 82
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140e3d690_src) == 0x88, "Struct_140e3d690_src layout");
}

extern "C" unsigned long long GStringDH_CopyConstructHelper(void* out, void* in, void* p);  // 140cfe3d0
extern "C" void GFxTextParagraphFormat_CopyTabStops(void* param_1, void* param_2);  // 140dfe500

// Copy-constructs a record: dst is the new object, src the source record.
extern "C" void sub_140e3d690(Struct_140e3d690_dst* dst /* src: GUESS (medium) */, Struct_140e3d690_src* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk18 = src->unk18;
    dst->unk20 = 1;
    GStringDH_CopyConstructHelper(&dst->unk28, &src->unk28, src->unk30);
    GStringDH_CopyConstructHelper(&dst->unk38, &src->unk38, src->unk30);
    Struct_140e3d690_refObj48* refObj48 = (Struct_140e3d690_refObj48*)src->unk48;  // src: GUESS (medium) refcounted object at 0x48
    if (refObj48) {
        ++refObj48->unk08;  // bump refcount (copy takes a reference)
        refObj48 = (Struct_140e3d690_refObj48*)src->unk48;
    }
    dst->unk48 = refObj48;
    unsigned int* refObj50 = (unsigned int*)src->unk50;  // src: GUESS (medium) refcounted object at 0x50
    if (refObj50) {
        ++*refObj50;  // bump refcount (copy takes a reference)
        refObj50 = (unsigned int*)src->unk50;
    }
    dst->unk50 = refObj50;
    dst->unk58 = src->unk58;
    dst->unk5C = src->unk5C;
    dst->unk5E = src->unk5E;
    dst->unk60 = src->unk60;
    dst->unk62 = src->unk62;
    dst->unk68 = 1;  // sub-object at 0x68 starts with refcount 1
    dst->unk70 = 0;
    dst->unk78 = src->unk78;
    dst->unk7A = src->unk7A;
    dst->unk7C = src->unk7C;
    dst->unk7E = src->unk7E;
    dst->unk80 = src->unk80;
    dst->unk82 = src->unk82;
    GFxTextParagraphFormat_CopyTabStops(&dst->unk68, src->unk70);
}
