// name: hkDataWorldDict::newArray  // src: HAVOK_SDK (vtable slot 0x5 of hkDataWorldDict, declared by hkDataWorld: hkDataArrayImpl* newArray(hkDataObject* obj, void* minfo))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5bbc0: select flags/source from a3, get object via sub_140c612a0, invoke vfuncs +0x20 and +0xB0.
#include "types/hkDataObjectImpl.h"
#include "types/hkDataArrayImpl.h"
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5bbc0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5bbc0_a3 {
    void* memberName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int typeFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* dataClass;                        // 18  src: GUESS (low)
    int tupleSize;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c5bbc0_a3) == 0x28, "Struct_140c5bbc0_a3 layout");
}
extern "C" void* hkDataArrayDict_create(void*, unsigned int, void*, int, int);  // 140c612a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataArrayImpl* /* src: LE_MAP */ sub_140c5bbc0(hkDataWorldDict* self, void** object, Struct_140c5bbc0_a3* minfo) {
    unsigned int unk10 = minfo->typeFlags;
    unsigned int arrayFlags;
    int unk20;
    unsigned int tupleSize;
    if (unk10 & 0x10) {
        unk20 = minfo->tupleSize;
        arrayFlags = unk10 & 0xFFFFFFEFu;
        tupleSize = 0;
    } else {
        tupleSize = minfo->tupleSize;
        arrayFlags = unk10 & 0xFFFFFFDFu;
        unk20 = 0;
    }
    void* result = hkDataArrayDict_create(self->allocator, arrayFlags, minfo->dataClass, unk20, 0);
    ((hkDataArrayImpl*)result)->setSize(tupleSize);
    ((hkDataObjectImpl*)(*object))->assign_16((const char*)minfo->memberName, (hkDataArrayImpl*)result);
    return (hkDataArrayImpl*)result;
}
