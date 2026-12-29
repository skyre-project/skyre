// name: hkpExtendedMeshShape::ShapesSubpart::operator=  // src: GUESS (confidence: medium) (copies a 0x60-byte record with its array of counted child shapes; both addShapesSubpart functions store it so)
// Copy-assigns a 0x60-byte Havok struct containing an hkArray<hkRefPtr<hkReferencedObject>> at +0x28.
#include "types/hkReferencedObject.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct hkReferencedObject;
typedef hkReferencedObject RefObj;

struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void** DAT_1420bce08;

namespace {

struct RefPtr {
    hkReferencedObject* m_pntr;

    __forceinline RefPtr(const RefPtr& rp) {
        if (rp.m_pntr) {
            rp.m_pntr->AddReference();
        }
        m_pntr = rp.m_pntr;
    }

    __forceinline ~RefPtr() {
        if (m_pntr) {
            hkReferencedObject_RemoveReference(m_pntr);
        }
        m_pntr = nullptr;
    }

    __forceinline RefPtr& operator=(const RefPtr& rp) {
        if (rp.m_pntr) {
            rp.m_pntr->AddReference();
        }
        if (m_pntr) {
            hkReferencedObject_RemoveReference(m_pntr);
        }
        m_pntr = rp.m_pntr;
        return *this;
    }
};

struct Header40 {
    uint64_t w[5];
};

struct Obj {
    Header40 hdr;
    RefPtr* m_data;
    int m_size;
    int m_capacityAndFlags;
    uint64_t pad38;
    __m128 v40;
    __m128 v50;
};

}  // namespace

extern "C" Obj* sub_140c2a850(Obj* dstObj /* src: GUESS (low) */, const Obj* srcObj /* src: GUESS (low) */) {
    dstObj->hdr = srcObj->hdr;

    ArrData* arr = reinterpret_cast<ArrData*>(&dstObj->m_data);
    int newSize = srcObj->m_size;
    int oldSize = arr->size;
    int numCopy = newSize > oldSize ? oldSize : newSize;
    int cap = arr->capacityAndFlags & 0x3FFFFFFF;

    if (cap < newSize) {
        int doubleCap = cap + cap;
        int req = newSize < doubleCap ? doubleCap : newSize;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, req, 8);
    }

    s64 remIdx = oldSize - newSize - 1;
    RefPtr* destroyBase = dstObj->m_data + newSize;
    for (; remIdx >= 0; --remIdx) {
        destroyBase[remIdx].~RefPtr();
    }

    const RefPtr* src = srcObj->m_data;
    RefPtr* dst = dstObj->m_data;
    for (int i = 0; i < numCopy; ++i) {
        dst[i] = src[i];
    }

    const RefPtr* srcTail = srcObj->m_data + numCopy;
    RefPtr* dstTail = dstObj->m_data + numCopy;
    int numConstruct = newSize - numCopy;
    for (int i = 0; i < numConstruct; ++i) {
        new (&dstTail[i]) RefPtr(srcTail[i]);
    }

    arr->size = newSize;
    dstObj->v40 = srcObj->v40;
    dstObj->v50 = srcObj->v50;
    return dstObj;
}
