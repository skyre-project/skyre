// name: GASObject::HasMember  // src: SCALEFORM_SDK (slot 9 of GASObject's vtable 141a27f68 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d13130: table entry lookup; copies a 2-byte record header, else virtual-dispatches fallback when a4 set
#include "types/GASObject.h"
#include <windows.h>

namespace {
// Struct_140d13130_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d13130_unk18_el {
    unsigned char _pad_0[0x18];
    unsigned char memberValue[0x18];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d13130_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13130_e {
    unsigned char _pad_0[0x8];
    unsigned char memberValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13130_e) == 0x10, "Struct_140d13130_e layout");
}

namespace {
// Struct_140d13130_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13130_v15 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13130_v15) == 0x28, "Struct_140d13130_v15 layout");
}

extern "C" __int64 GHashSetBase_GHashNode_GASString_GASMember_findIndex(void* a, void* b);  // 140d10dc0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d13130(GASObject* self, __int64 stringContext, void* name, bool inclPrototypes) {
    char* unk18 = (char*)&self->members;
    unsigned int copiedValue[10];
    unsigned char result;
    __int64 index;
    Struct_140d13130_e* e;
    *(unsigned short*)copiedValue = 0;
    index = GHashSetBase_GHashNode_GASString_GASMember_findIndex(unk18, name);
    if (index >= 0 && (e = (Struct_140d13130_e*)&((Struct_140d13130_unk18_el*)(*(char**)unk18))[index].memberValue[0]) != 0) {
        char* unk08 = (char*)&e->memberValue;
        GASValue_assign((unsigned char*)copiedValue, (unsigned char*)unk08);
        ((unsigned char*)copiedValue)[1] = unk08[1];
        result = 1;
    } else if (inclPrototypes) {
        Struct_140d13130_v15* unk10 = (Struct_140d13130_v15*)*(char**)&self->RefCount;
        if (unk10 != 0) {
            char* obj = (char*)&unk10->objectInterface;
            result = (*(unsigned char (**)(void*, __int64, void*, bool))(*(char**)obj + 0x48))(obj, stringContext, name, true);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    GASValue_dtor((char*)copiedValue);
    return (unsigned int)(unsigned char)(result);
}
