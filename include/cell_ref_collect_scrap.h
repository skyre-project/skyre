// cell_ref_collect_scrap.h -- collect candidate cell refs into a scrap array via VISIT(), pick the one
// chosen by sub_1401b53a0(count) into *out (handle-counted), release the rest, report whether
// *out is set.  VISIT / FN are set by the including TU.
#include "mem_tag_ref_field_new_base.h"
#include "slots.h"
extern "C" {
void BSTArrayBase_ctor(void*);
void BSTArrayBase_InitialReserve(void*, void*, int, int);
void BSTArrayBase_dtor_e0ca0(void*);
void BSScrapArrayAllocator_Deallocate(void*);
unsigned sub_1401b53a0(unsigned);
void VISIT(void*, void*, u64, float, u8, u8);
extern char vtbl_1417efb40[]; extern char vtbl_1417e1408[];
}

struct AllocFunctor { void* vt; void* store; };
struct VisitCtx { u64 key; void** pStore; };

static __forceinline void handleRelease(char* c) {
    char* o = c + 0x20;
    int old = _InterlockedExchangeAdd((volatile long*)(o + 8), -1);
    if (((unsigned)(old - 1) & 0x3ff) == 0) ((void(*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
}

// scrap array of candidate refs; the destructor releases the elements and the storage
struct ScrapRefs {
    struct { u64 a; char** data; int cap; int pad; } aS;
    u32 count;
    ScrapRefs() {
        aS.a = 0; aS.data = 0; aS.cap = 0;
        BSTArrayBase_ctor(&count);
        AllocFunctor fn;
        fn.vt = vtbl_1417efb40;
        fn.store = &aS;
        BSTArrayBase_InitialReserve(&count, &fn, 0x20, 8);  // reserve 0x20 elements of 8 bytes
        fn.vt = vtbl_1417e1408;
    }
    ~ScrapRefs() {
        if (aS.data != 0) {
            if (count != 0) {
                u64 left = count;
                char** p = aS.data;
                do {
                    char* c = *p;
                    if (c) handleRelease(c);
                    ++p;
                    --left;
                } while (left != 0);
            }
            BSScrapArrayAllocator_Deallocate(&aS);
            count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&count);
    }
};

extern "C" bool FN(void* p1, u64 key, u64 p3, float p4, char** out)
{
    ScrapRefs sr;
    void* ps = &sr.aS;
    VisitCtx v;
    v.key = key;
    v.pStore = &ps;
    VISIT(p1, &v, p3, p4, 1, 0);
    if (sr.count != 0) {
        unsigned idx = sub_1401b53a0(sr.count);
        char* old = *out;
        char* nw = sr.aS.data[idx];
        if (old != nw) {
            if (nw) _InterlockedIncrement((volatile long*)(nw + 0x28));
            *out = nw;
            if (old) handleRelease(old);
        }
    }
    char* r = *out;
    return r != 0;
}
