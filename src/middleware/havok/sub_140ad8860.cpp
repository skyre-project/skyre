// name: hkbGeneratorOutputUtils::setPoseLocalSpaceMapped  // src: GUESS (confidence: medium) (gets the complete pose, directly or through a stack buffer, and gives it to the skeleton mapper)
// sub_140ad8860: dispatches pose data directly or via LIFO-allocated retargeted buffer
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeletonMapper.h"
#include "types/Struct_140ad84b0.h"
#include "types/hkaSkeleton.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad8860_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad8860_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad8860_DAT_1420bce08) == 0x28, "Struct_140ad8860_DAT_1420bce08 layout");
}

namespace {
// Struct_140ad8860_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8860_v7 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x2A];
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140ad8860_v7) == 0x38, "Struct_140ad8860_v7 layout");
}

namespace {
struct Lifo {
    void* cur;
    char pad08[8];
    int32_t slabSize;
    int32_t pad14;
    char* curPtr;
    char* endPtr;
    char* firstNonLifo;
};

struct BitFieldStorage {
    char* words;
    int32_t numWords;
    int32_t capAndFlags;
    int32_t numBits;
    int32_t pad14;
};
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkbLodUtils_initPoseFromPartialPoseLocal(const void* a1, int a2, hkaSkeleton* skeleton, char* filled, char* transforms);  // 140ad8720
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* a1, void* poseA, char* poseBLocal, void* poseOut, int constraintSource);  // 140becaa0

extern "C" uint32_t DAT_14325a844;
extern "C" void** DAT_1420bce08;

struct Opaque_140ad8860_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ad8860_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad8860(Opaque_140ad8860_a1* poseA /* src: GUESS (medium) */, Struct_140ad84b0** a2, hkaSkeletonMapper* a3, Opaque_140ad8860_a4* poseOut /* src: GUESS (medium) */) {
    Struct_140ad84b0* v7 = *a2;
    int v8 = (v7->unk04 > 2) ? (int16_t)(unsigned short)v7->unk32 : 0;
    hkaSkeleton* skeleton = a3->mapping.skeletonB;
    char* poseBLocal = (char*)v7 + (int16_t)v7->unk34;

    BitFieldStorage bf;
    int words = (v8 + 1 + 0x1F) >> 5;
    bf.numWords = words;
    bf.capAndFlags = words | 0x80000000;
    bf.numBits = v8 + 1;
    char* bitPtr = (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseBLocal)[(int64_t)v8];
    bf.words = bitPtr;

    int v11 = skeleton->bones.size;
    if (v11 == v8 && ((((uint32_t*)bitPtr)[((int64_t)v8 >> 5)] >> (v8 & 0x1F)) & 1) != 0) {
        hkaSkeletonMapper_mapPose_ecaa0(a3, poseA, poseBLocal, poseOut, 2);
    } else {
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = (0x30 * v11 + 0x7F) & ~0x7F;
        char* p = (char*)lifo->stack.cur;
        char* next = p + allocSize;
        if (allocSize > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)lifo->stack.end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
        } else {
            lifo->stack.cur = next;
        }

        hkbLodUtils_initPoseFromPartialPoseLocal(poseBLocal, v8, skeleton, (char*)&bf, p);
        hkaSkeletonMapper_mapPose_ecaa0(a3, poseA, p, poseOut, 2);

        hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int freeSize = (allocSize + 0xF) & ~0xF;
        if (allocSize <= lifo2->stack.slabSize && p + freeSize == (char*)lifo2->stack.cur && (char*)lifo2->stack.firstNonLifoEnd != p) {
            lifo2->stack.cur = p;
        } else {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo2, p, freeSize);
        }
    }

    bf.numWords = 0;
    if (bf.capAndFlags >= 0) {
        (*(void (**)(void*, void*, uint32_t))((Struct_140ad8860_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, bf.words, (bf.capAndFlags & 0x3FFFFFFF) << 2);
    }
}
