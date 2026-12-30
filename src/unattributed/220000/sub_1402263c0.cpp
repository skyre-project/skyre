// name: FindNthMatchingSceneNode  // src: GUESS (confidence: medium) (recursive child walk with skip counter, filters on node name prefixes "Decal" and "Block ", returns )
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1402263c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402263c0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402263c0_unk00) == 0x50, "Struct_1402263c0_unk00 layout");
}

namespace {
// Struct_1402263c0_childList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402263c0_childList {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402263c0_childList) == 0x128, "Struct_1402263c0_childList layout");
}

namespace {
// Struct_1402263c0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402263c0_base {
    Struct_1402263c0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402263c0_base) == 0x18, "Struct_1402263c0_base layout");
}

extern "C" __int64 sub_1402263c0(Struct_1402263c0_base* self /* src: GUESS (medium) */, unsigned int* skipCount /* src: GUESS (medium) */, bool filterDecal /* src: GUESS (low) */, bool filterBlock /* src: GUESS (low) */);

extern "C" __int64 sub_1402263c0(Struct_1402263c0_base* self /* src: GUESS (medium) */, unsigned int* skipCount /* src: GUESS (medium) */, bool filterDecal /* src: GUESS (low) */, bool filterBlock /* src: GUESS (low) */) {
    if (!self)
        return 0;
    typedef __int64 (*FnI)(void*);
    Struct_1402263c0_base* base = self;  // src: GUESS (medium)
    if ((*(FnI*)(self->unk00)->unk48)(self)) {
        // Name-based filter: skip matches until skipCount runs out.
        if ((!filterDecal || (base->name != nullptr && strncmp((const char*)base->name, "Decal", 5))) &&
            (!filterBlock || !strncmp((const char*)base->name, "Block (", 7))) {
            if (!*skipCount)
                return (__int64)self;
            --*skipCount;
        }
    }
    Struct_1402263c0_childList* childList = (Struct_1402263c0_childList*)(*(FnI*)(self->unk00)->unk18)(self);  // src: GUESS (low)
    Struct_1402263c0_childList* node = childList;  // src: GUESS (low)
    if (!childList)
        return 0;
    unsigned int index = 0;  // src: GUESS (medium)
    if (!node->childCount)
        return 0;
    __int64 result;  // src: GUESS (medium) (first non-zero recursive hit)
    while (1) {
        result = sub_1402263c0((Struct_1402263c0_base*)(*(void**)((char*)node->children + 8 * index)), skipCount, filterDecal, filterBlock);
        if (result)
            break;
        index = index + 1;
        if (index >= node->childCount)
            return 0;
    }
    return result;
}
