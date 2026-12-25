// name: hkbCharacterStringData::ReleaseMembers  // src: GUESS (confidence: medium) (Its only named caller is the hkbCharacterStringData destructor; this releases 4 members and 9 hkArra)
// sub_140ae05c0: Havok object destructor (releases 4 members and 9 hkArrays, resets hkBaseObject vtable)
#include "types/hkbCharacterStringData.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ae05c0_DestroyArray_DAT_1420bce08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae05c0_DestroyArray_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140ae05c0_DestroyArray_DAT_1420bce08) == 0x28, "Struct_140ae05c0_DestroyArray_DAT_1420bce08 layout");
}

extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);  // 140aa77d0
extern "C" void* DAT_1420bce08;
extern "C" char vtbl_141820b98[];

namespace {

struct HkElemArray {
    unsigned long long* m_data;
    int m_size;
    int m_capacityAndFlags;
};

__forceinline void DestroyArray(HkElemArray* arr) {
    int i = arr->m_size - 1;
    if (i >= 0) {
        unsigned long long* p = arr->m_data + i;
        do {
            hkStringPtr_dtor(p, 0, 0);
            --p;
            --i;
        } while (i >= 0);
    }
    int cap = arr->m_capacityAndFlags;
    arr->m_size = 0;
    if (cap >= 0) {
        ((void(__fastcall*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc,
            arr->m_data,
            (cap & 0x3FFFFFFF) << 3);
    }
    arr->m_data = nullptr;
    arr->m_capacityAndFlags = 0x80000000;
}

}  // namespace

extern "C" void sub_140ae05c0(hkbCharacterStringData* self) {
    hkStringPtr_dtor(&self->behaviorFilename, 0, 0);
    hkStringPtr_dtor(&self->ragdollName, 0, 0);
    hkStringPtr_dtor(&self->rigName, 0, 0);
    hkStringPtr_dtor(&self->name, 0, 0);

    DestroyArray((HkElemArray*)&self->mirroredSyncPointSubstringsB);
    DestroyArray((HkElemArray*)&self->mirroredSyncPointSubstringsA);
    DestroyArray((HkElemArray*)&self->lodNames);
    DestroyArray((HkElemArray*)&self->retargetingSkeletonMapperFilenames);
    DestroyArray((HkElemArray*)&self->characterPropertyNames);
    DestroyArray((HkElemArray*)&self->animationFilenames);
    DestroyArray((HkElemArray*)&self->animationNames);
    DestroyArray((HkElemArray*)&self->rigidSkinNames);
    DestroyArray((HkElemArray*)&self->deformableSkinNames);

    *(void**)self = vtbl_141820b98;
}
