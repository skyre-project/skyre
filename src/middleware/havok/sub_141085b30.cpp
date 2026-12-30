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
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char writeFunction[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_141085b30(hkPackedNiTriStripsData* triData /* src: GUESS (low) */, char* outStream /* src: GUESS (low) */) {
    Struct_141085b30_o* o;
    int r;
    int elemSize;
    bool hasWide;

    o = (Struct_141085b30_o*)Obj(outStream);
    elemSize = 4;
    r = Write((char*)o, &triData->triangleCount, 4, &elemSize, 1);
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    r = Write((char*)o, triData->triangles, 20 * triData->triangleCount, DAT_1420d2218, 7);
    elemSize = 4;
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    r = Write((char*)o, &triData->vertexCount, 4, &elemSize, 1);
    elemSize = 1;
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    hasWide = triData->unk30 != nullptr;
    r = Write((char*)o, &hasWide, 1, &elemSize, 1);
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    unsigned int n = 3 * triData->vertexCount;
    char* p;
    void* aux;
    if (hasWide) {
        p = (char*)triData->unk30;
        aux = &elemSize;
        elemSize = 2;
        n = 2 * n;
    } else {
        p = (char*)triData->vertices;
        aux = DAT_1420d2234;
        n = 4 * n;
    }
    r = Write((char*)o, p, n, aux, 1);
    elemSize = 2;
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    r = Write((char*)o, &triData->unk18, 2, &elemSize, 1);
    o->position += r;

    o = (Struct_141085b30_o*)Obj(outStream);
    r = Write((char*)o, triData->unk38, 12 * (unsigned int)triData->unk18, DAT_1420d2234, 1);
    o->position += r;
    return r;
}
