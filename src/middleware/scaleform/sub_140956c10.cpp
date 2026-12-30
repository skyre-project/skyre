// name: MagicItemList::GetSelectedItem  // src: GUESS (confidence: medium) (reads selectedIndex from the movie and returns that item, or null)
// sub_140956c10: looks up selectedIndex via sub_140cf5a40, returns element a1->[0x38][(int)idx] if in range, else 0; releases the temp Value.
#include "types/MagicItemList.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140956c10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140956c10_a1 {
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
static_assert(sizeof(Struct_140956c10_a1) == 0x58, "Struct_140956c10_a1 layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_14196f650[];

namespace {
struct Val {
    void* obj;
    int type;
    double num;
    Val() : obj(0), type(0) {}
    ~Val() {
        if (type & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)&obj, (int*)(*(long long*)&num));
    }
};
}

extern "C" long long sub_140956c10(MagicItemList* menuList /* src: GUESS (medium) */) {
    if (menuList->isUpdatePending)
        return 0;
    Val v;
    GFxValue_ObjectInterface_GetMember((void**)menuList->root.objectInterface, (VObj*)menuList->root.value, str_selectedIndex,
                                       (char*)&v.obj, (((int)menuList->root.type) & 0x8f) == 8);
    if ((v.type & 0x8f) != 3 || v.num < 0.0 || v.num >= (double)menuList->items.size)
        return 0;
    return ((long long*)menuList->items.data)[(unsigned int)v.num];
}
