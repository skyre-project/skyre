// name: hkgpMesh::createTriangle  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 1.000))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_141152400.h"

namespace {
// Struct_141147360_v8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141147360_v8_2 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_141147360_v8_2) == 0x38, "Struct_141147360_v8_2 layout");
}

namespace {
// Struct_141147360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147360_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141147360_a1) == 0x30, "Struct_141147360_a1 layout");
}

namespace {
// Struct_141147360_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147360_a2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141147360_a2) == 0x28, "Struct_141147360_a2 layout");
}

namespace {
// Struct_141147360_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147360_a3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141147360_a3) == 0x28, "Struct_141147360_a3 layout");
}

namespace {
// Struct_141147360_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147360_a4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141147360_a4) == 0x28, "Struct_141147360_a4 layout");
}

namespace {
// Struct_141147360_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147360_v8 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141147360_v8) == 0x58, "Struct_141147360_v8 layout");
}
extern "C" Struct_141152400* hkgpAbstractMeshDefinitions_List_allocate_520d0(void* a, void* b);  // 1411520d0
extern "C" void hkgpMesh_setPlane_401f0(void* a, void* b, void* c, void* d, void* e, bool f);  // 1411401f0
extern "C" void* crt_memset(void* p, int c, unsigned __int64 n);  // 1415a97f8

// Builds a 0x58-byte record via sub_1411520d0 from a scratch buffer, fills its fields, then calls sub_1411401f0.
extern "C" void* sub_141147360(Struct_141147360_a1* self, Struct_141147360_a2* a2, Struct_141147360_a3* a3, Struct_141147360_a4* vertexC /* src: GUESS (medium) */) {
    char buffer[112];
    crt_memset(buffer, 0, 0x70);
    Struct_141152400* result = hkgpAbstractMeshDefinitions_List_allocate_520d0(&self->unk28, buffer);
    result->unk50 = -1;
    (((Struct_141147360_v8_2*)result)->unk28) = 0;
    (((Struct_141147360_v8_2*)result)->unk30) = 0;
    *(unsigned long long*)&result->unk38 = 0;
    (((Struct_141147360_v8_2*)result)->unk10) = (char*)a2;
    (((Struct_141147360_v8_2*)result)->unk18) = (char*)a3;
    (*(char**)&result->unk20) = (char*)vertexC;
    hkgpMesh_setPlane_401f0(self, &a2->unk20, &a3->unk20, &vertexC->unk20, &(*(unsigned char(*)[16])(&result->unk40)), true);
    return result;
}
