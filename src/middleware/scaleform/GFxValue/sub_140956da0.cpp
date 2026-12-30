// name: MagicItemList_Item::GetName  // src: GUESS (confidence: medium) (reads the text from the entry's movie object; the sort uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a flagged out-value from the object at a1+0x20 via sub_140cf5a40, then runs a conditional cleanup.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140956da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140956da0_a1 {
    unsigned char _pad_0[0x20];
    void* objectInterface;                        // 20  src: GUESS (medium)
    unsigned int valueType;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* objectData;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140956da0_a1) == 0x38, "Struct_140956da0_a1 layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char str_1418eecd4[];

namespace {
struct Local {
    long long v3;
    unsigned int v4;
    unsigned int pad;
    void* v5;
};
struct Cleanup {
    Local* l;
    ~Cleanup() {
        if (l->v4 & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)l->v3, (char*)&l->v3, (int*)l->v5);
    }
};
}

extern "C" void* sub_140956da0(Struct_140956da0_a1* self /* src: GUESS (medium) */) {
    void* name = nullptr;
    Local L;
    L.v3 = 0;
    L.v4 = 0;
    Cleanup c{&L};
    GFxValue_ObjectInterface_GetMember((void**)self->objectInterface,
                                       (VObj*)self->objectData,
                                       str_text,
                                       (char*)&L.v3,
                                       (self->valueType & 0x8f) == 8);
    if ((L.v4 & 0x8f) == 4) {
        if (L.v4 & 0x40)
            name = *(void**)L.v5;
        else
            name = L.v5;
    }
    return name;
}
