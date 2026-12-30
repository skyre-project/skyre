// name: BSPlatform::CopyFrom  // src: GUESS (confidence: low) (deep-copies two sub-records and string fields field-by-field from src into dst, returns dst)
// sub_140a693a0: copies name/string fields from a2 into a1 (two string-table inits), with an 80-byte scratch record destroyed via sub_14125ad10.
#include "global_names.h"  // global names

namespace {
// Struct_140a693a0_dstSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a693a0_dstSub {
    unsigned char _pad_0[0x28];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a693a0_dstSub) == 0x30, "Struct_140a693a0_dstSub layout");
}

namespace {
// Struct_140a693a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a693a0_dst {
    unsigned char _pad_0[0x28];
    unsigned char versionRecord[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char name[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk48;                        // 48
    unsigned char parentContent[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a693a0_dst) == 0x58, "Struct_140a693a0_dst layout");
}

namespace {
// Struct_140a693a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a693a0_src {
    unsigned char _pad_0[0x20];
    void* name;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x20];
    unsigned char contentID[0x28];          // 48  src: GUESS (medium)
    void* unk70;                        // 70
    unsigned char versionRecord[0x20];          // 78  src: GUESS (low)
    void* overrideName;                        // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x9];
    char unkA9;                         // A9
    char unkAA;                         // AA
    unsigned char _pad_AB[0x5];
};
static_assert(sizeof(Struct_140a693a0_src) == 0xB0, "Struct_140a693a0_src layout");
}
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {
struct Scratch {
    char d[0x50];
    ~Scratch() { BSPlatform_ContentId_dtor(d); }
};
}

extern "C" char* sub_140a693a0(Struct_140a693a0_dst* dst /* src: GUESS (medium) */, Struct_140a693a0_src* src /* src: GUESS (medium) */) {
    Scratch scratch;  // src: GUESS (medium) temp record, destroyed on return
    BSPlatform_ContentId_ContentId_Copy(dst, &src->contentID);
    Rec_ctor_e7ac0(&dst->versionRecord, &src->versionRecord);
    const char* fallbackName = str_Empty_19;  // src: GUESS (low)
    const char* srcPrimary = (const char*)src->name;  // src: GUESS (low)
    const char* resolvedName = srcPrimary ? srcPrimary : str_Empty_19;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&dst->name, resolvedName);
    dst->unk48 = src->unk70;
    BSPlatform_ContentId_ContentId_Copy(scratch.d, &src->contentID);
    char flagAA = src->unkAA;  // src: GUESS (low)
    char flagA9 = src->unkA9;  // src: GUESS (low)
    const char* overrideName = (const char*)src->overrideName;  // src: GUESS (medium)
    fallbackName = overrideName ? overrideName : fallbackName;
    Struct_140a693a0_dstSub* dstSub = (Struct_140a693a0_dstSub*)&dst->parentContent;  // src: GUESS (medium)
    BSPlatform_ContentId_ContentId_Copy(dstSub, scratch.d);
    BSFixedString_ctor_b0f90(&dstSub->name, fallbackName);
    ((char*)dstSub)[0x30] = flagA9;
    ((char*)dstSub)[0x31] = flagAA;
    return (char*)dst;
}
