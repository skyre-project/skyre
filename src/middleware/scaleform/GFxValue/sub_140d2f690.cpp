// name: GHashSetBase<GHashNode<GASString,GASValue>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// Resize (power-of-two grow via MM alloc, migrate live slots) or clear/free a refcounted slot table.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d2f690_b: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d2f690_b {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* unk18;                        // 18
};
}

namespace {
// Struct_140d2f690_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f690_o {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d2f690_o) == 0x14, "Struct_140d2f690_o layout");
}

namespace {
// Struct_140d2f690_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f690_obj {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140d2f690_obj) == 0x18, "Struct_140d2f690_obj layout");
}

namespace {
// Struct_140d2f690_nt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2f690_nt {
    long long unk00;                    // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d2f690_nt) == 0x10, "Struct_140d2f690_nt layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void sub_140d1b2e0(void* a, long long b, void* c, unsigned int d);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d2f690(void** tableRef /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, unsigned long long newCount /* src: GUESS (medium) */) {
    void* result;
    if (newCount == 0) {
        Struct_140d2f690_nt* t = (Struct_140d2f690_nt*)*tableRef;
        result = t;
        if (t) {
            long long off = 0;
            unsigned long long cnt = t->unk08 + 1;
            do {
                char* b = (char*)*tableRef;
                if (((Struct_140d2f690_b*)((char*)b + off))->unk10 != -2) {
                    GASValue_dtor(b + off + 0x20);
                    Struct_140d2f690_o* o = (Struct_140d2f690_o*)((Struct_140d2f690_b*)((char*)b + off))->unk18;
                    if (--o->unk10 == 0) GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d2f690_b*)((char*)b + off))->unk10 = -2;
                }
                off += 0x30;
                --cnt;
            } while (cnt);
            result = ((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef);
            *tableRef = 0;
        }
    } else {
        unsigned long long n;
        if (newCount >= 8) {
            float v = (float)(long long)(newCount - 1);
            if ((long long)(newCount - 1) < 0) v = v + 1.8446744e19f;
            n = 1ULL << (int)(crt_logf(v) / 0.69314718f + 1.0f);
        } else {
            n = 8;
        }
        int tag = 0x143;
        Struct_140d2f690_nt* nt = (Struct_140d2f690_nt*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)heapOwner, 0x30 * n + 0x10, &tag);
        nt->unk00 = 0;
        nt->unk08 = (long long)(n - 1);
        if (n) {
            long long k = 0;
            do {
                k += 0x30;
                *(long long*)((char*)nt + k - 0x20) = -2;
                --n;
            } while (n);
        }
        Struct_140d2f690_nt* old = (Struct_140d2f690_nt*)*tableRef;
        if (old) {
            long long off = 0;
            unsigned long long cnt = old->unk08 + 1;
            do {
                char* b = (char*)*tableRef;
                if (((Struct_140d2f690_b*)((char*)b + off))->unk10 != -2) {
                    Struct_140d2f690_obj* obj = (Struct_140d2f690_obj*)((Struct_140d2f690_b*)((char*)b + off))->unk18;
                    sub_140d1b2e0(&nt, heapOwner, b + off + 0x18, obj->unk14);
                    GASValue_dtor(b + off + 0x20);
                    obj = (Struct_140d2f690_obj*)((Struct_140d2f690_b*)((char*)b + off))->unk18;
                    if (--obj->unk10 == 0) GASStringNode_ReleaseNode((Obj*)obj);
                    ((Struct_140d2f690_b*)((char*)b + off))->unk10 = -2;
                }
                off += 0x30;
                --cnt;
            } while (cnt);
            ((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef);
        }
        *tableRef = nt;
        result = nt;
    }
    return result;
}
