// name: GASMatrixObject::SetMatrix  // src: SCALEFORM_SDK (called from a matched function 0.701; declared void GASMatrixObject::SetMatrix(GASEnvironment *,GMatrix2D const &))
// sub_140da38b0: publish a 2x3 affine matrix (a3[0..5] = a, c, tx, b, d, ty) as numeric members
// "a","b","c","d","tx","ty" on the ActionScript object a1+0x20 of movie a2, through its virtual SetMember
// (+0x50). Each member name is interned through the movie's string manager (+0x4f8).
#include "types/GASMatrixObject.h"
#include "global_names.h"

namespace {
// Struct_SetNum_movie: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetNum_movie {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
}

namespace {
// Struct_SetNum_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetNum_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_SetNum_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetNum_node {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

extern "C" char* GASStringManager_CreateConstStringNode(char* mgr, const char* s, unsigned len, int zero);  // 140d09b20: intern string -> node
extern "C" void GASStringNode_ReleaseNode(char* node);  // 140d0a7e0: destroy string node
extern "C" void GASValue_dtor(void* value);  // 140d0be30: value dtor
extern "C" char DAT_141a2b3c8[];
extern "C" char DAT_141a2b3d4[];
extern "C" char DAT_141a31208[];
extern "C" char DAT_141a2b3cc[];
extern "C" char DAT_1418498dc[];
extern "C" char DAT_141a3120c[];

namespace {
struct NumValue {
    unsigned char type;
    double d;
};

__forceinline void SetNum(char* obj, char* movie, const char* name, unsigned len, float v) {
    NumValue val;
    val.type = 3;
    char flag = 0;
    val.d = v;
    char* node = GASStringManager_CreateConstStringNode(((Struct_SetNum_xF0*)(((Struct_SetNum_movie*)movie)->unkF0))->unk4F8, name, len, 0);
    ++*(unsigned*)&((Struct_SetNum_node*)node)->unk10;
    ((void (*)(char*, void*, char**, void*, char*))(*(void***)obj)[10])(obj, (char*)&((Struct_SetNum_movie*)movie)->unkF0, &node, &val, &flag);
    if (--*(unsigned*)&((Struct_SetNum_node*)node)->unk10 == 0)
        GASStringNode_ReleaseNode(node);
    GASValue_dtor(&val);
}
}

extern "C" void sub_140da38b0(GASMatrixObject* self, char* environment, float* matrix /* src: GUESS (medium) */) {
    char* obj = (char*)&self->objectInterface;
    SetNum(obj, environment, DAT_141a2b3c8, 1, matrix[0]);
    SetNum(obj, environment, DAT_141a2b3d4, 1, matrix[3]);
    SetNum(obj, environment, DAT_141a31208, 1, matrix[1]);
    SetNum(obj, environment, DAT_141a2b3cc, 1, matrix[4]);
    SetNum(obj, environment, str_tx, 2, matrix[2]);
    SetNum(obj, environment, str_ty, 2, matrix[5]);
}
