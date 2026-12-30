// name: hkbBehaviorLinkingUtils::createTriggersFromAnnotations  // src: GUESS (confidence: medium) (makes a trigger for each annotation whose text is an event, with a string payload behind a point)
// sub_140b2b9f0: populates event array from annotation tracks, parsing string event payloads when needed
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140b2b9f0_v7: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b2b9f0_v7 {
    unsigned char _pad_0[0x8];
    char* annotations;                        // 08  src: GUESS (medium)
    int annotationCount;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b2b9f0_v10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b2b9f0_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long text;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b2b9f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2b9f0_v2 {
    unsigned char _pad_0[0x18];
    unsigned char triggers[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2b9f0_v2) == 0x20, "Struct_140b2b9f0_v2 layout");
}

namespace {
// Struct_140b2b9f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2b9f0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140b2b9f0_data_el) == 0x18, "Struct_140b2b9f0_data_el layout");
}

namespace {
struct Struct_140b2b9f0_result;
}
namespace {
// Struct_140b2b9f0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2b9f0_unk10 {
    unsigned char _pad_0[0x18];
    Struct_140b2b9f0_result* unk18;  // 18
};
static_assert(sizeof(Struct_140b2b9f0_unk10) == 0x20, "Struct_140b2b9f0_unk10 layout");
}

namespace {
// Struct_140b2b9f0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2b9f0_v17 {
    unsigned char _pad_0[0x10];
    unsigned char payloadText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2b9f0_v17) == 0x18, "Struct_140b2b9f0_v17 layout");
}

namespace {
// Struct_140b2b9f0_bindingWithTriggers: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2b9f0_bindingWithTriggers {
    unsigned char _pad_0[0x10];
    Struct_140b2b9f0_unk10* binding;      // 10  src: GUESS (medium)
    unsigned char triggers[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2b9f0_bindingWithTriggers) == 0x20, "Struct_140b2b9f0_bindingWithTriggers layout");
}

namespace {
// Struct_140b2b9f0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2b9f0_result {
    unsigned char _pad_0[0x28];
    void* groupBase;                        // 28  src: GUESS (low)
    int outerCount;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140b2b9f0_result) == 0x38, "Struct_140b2b9f0_result layout");
}

namespace {
struct RefObj {
    void* vftable;
    uint32_t memSizeAndFlags;
};

struct ArrData {
    Struct_140b2b9f0_data_el* data;
    int size;
    int capacityAndFlags;
};

struct hkStringBuf128 {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[128];

    __forceinline hkStringBuf128() {
        m_data = m_storage;
        m_size = 1;
        m_capacityAndFlags = 0x80000080;
        m_storage[0] = 0;
    }

    __forceinline ~hkStringBuf128();
};
}

extern "C" void* vtbl_1419dd3d8[];
extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" int hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload(void* a, long long* s, void* t);  // 140b2b5e0

namespace {
__forceinline hkStringBuf128::~hkStringBuf128() {
    m_size = 0;
    if (m_capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void**, char*, uint32_t))(*(char**)hkContainerTempAllocator_s_alloc + 0x20))(
            (void**)(&hkContainerTempAllocator_s_alloc), m_data, m_capacityAndFlags & 0x3FFFFFFF);
    }
    m_data = nullptr;
    m_capacityAndFlags = 0x80000000;
}

struct EventEntry {
    float time;
    int id;
    RefObj* payload;
};
}

struct Opaque_140b2b9f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b2b9f0(Struct_140b2b9f0_bindingWithTriggers* bindingWithTriggers /* name src: FO4_PDB */, Opaque_140b2b9f0_a2* annotationToEventIdMap /* name src: FO4_PDB */) {
    Struct_140b2b9f0_v2* trigBinding = (Struct_140b2b9f0_v2*)bindingWithTriggers;
    Struct_140b2b9f0_result* result = (bindingWithTriggers->binding)->unk18;
    int64_t outerCount = result->outerCount;
    if (outerCount > 0) {
        int64_t outerOff = 0;
        do {
            char* groupBase = (char*)result->groupBase;
            int64_t innerCount = ((Struct_140b2b9f0_v7*)((char*)groupBase + outerOff))->annotationCount;
            if (innerCount > 0) {
                int64_t innerOff = 0;
                do {
                    char* pairBase = ((Struct_140b2b9f0_v7*)((char*)groupBase + outerOff))->annotations;
                    void* strPtr = (void*)(*(uintptr_t*)&((Struct_140b2b9f0_v10*)((char*)pairBase + innerOff))->text & ~(uintptr_t)1);
                    int eventId = (int)(intptr_t)hkCachedHashMap_getWithDefault(annotationToEventIdMap, strPtr, (void*)(intptr_t)-1);
                    if (eventId != -1) {
                        float eventTime = *(float*)(innerOff + pairBase);
                        ArrData* arr = (ArrData*)&trigBinding->triggers;
                        if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x18);
                        }
                        EventEntry* entry = (EventEntry*)(arr->data)[arr->size].unk00;
                        if (entry) {
                            entry->time = eventTime;
                            entry->id = eventId;
                            entry->payload = nullptr;
                        }
                        arr->size++;
                    } else {
                        void* rawStr = (void*)(*(uintptr_t*)&((Struct_140b2b9f0_v10*)((char*)pairBase + innerOff))->text & ~(uintptr_t)1);
                        hkStringBuf128 sBuf;
                        hkStringBuf128 tBuf;
                        if (hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload(rawStr, (long long*)&sBuf, &tBuf)) {
                            int splitId = (int)(intptr_t)hkCachedHashMap_getWithDefault(annotationToEventIdMap, sBuf.m_data, (void*)(intptr_t)-1);
                            if (splitId != -1) {
                                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                                hkMemoryAllocator* mem = tls->heap;
                                RefObj* payloadRef = (RefObj*)mem->blockAlloc(0x18);
                                payloadRef->memSizeAndFlags = 0x1FFFF;
                                payloadRef->vftable = vtbl_1419dd3d8;
                                hkStringPtr_ctor_a76c0((char*)((Struct_140b2b9f0_v17*)payloadRef)->payloadText);
                                hkStringPtr_ctor_a77f0(((Struct_140b2b9f0_v17*)payloadRef)->payloadText, tBuf.m_data);
                                float splitTime = *(float*)(innerOff + pairBase);
                                hkReferencedObject_AddReference((char*)payloadRef);
                                hkReferencedObject_AddReference((char*)payloadRef);
                                hkReferencedObject_RemoveReference(payloadRef);
                                ArrData* arr = (ArrData*)&bindingWithTriggers->triggers;
                                if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x18);
                                }
                                EventEntry* newEntry = (EventEntry*)(arr->data)[arr->size].unk00;
                                if (newEntry) {
                                    newEntry->time = splitTime;
                                    newEntry->id = splitId;
                                    newEntry->payload = nullptr;
                                    hkReferencedObject_AddReference((char*)payloadRef);
                                    RefObj* old = newEntry->payload;
                                    if (old) {
                                        hkReferencedObject_RemoveReference(old);
                                    }
                                    newEntry->payload = payloadRef;
                                }
                                arr->size++;
                                hkReferencedObject_RemoveReference(payloadRef);
                            }
                        }
                    }
                    trigBinding = (Struct_140b2b9f0_v2*)bindingWithTriggers;
                    innerOff += 0x10;
                    --innerCount;
                } while (innerCount);
            }
            outerOff += 0x18;
            --outerCount;
        } while (outerCount);
    }
    return result;
}
