// name: GHashSetBase<GHashNode<GASString,GASValue>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// Resize (power-of-two grow via MM alloc, migrate live slots) or clear/free a refcounted slot table.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GASStringNode.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d2f690_b: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d2f690_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* keyNode;                        // 18  src: GUESS (medium)
};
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
        GHashSetBase__TableType* t = (GHashSetBase__TableType*)*tableRef;
        result = t;
        if (t) {
            long long off = 0;
            unsigned long long cnt = t->SizeMask + 1;
            do {
                char* b = (char*)*tableRef;
                if (((Struct_140d2f690_b*)((char*)b + off))->nextInChain != -2) {
                    GASValue_dtor(b + off + 0x20);
                    GASStringNode* o = (GASStringNode*)((Struct_140d2f690_b*)((char*)b + off))->keyNode;
                    if (--o->RefCount == 0) GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d2f690_b*)((char*)b + off))->nextInChain = -2;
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
        GHashSetBase__TableType* nt = (GHashSetBase__TableType*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)heapOwner, 0x30 * n + 0x10, &tag);
        nt->EntryCount = 0;
        nt->SizeMask = (long long)(n - 1);
        if (n) {
            long long k = 0;
            do {
                k += 0x30;
                *(long long*)((char*)nt + k - 0x20) = -2;
                --n;
            } while (n);
        }
        GHashSetBase__TableType* old = (GHashSetBase__TableType*)*tableRef;
        if (old) {
            long long off = 0;
            unsigned long long cnt = old->SizeMask + 1;
            do {
                char* b = (char*)*tableRef;
                if (((Struct_140d2f690_b*)((char*)b + off))->nextInChain != -2) {
                    GASStringNode* obj = (GASStringNode*)((Struct_140d2f690_b*)((char*)b + off))->keyNode;
                    sub_140d1b2e0(&nt, heapOwner, b + off + 0x18, obj->HashFlags);
                    GASValue_dtor(b + off + 0x20);
                    obj = (GASStringNode*)((Struct_140d2f690_b*)((char*)b + off))->keyNode;
                    if (--obj->RefCount == 0) GASStringNode_ReleaseNode((Obj*)obj);
                    ((Struct_140d2f690_b*)((char*)b + off))->nextInChain = -2;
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
