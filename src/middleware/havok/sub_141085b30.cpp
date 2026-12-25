// name: hkPackedNiTriStripsData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b of hkPackedNiTriStripsData, declared by hkPackedNiTriStripsData (CommonLib))
// sub_141085b30: serializes the record at a1 through the writer at a2->0x2a0, accumulating byte counts at obj+8.
#include "types/hkPackedNiTriStripsData.h"
#include <stddef.h>

namespace {
// Struct_Obj_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Obj_a0 {
    unsigned char _pad_0[0x2A0];
    char* unk2A0;  // 2A0
};
}

namespace {
// Struct_141085b30_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141085b30_o {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141085b30_o) == 0x20, "Struct_141085b30_o layout");
}

extern "C" char DAT_1420d2218[];
extern "C" char DAT_1420d2234[];

namespace {
typedef int (*WriteFn)(void*, void*, unsigned int, void*, int);
__forceinline char* Obj(char* ctx) { return ((Struct_Obj_a0*)ctx)->unk2A0; }
__forceinline int Write(char* o, void* p, unsigned int n, void* aux, int k) {
    return (*(WriteFn*)(o + 0x18))(o, p, n, aux, k);
}
}

extern "C" int sub_141085b30(hkPackedNiTriStripsData* a1, char* a2) {
    Struct_141085b30_o* o;
    int r;
    int v20;
    bool v19;

    o = (Struct_141085b30_o*)Obj(a2);
    v20 = 4;
    r = Write((char*)o, &a1->unk10, 4, &v20, 1);
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    r = Write((char*)o, a1->unk20, 20 * a1->unk10, DAT_1420d2218, 7);
    v20 = 4;
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    r = Write((char*)o, &a1->unk14, 4, &v20, 1);
    v20 = 1;
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    v19 = a1->unk30 != nullptr;
    r = Write((char*)o, &v19, 1, &v20, 1);
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    unsigned int n = 3 * a1->unk14;
    char* p;
    void* aux;
    if (v19) {
        p = (char*)a1->unk30;
        aux = &v20;
        v20 = 2;
        n = 2 * n;
    } else {
        p = (char*)a1->unk28;
        aux = DAT_1420d2234;
        n = 4 * n;
    }
    r = Write((char*)o, p, n, aux, 1);
    v20 = 2;
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    r = Write((char*)o, &a1->unk18, 2, &v20, 1);
    o->unk08 += r;

    o = (Struct_141085b30_o*)Obj(a2);
    r = Write((char*)o, a1->unk38, 12 * (unsigned int)a1->unk18, DAT_1420d2234, 1);
    o->unk08 += r;
    return r;
}
