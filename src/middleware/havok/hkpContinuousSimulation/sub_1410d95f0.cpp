// name: hkLs_collectAgentEntriesToProcess  // src: HAVOK_SDK (called from a matched function 0.761, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkLs_collectAgentEntriesToProcess(hkpEntity const *,hkpConstraintInstance::ConstraintPriority,float,hkFixedArray<unsigned char> &,hkLocalArray<hkpAgentNnEntry *> &))
// sub_1410d95f0: gather items from sub_140c03870, update unseen nodes via sub_140c023c0, and append to a5
#include "types/hkpRigidBody.h"
#include "types/hkpEntity.h"
#include "types/hkpCollidable.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1410d95f0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d95f0_base {
    unsigned char _pad_0[0x8];
    char* collidable;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1410d95f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d95f0_item {
    unsigned char _pad_0[0x10];
    unsigned char stamp;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d95f0_item) == 0x11, "Struct_1410d95f0_item layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct Arr16 {
    void* data;
    int size;
    unsigned int capAndFlags;
};

extern "C" void* DAT_1420bce08[];
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" void hkSweptTransformUtil_lerp2(__m128* swept, float time, __m128* transform);  // 140c023c0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" void sub_1410d95f0(hkpRigidBody* body /* src: GUESS (medium) */, int minStamp /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, char** flagMap /* src: GUESS (medium) */, ArrData* output /* src: GUESS (medium) */) {
    Arr16 localArr;
    localArr.data = nullptr;
    localArr.size = 0;
    localArr.capAndFlags = 0x80000000u;

    hkpLinkedCollidable_getCollisionEntriesSorted((char*)&body->collidable, &localArr);
    int count = localArr.size;
    int i = 0;
    if (count > 0) {
        int64_t offset = 0;
        do {
            char* base = (char*)localArr.data;
            Struct_1410d95f0_item* item = (Struct_1410d95f0_item*)*(char**)(base + offset);
            if (minStamp <= (int)item->stamp) {
                hkpCollidable* ptr2 = (hkpCollidable*)((Struct_1410d95f0_base*)((char*)base + offset))->collidable;
                hkpEntity* node = (hkpEntity*)((char*)ptr2 + (int8_t)ptr2->ownerOffset);
                uint8_t type = node->motion.type;
                if (type == 5 || (uint8_t)(*flagMap)[node->storageIndex] < 8u) {
                    if (type != 5) {
                        uint16_t idx = node->storageIndex;
                        char* flags = *flagMap;
                        if (flags[idx] == 0) {
                            flags[idx] = 1;
                            hkSweptTransformUtil_lerp2((__m128*)&node->motion.motionState.sweptTransform, time, (__m128*)&node->motion.motionState);
                        }
                    }
                    if (output->size == (int)(output->capAndFlags & 0x3FFFFFFFu)) {
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, output, 8);
                    }
                    *((void**)output->data + output->size++) = *(void**)(base + offset);
                    count = localArr.size;
                }
            }
            ++i;
            offset += 0x10;
        } while (i < count);
    }

    localArr.size = 0;
    if ((int)localArr.capAndFlags >= 0) {
        // retail: mov rax,[0x1420bce08] (the allocator's vtable); call [rax+0x20] with rcx = &allocator. Was
        // *(char**)off[0] + 0x20 (the first slot's code bytes taken as the table): crashed on coc 11-10 once the
        // broadphase shift produced real pairs and this array grew.
        (*(void (**)(void*, void*, uint64_t))((char*)hkContainerHeapAllocator_s_alloc[0] + 0x20))(
            hkContainerHeapAllocator_s_alloc,
            localArr.data,
            (localArr.capAndFlags & 0x3FFFFFFFu) << 4);
    }
}
