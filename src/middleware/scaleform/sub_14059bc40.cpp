// name: DownloadQueue_Update  // src: GUESS (confidence: medium) (goes through the file entries, asks the platform about each and takes the finished ones out)
// sub_14059bc40: iterate registry entry table, notify subscribers, compact removed entries.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059bc40_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14059bc40_base_el {
    unsigned char unk00[0x20];  // 00
};
}

struct BSStr;
struct RefObj {
    void** vt;
    volatile LONG rc1;
    volatile LONG rc2;
};
struct Pair {
    void* a;
    RefObj* b;
};

namespace {
struct Rec {
    char* name;
    unsigned char b10;
    char p11[3];
    int i14;
    int i18;
    char p1c[4];
};
struct Ctx {
    void* s;
    int n;
    unsigned char c;
    int i1;
    int i2;
};
struct PairGuard {
    Pair p;
    ~PairGuard() {
        RefObj* v10 = p.b;
        if (v10) {
            if (_InterlockedExchangeAdd(&v10->rc1, -1) == 1) {
                (*(void (**)(RefObj*))v10->vt)(v10);
                if (_InterlockedExchangeAdd(&v10->rc2, -1) == 1)
                    (*(void (**)(RefObj*))((char*)v10->vt + 8))(v10);
            }
        }
    }
};
}  // namespace

extern "C" void FindContentFileByFullName(void* out, const char* s);  // 1405889f0
extern "C" unsigned long long BNETRequester_StartRequest_f63a0(long long self, unsigned requestCode, unsigned char* srcName, unsigned a4, unsigned a5, void** a6);  // 1405f63a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" unsigned DownloadQueue_Add(void* arrayOwner, void* sourceEntry);  // 14059df30
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char DAT_141b58020[];
extern "C" char DAT_143210ff0[];
extern "C" void* DAT_143211008;
extern "C" int DAT_143211018;
extern "C" long long DAT_1432049c0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14059bc40() {
    for (unsigned i = 0; i < (unsigned)g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2; ++i) {
        char* base = (char*)g_DownloadQueue_Update_BSTArrayHeapAllocator;
        Rec* r = (Rec*)&((Struct_14059bc40_base_el*)base)[(size_t)i];
        PairGuard g;
        FindContentFileByFullName(&g.p, r->name ? r->name : (char*)str_Empty_19);
        if (g.p.a) {
            Pair ownerPair;
            ownerPair.a = 0;
            ownerPair.b = 0;
            if (g.p.b)
                _InterlockedIncrement(&g.p.b->rc1);
            ownerPair = g.p;
            BNETRequester_StartRequest_f63a0(g_pRequester, 0x12d,
                                             (unsigned char*)(r->name ? r->name : (char*)str_Empty_19),
                                             r->i14, r->i18, (void**)&ownerPair);
            char* n2 = r->name ? r->name : (char*)str_Empty_19;
            int extraSize = r->i18;
            int extraCount = r->i14;
            unsigned char contentFlag = r->b10;
            Ctx contextRec;
            contextRec.s = 0;
            contextRec.n = 0;
            BSString_Set_0d710((BSStr*)&contextRec, n2, 0);
            contextRec.c = contentFlag;
            contextRec.i1 = extraCount;
            contextRec.i2 = extraSize;
            DownloadQueue_Add(g_pSourceEntry, &contextRec);
            FreeBlockAndNull((void**)&contextRec);
            if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2 == 1) {
                if (g_DownloadQueue_Update_BSTArrayHeapAllocator) {
                    FreeBlockAndNull((void**)g_DownloadQueue_Update_BSTArrayHeapAllocator);
                    g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2 = 0;
                }
            } else {
                FreeBlockAndNull((void**)&((Struct_14059bc40_base_el*)base)[(size_t)i]);
                BSTArrayBase_MoveItems(&g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2, base, i, (int)i + 1, g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2 - (int)i - 1, 0x20);
                --g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2;
            }
            --i;
        }
    }
}
