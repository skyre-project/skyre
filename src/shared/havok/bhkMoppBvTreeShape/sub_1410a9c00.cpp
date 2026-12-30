// name: bhkMoppBvTreeShape::UpdateChildRecords  // src: GUESS (confidence: low) (loops 0x60-byte records under this+0x28, feeds each with referencedObject array data to sub_1410aa42)
// sub_1410a9c00: iterate 0x60-byte records of a1->+0x28 and call sub_1410aa420 for each.
#include "types/bhkMoppBvTreeShape.h"
#include "skd_ints.h"

namespace {
// Struct_1410a9c00_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9c00_shape {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1410a9c00_shape) == 0x30, "Struct_1410a9c00_shape layout");
}

namespace {
// Struct_1410a9c00_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9c00_refObj {
    unsigned char _pad_0[0xA8];
    char* subparts;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a9c00_refObj) == 0xB0, "Struct_1410a9c00_refObj layout");
}

namespace {
// Struct_1410a9c00_recordBlock_unkD0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a9c00_recordBlock::unkD0; class not known)
struct Struct_1410a9c00_recordBlock_unkD0 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a9c00_recordBlock_unkD0) == 0x48, "Struct_1410a9c00_recordBlock_unkD0 layout");
}

namespace {
// Struct_1410a9c00_recordBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a9c00_recordBlock {
    unsigned char _pad_0[0xD0];
    Struct_1410a9c00_recordBlock_unkD0* subparts;  // D0  src: GUESS (low)
    int subpartCount;                                  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1410a9c00_recordBlock) == 0xE0, "Struct_1410a9c00_recordBlock layout");
}

extern "C" void hkArray_AssignUInt16Copy(void* a, const void* b, int c);  // 1410aa420

extern "C" __int64 sub_1410a9c00(bhkMoppBvTreeShape* shape /* src: GUESS (medium) */) {
    Struct_1410a9c00_recordBlock* recordBlock = (Struct_1410a9c00_recordBlock*)((Struct_1410a9c00_shape*)shape)->unk28;  // src: GUESS (low)
    if (recordBlock) {
        hkReferencedObject* refObj = shape->referencedObject;  // src: GUESS (low)
        if (refObj) {
            int recordIndex = 0;  // src: GUESS (medium)
            if (recordBlock->subpartCount > 0) {
                s64 byteOffset = 0;  // src: GUESS (medium)
                do {
                    // 0x60-byte records; each call passes one record and one array entry (hkArray_AssignUInt16Copy)
                    hkArray_AssignUInt16Copy(
                        (char*)&recordBlock->subparts->unk40 + 0x60 * (__int64)recordIndex,
                        *(void**)(((Struct_1410a9c00_refObj*)refObj)->subparts + byteOffset + 0x40),
                        *(unsigned int*)(((Struct_1410a9c00_refObj*)refObj)->subparts + byteOffset + 0x48));
                    recordIndex++;
                    byteOffset += 0x60;
                } while (recordIndex < recordBlock->subpartCount);
            }
        }
    }
    return 0;
}
