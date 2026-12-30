// name: FuncTreeItem::GetTreeItem  // src: SCALEFORM_SDK (similar code, object vote 0.984; declared FuncTreeItem const * FuncTreeItem::GetTreeItem(unsigned long)const)
// sub_140e5b8a0: recursive search of a node tree by id (+0x28), walking children (+0x30 array, +0x38 count)

namespace {
// Struct_140e5b8a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b8a0_self {
    unsigned char _pad_0[0x28];
    unsigned int itemId;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b8a0_self) == 0x40, "Struct_140e5b8a0_self layout");
}
extern "C" void* sub_140e5b8a0(void* node /* src: GUESS (medium) */, unsigned int targetId /* src: GUESS (medium) */) {
    Struct_140e5b8a0_self* self = (Struct_140e5b8a0_self*)node;
    if (targetId == self->itemId)
        return self;
    unsigned long long i = 0;
    if (!self->childCount)
        return 0;
    void* result;
    for (;;) {
        result = sub_140e5b8a0(((void**)self->children)[i], targetId);
        if (result)
            break;
        if (++i >= self->childCount)
            return 0;
    }
    return result;
}
