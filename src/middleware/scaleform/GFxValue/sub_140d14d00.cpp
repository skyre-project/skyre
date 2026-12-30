// name: GHashSetBase<GHashNode<GASString,GASObject::Watchpoint>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// sub_140d14d00: clear-and-free (a3==0) or rehash/grow (a3!=0) of a 0x48-byte-entry table at *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d14d00_old_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14d00_old_b {
    unsigned char _pad_0[0x18];
    char* keyNode;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d14d00_old: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d14d00_old {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    void* keyNode;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_GASObject_Members: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASObject_Members {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d14d00_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14d00_x18 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d14d00_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d14d00_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14d00_o) == 0x14, "Struct_140d14d00_o layout");
}

namespace {
// Struct_140d14d00_newt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d14d00_newt {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14d00_newt) == 0x10, "Struct_140d14d00_newt layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char GASObject_Watchpoint_dtor(char* self);  // 140d11940
extern "C" void GHashSetBase_add_10440(void** tbl, void* ctx, void** slot, unsigned int hash);  // 140d10440
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d14d00(void** table /* src: GUESS (low) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (low) */) {
    void* result;
    if (count == 0) {
        result = *table;
        if (*table) {
            unsigned long long off = 0;
            unsigned long long cnt = ((unsigned long long*)*table)[1] + 1;
            do {
                char* old = (char*)*table;
                if (((Struct_140d14d00_old*)((char*)old + off))->nextInChain != 0xFFFFFFFFFFFFFFFEULL) {
                    GASObject_Watchpoint_dtor(old + off + 0x20);
                    Struct_140d14d00_o* o = (Struct_140d14d00_o*)((Struct_140d14d00_old*)((char*)old + off))->keyNode;
                    if (--o->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d14d00_old*)((char*)old + off))->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
                }
                off += 0x48;
                --cnt;
            } while (cnt);
            void* mgr = GMemory_pGlobalHeap;
            result = ((void* (*)(GMemoryHeap*, void*))((GMemoryHeap*)mgr)->vtbl->Free)((GMemoryHeap*)mgr, *table);
            *table = 0;
        }
    } else {
        unsigned long long bucketCount;
        if (count >= 8) {
            float logInput = (float)(long long)(count - 1);
            if ((long long)(count - 1) < 0)
                logInput = logInput + 1.8446744e19f;
            bucketCount = 1ULL << (int)(crt_logf(logInput) / 0.69314718f + 1.0f);
        } else {
            bucketCount = 8;
        }
        int tag = 0x143;
        void* mgr = GMemory_pGlobalHeap;
        Struct_140d14d00_newt* newt = (Struct_140d14d00_newt*)((GMemoryHeap*)mgr)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mgr, heapOwner, (bucketCount * 9) * 8 + 0x10, &tag);
        newt->entryCount = 0;
        newt->sizeMask = bucketCount - 1;
        if (bucketCount) {
            unsigned long long k = 0;
            do {
                k += 9;
                ((unsigned long long*)newt)[k - 7] = 0xFFFFFFFFFFFFFFFEULL;
                --bucketCount;
            } while (bucketCount);
        }
        if (*table) {
            unsigned long long off = 0;
            unsigned long long cnt = ((Struct_GASObject_Members*)(*table))->unk08 + 1;
            do {
                char* old = (char*)*table;
                if (((Struct_140d14d00_old*)((char*)old + off))->nextInChain != 0xFFFFFFFFFFFFFFFEULL) {
                    GHashSetBase_add_10440((void**)&newt, heapOwner, (void**)(old + off + 0x18),
                                           ((Struct_140d14d00_x18*)(((Struct_140d14d00_old_b*)((char*)old + off))->keyNode))->hashFlags);
                    GASObject_Watchpoint_dtor(old + off + 0x20);
                    Struct_140d14d00_o* o = (Struct_140d14d00_o*)((Struct_140d14d00_old*)((char*)old + off))->keyNode;
                    if (--o->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d14d00_old*)((char*)old + off))->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
                }
                off += 0x48;
                --cnt;
            } while (cnt);
            mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, *table);
        }
        result = newt;
        *table = newt;
    }
    return result;
}
