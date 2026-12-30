// name: GHashSetBase<GHashNode<GASString,GPtr<GASObject>>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2f370: rebuild a 0x20-entry slot table sized from a3 (power of two), migrate live entries, free old table
#include "types/Struct_140d1e7a0.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140d2f370.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d2f370_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2f370_unk00_b {
    unsigned char _pad_0[0x18];
    char* keyNode;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d2f370_unk00: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d2f370_unk00 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    char* keyNode;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* heldObject;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140d2f370_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2f370_x18 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d2f370_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f370_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f370_p) == 0x14, "Struct_140d2f370_p layout");
}

namespace {
// Struct_140d2f370_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f370_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f370_v14) == 0x14, "Struct_140d2f370_v14 layout");
}

namespace {
// Struct_140d2f370_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f370_v17 {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f370_v17) == 0x10, "Struct_140d2f370_v17 layout");
}

struct Obj;

extern "C" long long GHashSetBase_Clear_1eaa0(void* self);  // 140d1eaa0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GHashSetBase_dtor_1c910(void* p);  // 140d1c910
extern "C" void GHashSetBase_GHashNode_GASString_GPtr_GASObject_add(void** out, void* a, void* b, unsigned long long);  // 140d1af70
extern "C" float crt_logf(float);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d2f370(Struct_140d1e7a0* self /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long newCount /* src: GUESS (medium) */) {
    if (!newCount)
        return GHashSetBase_Clear_1eaa0(self);
    unsigned long long remaining;
    if (newCount >= 8) {
        long long t = newCount - 1;
        float logInput = t;
        if (t < 0)
            logInput = logInput + 1.8446744e19f;
        remaining = 1ULL << (int)(float)((float)(crt_logf(logInput) / 0.69314718f) + 1.0f);
    } else {
        remaining = 8;
    }
    unsigned int allocTag = 0x143;
    Struct_140d2f370_v17* object = (Struct_140d2f370_v17*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, 0x20 * remaining + 0x10, (int*)&allocTag);
    object->entryCount = 0;
    object->sizeMask = remaining - 1;
    if (remaining) {
        unsigned long long off = 0;
        do {
            off += 0x20;
            *(unsigned long long*)((char*)object + off - 0x10) = 0xFFFFFFFFFFFFFFFEULL;
            --remaining;
        } while (remaining);
    }
    if (self->table) {
        unsigned long long offset = 0;
        unsigned long long slotCount = *(unsigned long long*)&self->table->sizeMask + 1;
        do {
            char* unk00 = (char*)self->table;
            if (((Struct_140d2f370_unk00*)((char*)unk00 + offset))->nextInChain != 0xFFFFFFFFFFFFFFFEULL) {
                GHashSetBase_GHashNode_GASString_GPtr_GASObject_add((void**)&object, heapOwner, unk00 + offset + 0x18,
                                                                    ((Struct_140d2f370_x18*)(((Struct_140d2f370_unk00_b*)((char*)unk00 + offset))->keyNode))->hashFlags);
                Struct_140d2f370_p* p = (Struct_140d2f370_p*)((Struct_140d2f370_unk00*)((char*)unk00 + offset))->heldObject;
                if (p) {
                    unsigned int unk10 = p->refCount;
                    if (unk10 & 0x3FFFFFF) {
                        p->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p);
                    }
                }
                Struct_140d2f370_v14* keyNode = (Struct_140d2f370_v14*)((Struct_140d2f370_unk00*)((char*)unk00 + offset))->keyNode;
                if (--keyNode->refCount == 0)
                    GASStringNode_ReleaseNode((Obj*)keyNode);
                ((Struct_140d2f370_unk00*)((char*)unk00 + offset))->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
            }
            offset += 0x20;
            --slotCount;
        } while (slotCount);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->table);
    }
    *(long long*)&self->table = (long long)object;
    object = nullptr;
    return GHashSetBase_dtor_1c910(&object);
}
