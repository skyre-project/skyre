// name: bhkRefObject::CopyElementArray  // src: GUESS (confidence: low) (copies 8-byte hkArray-style elements from source owner to dst at +0x28, growing capacity via sub_140)
// sub_1410ed6c0: sync/copy 8-byte element array from a1->src into a2 (resize via sub_140aa36f0 if needed)
#include "types/hkReferencedObject.h"
#include "types/hkBallSocketChainCinfo.h"
#include "types/HavokConstraintCinfoRecord.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ed6c0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed6c0_dst {
    unsigned char _pad_0[0x28];
    unsigned long long items;           // 28  src: GUESS (medium)
    int count;                          // 30  src: GUESS (medium)
    int capacityAndFlags;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed6c0_dst) == 0x38, "Struct_1410ed6c0_dst layout");
}

namespace {
// Struct_1410ed6c0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ed6c0_src {
    unsigned char _pad_0[0x70];
    long long items;                    // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1410ed6c0_src) == 0x80, "Struct_1410ed6c0_src layout");
}

extern "C" void bhkConstraint_GetCinfo(bhkRefObject* a, void* b);  // 141092320
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410ed6c0(bhkRefObject* self, hkBallSocketChainCinfo* dst /* src: GUESS (medium) */) {
    bhkConstraint_GetCinfo(self, dst);
    hkReferencedObject* src = self->referencedObject;  // src: GUESS (medium) -- source element array owner
    if (src) {
        int dstCount = (((Struct_1410ed6c0_dst*)dst)->capacityAndFlags) & 0x3FFFFFFF;  // src: GUESS (medium) -- count masked to 30 bits
        int srcCount = ((Struct_1410ed6c0_src*)src)->count;  // src: GUESS (medium) -- element count of source
        if (dstCount < srcCount) {
            int grown = 2 * dstCount;  // src: GUESS (medium) -- doubled capacity
            int newCapacity = ((Struct_1410ed6c0_src*)src)->count;  // src: GUESS (medium) -- requested capacity
            if (srcCount < grown)
                newCapacity = grown;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &(((Struct_1410ed6c0_dst*)dst)->items), newCapacity, 8);
        }
        ((Struct_1410ed6c0_dst*)dst)->count = srcCount;
        int index = 0;  // src: GUESS (medium) -- element loop index
        if (((Struct_1410ed6c0_src*)src)->count > 0) {
            int byteOffset = 0;  // src: GUESS (medium) -- running byte offset, 8 bytes per element
            do {
                byteOffset += 8;
                ++index;
                *(int64_t*)(byteOffset + (int64_t)(((Struct_1410ed6c0_dst*)dst)->items) - 8) =
                    *(int64_t*)(byteOffset + ((Struct_1410ed6c0_src*)src)->items - 8);
            } while (index < ((Struct_1410ed6c0_src*)src)->count);
        }
    }
}
