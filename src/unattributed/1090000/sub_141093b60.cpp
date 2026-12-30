// name: bhkRefObject::GetCollisionBounds  // src: GUESS (confidence: low) (forwards to a helper on self, then copies a bounding-sphere-like center/radius pair and extra fields)
#include "types/Struct_14108a330.h"
#include "types/bhkRefObject.h"
#include <intrin.h>

namespace {
// Struct_141093b60_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141093b60_refObj {
    unsigned char _pad_0[0x30];
    char* heightFieldCollection;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141093b60_refObj) == 0x38, "Struct_141093b60_refObj layout");
}

// Opaque_141093b60_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141093b60_subObj;

namespace {
// Struct_141093b60_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141093b60_data {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    float centerHeight;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    float unk30;  // 30
    unsigned char _pad_34[0x34];
    float halfHeight;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    unsigned long long unk70;  // 70
};
static_assert(sizeof(Struct_141093b60_data) == 0x78, "Struct_141093b60_data layout");
}

extern "C" long long bhkBvTreeShape_CopyCinfo(bhkRefObject* a, void* b);  // 14108a330
extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980

// Copies transform/bounds data from sub-object of a1 into a2; returns the chained pointer result.
extern "C" unsigned long long sub_141093b60(bhkRefObject* self, Struct_14108a330* bounds /* src: GUESS (medium) (output record written at +0x10..+0x48) */) {
    unsigned long long result = bhkBvTreeShape_CopyCinfo(self, bounds);
    Struct_141093b60_refObj* refObj = (Struct_141093b60_refObj*)self->referencedObject;  // src: GUESS (low) (referencedObject, cast kept for raw offsets)
    if (refObj) {
        Opaque_141093b60_subObj* subObj = (Opaque_141093b60_subObj*)refObj->heightFieldCollection;  // src: GUESS (low) (sub-object pointer at +0x30)
        if (subObj) {
            result = hkpTriSampledHeightFieldCollection_GetHeightfield((char*)subObj);
            if (result) {
                Struct_141093b60_data* data = (Struct_141093b60_data*)result;  // src: GUESS (low) (record returned by sub_140b4a980)
                bounds->unk2C = data->centerHeight + data->halfHeight;
                bounds->unk28 = data->centerHeight - data->halfHeight;
                _mm_storeu_ps((float*)&bounds->unk10, _mm_loadu_ps(&data->unk30));
                bounds->unk20 = data->unk20;
                bounds->unk24 = data->unk24;
                result = data->unk70;
                bounds->unk40 = result;
            }
        }
    }
    return result;
}
