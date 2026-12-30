// name: hkpTriggerVolume::postSimulationCallback  // src: HAVOK_SDK (slot of the vtable at +24 of hkpTriggerVolume; the class has there hkpTriggerVolume::postSimulationCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba3f10: merge/partition a 0x18-stride record list into a pointer scratch array, then release it via allocator vtable.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba3f10_unk20_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba3f10_unk20_el_b {
    unsigned char eventInfo[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ba3f10_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba3f10_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ba3f10_unk20_el) == 0x18, "Struct_140ba3f10_unk20_el layout");
}

namespace {
// Struct_140ba3f10_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba3f10_v5 {
    unsigned char _pad_0[0x8];
    char* body;                        // 08  src: GUESS (medium)
    int eventType;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ba3f10_v5) == 0x18, "Struct_140ba3f10_v5 layout");
}

namespace {
// Struct_140ba3f10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3f10_a1 {
    unsigned char _pad_0[0x10];
    void* overlapBodies;                        // 10  src: GUESS (medium)
    int overlapCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* events;                        // 20  src: GUESS (medium)
    int eventCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ba3f10_a1) == 0x40, "Struct_140ba3f10_a1 layout");
}

struct RefObj;
struct ArrData {
    long long data;
    int size;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" int DAT_1419fb0d0[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* sub_140ba4430(char* a, char* b, char* c);
extern "C" void sub_140ba4990(char* a, char* b);
extern "C" void hkAlgorithm_quickSortRecursive_hkpTriggerVolume_EventInfo(char* a, int b, unsigned c, void* d);  // 140ba4610
extern "C" char* sub_140ba4410(char* a, char* b, char* c);

extern "C" long long sub_140ba3f10(Struct_140ba3f10_a1* self) {
    ArrData d;
    d.data = 0;
    d.size = 0;
    d.cap = 0x80000000;
    char wasOrdered;
    char isOrdered;
    int operationType;
    int unk18 = self->overlapCount;
    if (unk18 > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &d, unk18, 8);
    int unk28 = self->eventCount;
    if (unk28 > 1)
        hkAlgorithm_quickSortRecursive_hkpTriggerVolume_EventInfo((char*)self->events, 0, unk28 - 1, (void*)sub_140ba4410);
    char* unk10 = (char*)&self->overlapBodies;
    Struct_140ba3f10_v5* unk20 = (Struct_140ba3f10_v5*)self->events;
    long long* srcCursor = (long long*)self->overlapBodies;
    long long* eventsEnd = srcCursor + self->overlapCount;
    if ((char*)unk20 < (char*)&((Struct_140ba3f10_unk20_el_b*)unk20)[self->eventCount]) {
        do {
            char* unk08 = unk20->body;
            bool isAtEnd = srcCursor == eventsEnd;
            if (srcCursor < eventsEnd) {
                do {
                    if (!*sub_140ba4430(&wasOrdered, (char*)*srcCursor, unk08))
                        break;
                    if (d.size == (d.cap & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
                    ((long long*)d.data)[d.size++] = *srcCursor++;
                } while (srcCursor < eventsEnd);
                isAtEnd = srcCursor == eventsEnd;
            }
            if (isAtEnd || *sub_140ba4430(&isOrdered, unk08, (char*)*srcCursor)) {
                operationType = 2;
                hkReferencedObject_AddReference(unk08);
            } else {
                operationType = 1;
                ++srcCursor;
            }
            do {
                operationType = DAT_1419fb0d0[4 * operationType + unk20->eventType];
                hkReferencedObject_RemoveReference((RefObj*)unk08);
                ++unk20;
            } while ((char*)unk20 < (char*)((Struct_140ba3f10_unk20_el*)self->events)[self->eventCount].unk00 && unk20->body == unk08);
            switch (operationType) {
            case 1: {
                int size = d.size;
                if (d.size == (d.cap & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
                    size = d.size;
                }
                ((char**)d.data)[size] = unk08;
                ++d.size;
                break;
            }
            case 2:
                goto LABEL_28;
            case 3:
            case 4: {
                int size = d.size;
                if (d.size == (d.cap & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
                    size = d.size;
                }
                ((char**)d.data)[size] = unk08;
                char* obj = (char*)self - 0x18;
                ++d.size;
                (*(void (**)(void*, void*, int))(*(char**)obj + 0x20))(obj, unk08, 1);
                break;
            }
            case 5: {
                char* obj = (char*)self - 0x18;
                (*(void (**)(void*, void*, int))(*(char**)obj + 0x20))(obj, unk08, 3);
                goto LABEL_28;
            }
            case 6: {
                char* obj = (char*)self - 0x18;
                (*(void (**)(void*, void*, int))(*(char**)obj + 0x20))(obj, unk08, 2);
            LABEL_28:
                hkReferencedObject_RemoveReference((RefObj*)unk08);
                break;
            }
            default:
                break;
            }
        } while ((char*)unk20 < (char*)((Struct_140ba3f10_unk20_el*)self->events)[self->eventCount].unk00);
        unk10 = (char*)&self->overlapBodies;
    }
    for (; srcCursor < eventsEnd; ++d.size) {
        if (d.size == (d.cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
        ((long long*)d.data)[d.size] = *srcCursor++;
    }
    self->eventCount = 0;
    self->unk38 = 0;
    long long result = 0;
    sub_140ba4990(unk10, (char*)&d);
    d.size = 0;
    if (d.cap >= 0)
        return ((long long (*)(hkMemoryAllocator*, long long, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, d.data, (d.cap & 0x3FFFFFFF) << 3);
    return result;
}
