// name: hkaDefaultAnimationControl::sampleTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkaAnimationControl; Havok's name for it; CommonLib: SampleTracks)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf6460: TLS scratch-buffer fill + virtual step + record copy; releases scratch on exit.
#include "types/hkMemoryRouter.h"
#include "types/hkaChunkCache.h"
#include "types/hkaSkeleton.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkaAnimationBinding.h"
#include "types/hkaSkeletonMapper.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bf6460_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf6460_data_el {
    unsigned char transform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140bf6460_data_el) == 0x30, "Struct_140bf6460_data_el layout");
}

namespace {
// Struct_140bf6460_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf6460_v9 {
    unsigned char _pad_0[0x18];
    int trackCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf6460_v9) == 0x1C, "Struct_140bf6460_v9 layout");
}

namespace {
// Struct_140bf6460_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf6460_vt {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140bf6460_vt) == 0x20, "Struct_140bf6460_vt layout");
}

namespace {
// Struct_140bf6460_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf6460_src {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf6460_src) == 0x28, "Struct_140bf6460_src layout");
}

namespace {
// Struct_140bf6460_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf6460_dst {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf6460_dst) == 0x28, "Struct_140bf6460_dst layout");
}

namespace {
// Struct_140bf6460_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf6460_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140bf6460_Value) == 0x28, "Struct_140bf6460_Value layout");
}

namespace {
// Struct_140bf6460_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf6460_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bf6460_result) == 0x30, "Struct_140bf6460_result layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void hkaSkeletonMapperUtils_mapPoseLocalSpace(hkaSkeletonMapper* a, void* b, void* c, void* d, void* e, bool f);  // 140bed6a0
extern "C" DWORD DAT_14325a844;

typedef void* (*VFn)(void*, float, void*, void*, void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140bf6460(hkaDefaultAnimationControl* self, char* poseB /* src: GUESS (medium) */, char* floatSlots /* src: GUESS (medium) */, hkaChunkCache* chunkCache /* src: LE_MAP */) {
    if ((void*)self->mapper == 0) {
        char* animation = *(char**)&self->binding->animation;
        return ((VFn)(*(void**)(*(char**)animation + 0x18)))(animation, self->localTime, poseB, poseB, floatSlots, chunkCache);
    }
    Struct_140bf6460_v9* animHeader = (Struct_140bf6460_v9*)*(char**)&self->binding->animation;
    int unk18 = animHeader->trackCount;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int poseBytes = 0x30 * unk18 + 0x7F;
    int alignedBytes = poseBytes & 0xFFFFFF80;
    char* current = (char*)Value->stack.cur;
    unsigned long long newCurrent = (unsigned long long)current + (long long)alignedBytes;
    if (alignedBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, alignedBytes);
    else
        *(unsigned long long*)&Value->stack.cur = newCurrent;

    char* obj = *(char**)&self->binding->animation;
    Struct_140bf6460_vt* vt = (Struct_140bf6460_vt*)*(char**)obj;
    ((VFn)(vt->unk18))(obj, self->localTime, vt, current, floatSlots, chunkCache);

    hkaDefaultAnimationControlMapperData* mapper = self->mapper;
    short idx = 0;
    int size = mapper->dstTrackToBoneIndices.size;
    hkaSkeleton* skeleton = (hkaSkeleton*)*(char**)&mapper->mapper->mapping.skeletonB;
    if (size > 0) {
        do {
            long long trackIndex = idx++;
            short sidx = ((short*)(*(char**)&self->mapper->dstTrackToBoneIndices.data))[trackIndex];
            Struct_140bf6460_src* src = (Struct_140bf6460_src*)((Struct_140bf6460_data_el*)skeleton->referencePose.data)[(long long)sidx].transform;
            Struct_140bf6460_dst* dst = (Struct_140bf6460_dst*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseB)[trackIndex];
            *(__m128*)dst = *(__m128*)src;
            (*(__m128*)&dst->rotation) = *(__m128*)src->rotation;
            *(__m128*)&dst->scale = *(__m128*)src->scale;
        } while ((int)idx < size);
    }

    hkaSkeletonMapperUtils_mapPoseLocalSpace(mapper->mapper, current, poseB, mapper->srcBoneToTrackIndices.data, mapper->dstBoneToTrackIndices.data, *(unsigned char*)&self->binding->blendHint == 1);

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int freeBytes = (alignedBytes + 0xF) & 0xFFFFFFF0;
    if (alignedBytes > result->stack.slabSize || current + (long long)freeBytes != (char*)result->stack.cur ||
        (char*)result->stack.firstNonLifoEnd == current)
        return hkLifoAllocator_slowBlockFree(result, current, freeBytes);
    result->stack.cur = current;
    return result;
}
