// name: BSPlatform::BNet::UserContentManager::StartSearchAndWait  // src: GUESS (confidence: medium) (Clears a 0x2a8-stride callback holder, runs BNetContentSearch::Start with a lambda capturing it, drains the result and releases its control block)
// Clears a 0x2a8-stride callback holder, runs sub_1412c0980 with a lambda capturing it, drains the result and releases its control block.
#include "types/Struct_1412bdab0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412bed50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bed50_a3 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412bed50_a3) == 0x18, "Struct_1412bed50_a3 layout");
}

extern "C" char DAT_141adeb70[];

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void sub_1412c0980(void** a, void* out, void* b, void* fn);

extern "C" unsigned sub_1412bed50(void** a1, void* query /* src: GUESS (medium) */, Struct_1412bed50_a3* a3) {
    char* p = a3->unk00;
    if (p) {
        unsigned n = a3->unk10;
        if (n) {
            do {
                (*(void (**)(void*, unsigned))(*(char**)p))(p, 0);
                p += 0x2a8;
            } while (--n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)a3);
        a3->unk10 = 0;
    }
    char* a1p = (char*)*a1;
    if (!a1p || !a1p[0xa])
        return 2;
    struct Lam {
        void* vt;
        void* a3;
        char pad[0x28];
        void** self;
    } lam;
    lam.vt = std_Func_impl_no_alloc_lambda_04f36db2968287a0c0d9e7d195a436aa_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    lam.a3 = a3;
    lam.self = (void**)&lam;
    struct Out {
        char* obj;
        volatile long* ctl;
    } out;
    sub_1412c0980(a1, &out, query, &lam);
    Struct_1412bdab0* v10 = (Struct_1412bdab0*)out.obj;
    if (v10->unk70) {
        unsigned i = 0;
        do {
            BSPlatform_BSAsyncRequestMap_Wait(*(unsigned long long*)(v10->unk60 + 8 * (unsigned long long)i));
            i = i + 1;
        } while (i < v10->unk70);
    }
    unsigned v11 = v10->unk50;
    volatile long* v12 = out.ctl;
    if (v12 && _InterlockedExchangeAdd(v12 + 2, -1) == 1) {
        (*(void (**)(volatile long*))(*(char**)v12))(v12);
        if (_InterlockedExchangeAdd(v12 + 3, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)v12 + 8))(v12);
    }
    return v11;
}
