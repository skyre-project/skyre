// name: hkStiffSpringConstraintCinfo::SaveBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
#include "types/hkStiffSpringConstraintCinfo.h"

namespace {
// Struct_1410bab00_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bab00_rdi {
    unsigned char _pad_0[0x30];
    unsigned char pivotA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x14];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk54[0x4];           // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410bab00_rdi) == 0x58, "Struct_1410bab00_rdi layout");
}

namespace {
// Struct_1410bab00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bab00_a2 {
    unsigned char _pad_0[0x2A0];
    void* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bab00_a2) == 0x2A8, "Struct_1410bab00_a2 layout");
}

namespace {
// Struct_1410bab00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bab00_obj {
    unsigned char _pad_0[0x8];
    int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bab00_obj) == 0x20, "Struct_1410bab00_obj layout");
}
extern "C" void hkConstraintCinfo_SaveBinary(void* self, void* serializer);  // 141091180

extern "C" int sub_1410bab00(hkStiffSpringConstraintCinfo* cinfo /* src: GUESS (medium) */, Struct_1410bab00_a2* serializer /* src: GUESS (medium) */) {
    hkConstraintCinfo_SaveBinary(cinfo, serializer);
    Struct_1410bab00_rdi* rdi = (Struct_1410bab00_rdi*)cinfo->unk08;
    Struct_1410bab00_obj* obj = (Struct_1410bab00_obj*)serializer->outputStream;
    int v = 0x10;
    int r = (((int (*)(void*, void*, int, int*, int))obj->writeFunc))(obj, &rdi->pivotA, 0x10, &v, 1);
    v = 0x10;
    obj->bytesWritten += r;
    obj = (Struct_1410bab00_obj*)serializer->outputStream;
    r = (((int (*)(void*, void*, int, int*, int))obj->writeFunc))(obj, &rdi->pivotB, 0x10, &v, 1);
    v = 4;
    obj->bytesWritten += r;
    obj = (Struct_1410bab00_obj*)serializer->outputStream;
    r = (((int (*)(void*, void*, int, int*, int))obj->writeFunc))(obj, &rdi->unk54, 4, &v, 1);
    obj->bytesWritten += r;
    return r;
}
