// name: hkDataObjectUtil::toObjectWithRegistry  // src: HAVOK_SDK (declared in hkDataObjectUtil.h; makes a copier with the registry and copies the object to native memory)
// Builds a 0x7c-byte local block, optionally calls sub_140aa26b0(a2), runs sub_140c681d0 then sub_140c662c0 on it, and returns the first result.
#include "types/hkObjectResource.h"
#include <windows.h>

namespace {
// Struct_140c65ec0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c65ec0_b {
    long long entries;                    // 00  src: GUESS (low)
    int entryCount;                          // 08  src: GUESS (low)
    unsigned int entryCapacity;                 // 0C  src: GUESS (low)
    long long items;                    // 10  src: GUESS (low)
    int itemCount;                          // 18  src: GUESS (low)
    unsigned int itemCapacity;                 // 1C  src: GUESS (low)
    long long objectMap;                    // 20  src: GUESS (low)
    int unk28;                          // 28
    unsigned char unk2C[0xC];           // 2C  src: SHAPE (embedded object: address only)
    long long classMap;                    // 38  src: GUESS (low)
    int unk40;                          // 40
    unsigned int unk44;                 // 44
    long long pointers;                    // 48  src: GUESS (low)
    int pointerCount;                          // 50  src: GUESS (low)
    unsigned int pointerCapacity;                 // 54  src: GUESS (low)
    long long links;                    // 58  src: GUESS (low)
    int linkCount;                          // 60  src: GUESS (low)
    unsigned int linkCapacity;                 // 64  src: GUESS (low)
    char* heldReference;                        // 68  src: GUESS (low)
    long long heldResource;                    // 70  src: GUESS (low)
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
    ((Struct_140c65ec0_b*)b)->itemCapacity = 0x80000000;
    ((Struct_140c65ec0_b*)b)->entries = 0;
    ((Struct_140c65ec0_b*)b)->entryCount = 0;
    ((Struct_140c65ec0_b*)b)->items = 0;
    ((Struct_140c65ec0_b*)b)->itemCount = 0;
    ((Struct_140c65ec0_b*)b)->entryCapacity = 0x80000000;
    ((Struct_140c65ec0_b*)b)->objectMap = 0;
    ((Struct_140c65ec0_b*)b)->unk28 = 0;
    *(long long*)((Struct_140c65ec0_b*)b)->unk2C = -1;
    ((Struct_140c65ec0_b*)b)->classMap = 0;
    ((Struct_140c65ec0_b*)b)->unk40 = 0;
    ((Struct_140c65ec0_b*)b)->unk44 = 0xffffffff;
    ((Struct_140c65ec0_b*)b)->pointers = 0;
    ((Struct_140c65ec0_b*)b)->pointerCount = 0;
    ((Struct_140c65ec0_b*)b)->pointerCapacity = 0x80000000;
    ((Struct_140c65ec0_b*)b)->links = 0;
    ((Struct_140c65ec0_b*)b)->linkCount = 0;
    ((Struct_140c65ec0_b*)b)->linkCapacity = 0x80000000;
    if (object)
        hkReferencedObject_AddReference(object);
    ((Struct_140c65ec0_b*)b)->heldReference = object;
    ((Struct_140c65ec0_b*)b)->heldResource = 0;
    ((Struct_140c65ec0_b*)b)->unk78 = 1;
    hkObjectResource* r = Copier_toObject(b, srcObj, typeReg);
    Copier_dtor(b);
    return (long long)r;
}
