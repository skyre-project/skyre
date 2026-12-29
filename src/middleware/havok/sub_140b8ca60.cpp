// name: hkpSimpleContactConstraintAtomUtil_Allocate  // src: GUESS (confidence: medium) (allocates a contact atom for n points and its extra data (rounded to 16 bytes) and fills the header)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8ca60: TLS-based allocate-and-initialize of a 0x30-byte record header (size rounded to 16).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140b7d010.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8ca60_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8ca60_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8ca60_vt) == 0x10, "Struct_140b8ca60_vt layout");
}

namespace {
// Struct_140b8ca60_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8ca60_result {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8ca60_result) == 0x28, "Struct_140b8ca60_result layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" unsigned int GetAllocationBucketSize(unsigned int size);  // 140b8cc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140b7d010* sub_140b8ca60(int numReserved /* src: GUESS (medium) */, int numUserDatasForBodyA /* src: GUESS (medium) */, int numUserDatasForBodyB /* src: GUESS (medium) */, short maxNumContactPoints /* src: GUESS (medium) */) {
    unsigned short unk06 = numReserved;
    unsigned char unk0A = 4 * (numUserDatasForBodyA + numUserDatasForBodyB) + 0x20;
    unsigned char unk09 = numUserDatasForBodyB;
    unsigned char unk08 = numUserDatasForBodyA;
    unsigned int requested = (numReserved * (4 * (numUserDatasForBodyA + numUserDatasForBodyB) + 0x40) + 0x3F) & 0xFFFFFFF0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    Struct_140b8ca60_vt* vt = (Struct_140b8ca60_vt*)*(void***)heap;
    unsigned int allocationBucketSize = GetAllocationBucketSize(requested);
    Struct_140b7d010* result = (Struct_140b7d010*)(*(char* (**)(void*, unsigned int))vt->unk08)(heap, allocationBucketSize);
    result->unk02 = requested;
    result->unk06 = unk06;
    result->unk08 = unk08;
    result->unk09 = unk09;
    result->unk0C = maxNumContactPoints;
    result->unk0A = unk0A;
    result->unk10 = 0;
    result->unk12 = 3;
    result->unk14 = 0;
    result->unk1A = 0;
    result->unk18 = 0;
    *(unsigned long long*)((Struct_140b8ca60_result*)result)->unk1C = 0;
    *(unsigned long long*)((Struct_140b8ca60_result*)result)->unk24 = 0;
    result->unk2C = 0;
    result->unk00 = 0x19;
    result->unk04 = 0;
    return result;
}
