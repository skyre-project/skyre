// name: GHashSetBase<GHashNode<GFxEventId,GArray<GASValue>>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3a2f0: grow/rehash a 0x38-entry open table held in *a1; returns new table (or sub_140d31410 result when a3==0)
#include "types/Struct_140d31410.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d31410_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d31410_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d3a2f0_tab: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3a2f0_tab {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int eventId;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a2f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a2f0_p_2 {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char handlers[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a2f0_p_2) == 0x38, "Struct_140d3a2f0_p_2 layout");
}

namespace {
// Struct_140d3a2f0_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a2f0_v15 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a2f0_v15) == 0x18, "Struct_140d3a2f0_v15 layout");
}

namespace {
// Struct_140d3a2f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a2f0_p {
    unsigned char _pad_0[0x28];
    short keyCode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a2f0_p) == 0x2A, "Struct_140d3a2f0_p layout");
}

struct ArrHdr;
extern "C" long long GArray_GASValue_dtor(ArrHdr* arrHdr);  // 140d30610
extern "C" long long GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Clear(long long* a1);  // 140d31410
extern "C" void GHashSet_Add_2fc20(void* out, void* a2, void* p, unsigned long long v);  // 140d2fc20
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d3a2f0(void** object /* src: GUESS (low) */, void* heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    if (!capacity) {
        return (void*)GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Clear((long long*)object);
    }
    unsigned long long remaining;
    if (capacity >= 8) {
        float logInput = capacity - 1;
        remaining = 1ULL << (int)((crt_logf(logInput) / 0.69314718f) + 1.0f);
    } else {
        remaining = 8;
    }
    int statId = 0x143;
    Struct_140d31410* result = (Struct_140d31410*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, 0x38 * remaining + 0x10, &statId);
    result->unk00 = 0;
    result->unk08 = remaining - 1;
    if (remaining) {
        char* p = (char*)((Struct_140d3a2f0_v15*)result)->entries;
        do {
            *(unsigned long long*)p = 0xFFFFFFFFFFFFFFFEULL;
            p += 0x38;
            --remaining;
        } while (remaining);
    }
    if (*object) {
        unsigned long long n = ((Struct_140d31410_unk00*)(*object))->unk08 + 1;
        long long off = 0;
        do {
            char* tab = (char*)*object;
            if (((Struct_140d3a2f0_tab*)((char*)tab + off))->nextIndex != 0xFFFFFFFFFFFFFFFEULL) {
                unsigned int eventId = ((Struct_140d3a2f0_tab*)((char*)tab + off))->eventId;
                Struct_140d3a2f0_p* p = (Struct_140d3a2f0_p*)(tab + off);
                unsigned long long r9 = eventId;
                if (eventId & 0x20000)
                    r9 = (unsigned long long)eventId ^ (unsigned long long)(long long)p->keyCode;
                GHashSet_Add_2fc20(&result, heapOwner, ((Struct_140d3a2f0_p_2*)p)->eventId, r9);
                GArray_GASValue_dtor((ArrHdr*)((Struct_140d3a2f0_p_2*)p)->handlers);
                ((Struct_140d3a2f0_tab*)((char*)tab + off))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
            }
            off += 0x38;
            --n;
        } while (n);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *object);
    }
    *object = result;
    return result;
}
