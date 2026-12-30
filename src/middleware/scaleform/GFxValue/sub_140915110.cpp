// name: ItemList_Item::GetName  // src: GUESS (confidence: medium) (reads the text from the entry's movie object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns the (possibly dereferenced) pointer from a 0x18-byte out-struct filled by sub_140cf5a40; releases via sub_140cf6890 when flagged.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140915110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140915110_a1 {
    unsigned char _pad_0[0x18];
    void* objectInterface;                        // 18  src: GUESS (medium)
    unsigned int valueType;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* objectData;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140915110_a1) == 0x30, "Struct_140915110_a1 layout");
}
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char str_1418eecd4[];
namespace {
struct Loc {
    void* a;
    int b;
    void* c;
};
struct Cleanup {
    Loc* l;
    ~Cleanup() {
        if (l->b & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(l->a, (char*)&l->a, (int*)l->c);
    }
};
}
extern "C" void* sub_140915110(Struct_140915110_a1* self /* src: GUESS (medium) */) {
    Loc l;
    l.a = 0;
    l.b = 0;
    Cleanup g{&l};
    void* name = nullptr;
    GFxValue_ObjectInterface_GetMember((void**)self->objectInterface, (VObj*)self->objectData, str_text, (char*)&l,
                                       (self->valueType & 0x8f) == 8);
    if ((l.b & 0x8f) == 4) {
        if (l.b & 0x40)
            name = *(void**)l.c;
        else
            name = l.c;
    }
    return name;
}
