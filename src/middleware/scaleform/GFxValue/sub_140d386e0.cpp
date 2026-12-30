// name: GFxASCharacter::EventHandlerTable_AddHandler  // src: GUESS (confidence: medium) (finds or makes the array of an event's handlers and adds one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d386e0: normalise key, look up/insert entry in hash table at a1+0xe0, dispatch via MM singleton vcall.
#include "types/Struct_140d36de0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d386e0_unkE0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d386e0_unkE0_el {
    unsigned char _pad_0[0x20];
    unsigned char entryKey[0x18];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d386e0_unkE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d386e0_unkE0 {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d386e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d386e0_p {
    unsigned char _pad_0[0x10];
    unsigned char handlers[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d386e0_p) == 0x18, "Struct_140d386e0_p layout");
}

namespace {
// Struct_140d386e0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d386e0_key {
    unsigned char _pad_0[0x8];
    unsigned int keyInfo;                 // 08  src: GUESS (low)
    unsigned short mouseIndex;               // 0C  src: GUESS (low)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140d386e0_key) == 0x10, "Struct_140d386e0_key layout");
}

namespace {
// Struct_140d386e0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d386e0_a2 {
    unsigned char _pad_0[0x8];
    short keyCode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d386e0_a2) == 0xA, "Struct_140d386e0_a2 layout");
}

namespace {
// Struct_140d386e0_v15_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d386e0_v15_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d386e0_v15_2) == 0x18, "Struct_140d386e0_v15_2 layout");
}

namespace {
// Struct_140d386e0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d386e0_v15 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d386e0_v15) == 0x10, "Struct_140d386e0_v15 layout");
}

namespace {
// Struct_140d386e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d386e0_a1 {
    unsigned char _pad_0[0xE0];
    char* eventHandlers;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d386e0_a1) == 0xE8, "Struct_140d386e0_a1 layout");
}

namespace {
// Struct_140d386e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d386e0_v10 {
    void* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d386e0_v10) == 0x10, "Struct_140d386e0_v10 layout");
}

namespace {
// Struct_140d386e0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d386e0_v11 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140d386e0_v11) == 0x18, "Struct_140d386e0_v11 layout");
}

namespace {
// Struct_140d386e0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d386e0_v19 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned int eventFlags;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    short keyCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140d386e0_v19) == 0x20, "Struct_140d386e0_v19 layout");
}

struct ArrHdr;

extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" long long GArray_GASValue_dtor(ArrHdr* arrHdr);  // 140d30610
extern "C" unsigned long long* GArrayBase_GArrayData_assign(unsigned long long* self, Struct_140d36de0* other);  // 140d30b60
extern "C" __int64 GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(void* t, void* key);  // 140d30130
extern "C" void GArrayDataBase_GASValue_Resize_36f90(Struct_140d36de0* a, void* b, __int64 n);  // 140d36f90
extern "C" void GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Add(void* t, void* t2, void* key, long long);  // 140d2ff80
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d386e0(Struct_140d386e0_a1* self /* src: GUESS (medium) */, unsigned int* object /* src: GUESS (low) */, char* action /* src: GUESS (low) */) {
    unsigned int eventId = *object;
    __declspec(align(16)) unsigned char key[16];
    if (((eventId - 0x40) & 0xFFFFFFBF) != 0) {
        _mm_store_si128((__m128i*)key, _mm_loadu_si128((const __m128i*)object));
    } else {
        *(unsigned __int64*)key = eventId;
        ((Struct_140d386e0_key*)key)->keyInfo = 0xFF000000;
        ((Struct_140d386e0_key*)key)->mouseIndex = 0;
    }

    __int64 idx = GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(&self->eventHandlers, key);
    Struct_140d386e0_p* p = 0;
    if (idx >= 0)
        p = (Struct_140d386e0_p*)&((Struct_140d386e0_unkE0_el*)self->eventHandlers)[idx].entryKey[0];
    Struct_140d36de0* pheapAddr = (Struct_140d36de0*)(p ? (char*)&p->handlers : 0);

    if (pheapAddr) {
        GArrayDataBase_GASValue_Resize_36f90(pheapAddr, pheapAddr, (long long)pheapAddr->size + 1);
        return (__int64)GASValue_ctor_0b700((char*)pheapAddr->entries + ((long long)pheapAddr->size << 5) - 0x20, action);
    }

    int allocationInfo = 0x143;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void* (*alloc)(void*, char*, unsigned int, int*) =
        *(void* (**)(void*, char*, unsigned int, int*))(*(char**)mm + 0x70);
    Struct_140d36de0* newHandlers = (Struct_140d36de0*)alloc(mm, (char*)self, 0x18, &allocationInfo);
    Struct_140d36de0* handlerArr = newHandlers;
    if (newHandlers) {
        newHandlers->entries = 0;
        newHandlers->size = 0;
        newHandlers->capacity = 0;
    } else {
        handlerArr = 0;
    }
    GArrayDataBase_GASValue_Resize_36f90(handlerArr, handlerArr, (long long)handlerArr->size + 1);
    GASValue_ctor_0b700((char*)handlerArr->entries + ((long long)handlerArr->size << 5) - 0x20, action);

    unsigned int reloadedEventId = *object;
    // swapfixA: retail reuses the 16-byte key slot as the pair {a2, handlerArr} handed to sub_140d2ff80 on insert
    *(unsigned int**)key = object;
    *(char**)&((Struct_140d386e0_key*)key)->keyInfo = (char*)handlerArr;
    unsigned __int64 eventHash = reloadedEventId;
    if ((reloadedEventId & 0x20000) != 0)
        eventHash = (unsigned __int64)(__int64)((Struct_140d386e0_a2*)object)->keyCode ^ (unsigned __int64)reloadedEventId;

    Struct_140d386e0_v15* unkE0 = (Struct_140d386e0_v15*)self->eventHandlers;
    if (unkE0) {
        unsigned __int64 slotIndex = eventHash & unkE0->sizeMask;
        unsigned __int64 slotOffset = 0x38 * slotIndex;
        unsigned __int64 unk00 = slotIndex;
        Struct_140d386e0_v19* entry = (Struct_140d386e0_v19*)((char*)((Struct_140d386e0_v15_2*)unkE0)->entries + slotOffset);
        if (entry->nextInChain != -2 && entry->homeIndex == slotIndex) {
            for (;;) {
                if (entry->homeIndex == slotIndex) {
                    unsigned int unk10 = entry->eventFlags;
                    if (unk10 == reloadedEventId &&
                        ((unk10 & 0x20000) == 0 || entry->keyCode == ((Struct_140d386e0_a2*)object)->keyCode))
                        break;
                }
                unk00 = entry->nextInChain;
                if (unk00 == 0xFFFFFFFFFFFFFFFFull)
                    goto insert;
                slotOffset = 0x38 * unk00;
                entry = (Struct_140d386e0_v19*)((char*)((Struct_140d386e0_v15_2*)unkE0)->entries + slotOffset);
            }
            if ((__int64)unk00 >= 0) {
                _mm_storeu_si128((__m128i*)&((Struct_140d386e0_unkE0*)((char*)unkE0 + slotOffset))->eventId[0], _mm_loadu_si128((const __m128i*)object));
                GArrayBase_GArrayData_assign((unsigned long long*)((char*)unkE0 + slotOffset + 0x30), handlerArr);
                goto done;
            }
        }
    }
insert:
    GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Add(&self->eventHandlers, &self->eventHandlers, key, eventHash);
done:
    GArray_GASValue_dtor((ArrHdr*)handlerArr);
    mm = GMemory_pGlobalHeap;  // retail reloads the heap singleton for the free
    return ((__int64 (*)(GMemoryHeap*, void*))mm->vtbl->Free)(mm, handlerArr);
}
