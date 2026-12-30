// name: hkDataObjectUtil::toObjectWithRegistry  // src: HAVOK_SDK (declared in hkDataObjectUtil.h; makes a copier with the registry and copies the object to native memory)
// Builds a 0x7c-byte local block, optionally calls sub_140aa26b0(a2), runs sub_140c681d0 then sub_140c662c0 on it, and returns the first result.
#include "types/hkObjectResource.h"
#include <windows.h>

namespace {
// Struct_140c65ec0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c65ec0_b {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char unk2C[0xC];           // 2C  src: SHAPE (embedded object: address only)
    long long unk38;                    // 38
    int unk40;                          // 40
    unsigned int unk44;                 // 44
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned int unk54;                 // 54
    long long unk58;                    // 58
    int unk60;                          // 60
    unsigned int unk64;                 // 64
    char* unk68;                        // 68
    long long unk70;                    // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140c65ec0_b) == 0x80, "Struct_140c65ec0_b layout");
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" hkObjectResource* Copier_toObject(char* self, void* srcObj, void* typeReg);  // 140c681d0
extern "C" long long Copier_dtor(void* self);  // 140c662c0

struct Opaque_140c65ec0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c65ec0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c65ec0(Opaque_140c65ec0_a1* srcObj /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Opaque_140c65ec0_a3* typeReg /* src: GUESS (medium) */) {
    char b[0x7c];
    ((Struct_140c65ec0_b*)b)->unk1C = 0x80000000;
    ((Struct_140c65ec0_b*)b)->unk00 = 0;
    ((Struct_140c65ec0_b*)b)->unk08 = 0;
    ((Struct_140c65ec0_b*)b)->unk10 = 0;
    ((Struct_140c65ec0_b*)b)->unk18 = 0;
    ((Struct_140c65ec0_b*)b)->unk0C = 0x80000000;
    ((Struct_140c65ec0_b*)b)->unk20 = 0;
    ((Struct_140c65ec0_b*)b)->unk28 = 0;
    *(long long*)((Struct_140c65ec0_b*)b)->unk2C = -1;
    ((Struct_140c65ec0_b*)b)->unk38 = 0;
    ((Struct_140c65ec0_b*)b)->unk40 = 0;
    ((Struct_140c65ec0_b*)b)->unk44 = 0xffffffff;
    ((Struct_140c65ec0_b*)b)->unk48 = 0;
    ((Struct_140c65ec0_b*)b)->unk50 = 0;
    ((Struct_140c65ec0_b*)b)->unk54 = 0x80000000;
    ((Struct_140c65ec0_b*)b)->unk58 = 0;
    ((Struct_140c65ec0_b*)b)->unk60 = 0;
    ((Struct_140c65ec0_b*)b)->unk64 = 0x80000000;
    if (object)
        hkReferencedObject_AddReference(object);
    ((Struct_140c65ec0_b*)b)->unk68 = object;
    ((Struct_140c65ec0_b*)b)->unk70 = 0;
    ((Struct_140c65ec0_b*)b)->unk78 = 1;
    hkObjectResource* r = Copier_toObject(b, srcObj, typeReg);
    Copier_dtor(b);
    return (long long)r;
}
