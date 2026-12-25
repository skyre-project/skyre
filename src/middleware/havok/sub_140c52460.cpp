// name: hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo  // src: LE_MAP (??1hkaFootstepAnalysisInfo@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaFootstepAnalysisInfo)
// sub_140c52460: hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_141a162a8[];
extern "C" char vtbl_141820b98[];
extern "C" void* DAT_1420bce08;

namespace {

typedef void(__fastcall* ChunkFreeFn)(void*, void*, int);

template <int ElemSize>
struct hkArrayMember {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~hkArrayMember() {
        int cap = m_capacityAndFlags;
        m_size = 0;
        if (cap >= 0) {
            (*(ChunkFreeFn*)((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, m_data, (cap & 0x3FFFFFFF) * ElemSize);
        }
        m_data = nullptr;
        m_capacityAndFlags = 0x80000000;
    }
};

struct hkBaseObj {
    void* vftable;
    __forceinline ~hkBaseObj() {
        vftable = vtbl_141820b98;
    }
};

struct hkaFootstepAnalysisInfo : hkBaseObj {
    uint64_t pad08;
    hkArrayMember<1> arr10;
    hkArrayMember<1> arr20;
    hkArrayMember<1> arr30;
    hkArrayMember<1> arr40;
    hkArrayMember<1> arr50;
    hkArrayMember<4> arr60;
    hkArrayMember<4> arr70;
    hkArrayMember<4> arr80;
    hkArrayMember<4> arr90;
    hkArrayMember<4> arrA0;
    hkArrayMember<4> arrB0;

    __forceinline ~hkaFootstepAnalysisInfo() {
        vftable = vtbl_141a162a8;
    }
};

}  // namespace

extern "C" void sub_140c52460(hkaFootstepAnalysisInfo* self) {
    self->hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo();
}
