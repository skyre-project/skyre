// name: ItemList::GetSelectedItem  // src: GUESS (confidence: medium) (reads selectedIndex from the movie and returns that item, or null)
// sub_140905290: reads a "selectedIndex" variable via sub_140cf5a40 and returns the matching entry of a1+0x38 (0 on failure).
#include "types/ItemList.h"
#include "global_names.h"

namespace {
// Struct_140905290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140905290_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x18];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140905290_a1) == 0x58, "Struct_140905290_a1 layout");
}
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_14196f650[];

namespace {
struct Var {
    void* v;
    int f;
    double d;
    ~Var() {
        if (f & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(v, (char*)&v, *(int**)&d);
    }
};
}

extern "C" __int64 sub_140905290(ItemList* itemList /* src: GUESS (high) */) {
    if (itemList->updatePending)
        return 0;
    Var v;
    v.v = 0;
    v.f = 0;
    bool flag = (((int)itemList->root.type) & 0x8f) == 8;
    GFxValue_ObjectInterface_GetMember((void**)itemList->root.objectInterface, (VObj*)itemList->root.value, str_selectedIndex, (char*)&v, flag);
    if ((v.f & 0x8f) != 3 || v.d < 0.0 || v.d >= (double)itemList->items.size)
        return 0;
    __int64 r = ((__int64*)itemList->items.data)[(unsigned int)(__int64)v.d];
    return r;
}
