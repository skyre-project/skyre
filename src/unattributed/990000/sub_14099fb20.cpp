// name: BSShaderManager::InitDefaultShaderPackages  // src: GUESS (confidence: medium) (one-time guarded init; loads shader/fx package refs into globals, collects texture paths, calls Sky:)
// sub_14099fb20: pre-loads shader/fx packages and initializes default shader descriptors
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/BGSTerrainManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Sky.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14099fb20_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099fb20_DAT_1432303b8 {
    unsigned char _pad_0[0x100];
    void* sky;  // 100  src: GUESS (low) (field of TES)
};
static_assert(sizeof(Struct_14099fb20_DAT_1432303b8) == 0x108, "Struct_14099fb20_DAT_1432303b8 layout");
}

namespace {

struct ScrapArray {
    void* unk0;
    long long* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;  // +0x18 (retail passes array+0x18 to 0970/09f0/0a20/0ca0; it was a separate local)
    unsigned int pad1c;
};

static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");

struct IAllocatorFunctor {
    void* vtbl;
    ScrapArray* alloc;
};

struct PageNode {
    char* items[32];
    PageNode* next;
};

struct ScrapQueue {
    void* unk00;
    PageNode* head;
    PageNode** tail;
    PageNode* last;
    PageNode* freeList;
    void* unk28;
    char** readPtr;
    unsigned int count;
    unsigned int pad3C;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct bhkThreadMemorySourceGuard {
    int* tlsPtr;
    int oldVal;
    __forceinline bhkThreadMemorySourceGuard(int* p, int v) : tlsPtr(p), oldVal(*p) {
        *p = v;
    }
    __forceinline ~bhkThreadMemorySourceGuard() {
        *tlsPtr = oldVal;
    }
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

__forceinline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
        }
        dst = src;
        ReleaseRef(old);
    }
}

}  // namespace

extern "C" {

extern unsigned int _tls_index;
extern unsigned char DAT_143258d24;
extern char* DAT_1432303b8;
extern char* DAT_1420bc590;
extern char* DAT_1420bc5a8;
extern char* DAT_143258d40;
extern RefObj* DAT_1420d6920;
extern RefObj* DAT_1420d6928;
extern char vtbl_1417efb40[];
extern char vtbl_1417e1408[];

bool TESModelDB_ExistsIn(const void* name);
void BSTSmartPointer_Release_4da80(char* a);
void* TESWorldSpace_GetTerrainManager(char* p);
const char* dynamic_initializer_for_sMapCloudNIF(char* a1);
void Sky_PreloadWorldMapSkyTextures(void* a1);
char* WorldCameraMode_DetermineMapWorld();
unsigned int sub_1409a0db0(char* a1, const char* a2);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
void BSTArrayBase_dtor_e0ca0(void* a1);
void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);
void ScrapHeapAllocator_Dtor(void* a1);
void DeallocateFromScrapHeap(char* a, void* page);
float BSFixedString_Release(void* a1);
int BSModelDB_Demand_c92c0(const void* a, char** out, void* desc);
int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);
int BSTextureDB_Demand(char* param_1, long long* param_2, unsigned char param_3, char param_4, unsigned int param_5, unsigned char param_6, char param_7);

void sub_14099fb20() {
    if (g_TES_ReleaseWorldSpaceReference_flag) {
        return;
    }

    int* tlsSlot = (int*)(*((char**)__readgsqword(0x58) + _tls_index) + 0x768);
    bhkThreadMemorySourceGuard tlsGuard(tlsSlot, 0x63);

    Sky* mgr = (Sky*)(((Struct_14099fb20_DAT_1432303b8*)g_tes)->sky);

    ScrapQueue queue;
    MemoryManager_GetThreadScrapHeap_e3f00(&queue.unk00);
    queue.head = nullptr;
    queue.tail = &queue.head;
    queue.last = nullptr;
    queue.freeList = nullptr;
    queue.unk28 = nullptr;
    queue.readPtr = nullptr;
    queue.count = 0;

    sub_1409a0db0((char*)&queue, sWorldMapOverlayNormalTexture_MapMenu);
    sub_1409a0db0((char*)&queue, sWorldMapOverlayNormalSnowTexture_MapMenu);
    if (mgr) {
        mgr->CollectTexturePaths((Struct_14040d030*)&queue);
    }

    unsigned int count = queue.count;
    ScrapArray arr;
    arr.unk0 = nullptr;
    arr.data = nullptr;
    arr.cap = 0;
    unsigned int& arrSize = arr.size;
    arrSize = 0;
    BSTArrayBase_ctor((char*)&arrSize);

    {
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417efb40;
        func.alloc = &arr;
        BSTArrayBase_InitialReserve(&arrSize, (void***)&func, count, 8);
        func.vtbl = vtbl_1417e1408;
    }

    PageNode* page = queue.head;
    char** curItem = queue.readPtr;
    char** pageEnd = (char**)&page->next;
    unsigned int rem = queue.count;
    if (rem) {
        do {
            --rem;
            long long itemOut = 0;
            int res = BSTextureDB_Request(*curItem, &itemOut, true, 0, 3, 0, 0);
            if (res == 0 || res == 6) {
                IAllocatorFunctor func;
                func.vtbl = vtbl_1417efb40;
                func.alloc = &arr;
                unsigned int idx = BSTArrayBase_AddUninitialized(&arrSize, &func, arr.cap, 8);
                func.vtbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFF) {
                    arr.data[idx] = itemOut;
                    itemOut = 0;
                }
            }
            BSTSmartPointer_Release_4da80((char*)&itemOut);
            ++curItem;
            if ((uintptr_t)curItem >= (uintptr_t)pageEnd) {
                page = page->next;
                if (page) {
                    curItem = page->items;
                    pageEnd = (char**)&page->next;
                }
            }
        } while (rem);
    }

    TESWorldSpace* obj = (TESWorldSpace*)WorldCameraMode_DetermineMapWorld();
    if (obj && TESWorldSpace_GetTerrainManager((char*)obj)) {
        BGSTerrainManager* sub = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((char*)obj);
        sub->LoadMap();
    }

    if (!g_pBSFadeNode && obj) {
        const char* name = dynamic_initializer_for_sMapCloudNIF((char*)obj);
        if (TESModelDB_ExistsIn(name)) {
            struct {
                unsigned int a;
                unsigned int b;
                unsigned int c;
            } desc = {0, 3, 0x1010001};
            BSModelDB_Demand_c92c0(name, &g_pBSFadeNode, &desc);
        }
    }

    RefObj* ref1 = nullptr;
    RefObj* ref2 = nullptr;
    BSTextureDB_Demand(sWorldMapOverlayNormalTexture_MapMenu, (long long*)&ref1, 1, 0, 3, 0, 0);
    BSTextureDB_Demand(sWorldMapOverlayNormalSnowTexture_MapMenu, (long long*)&ref2, 1, 0, 3, 0, 0);

    AssignRef(g_pRefObj_4, ref1);
    AssignRef(g_pRefObj_5, ref2);

    if (mgr) {
        Sky_PreloadWorldMapSkyTextures(mgr);
    }

    g_TES_ReleaseWorldSpaceReference_flag = 1;

    ReleaseRef(ref2);
    ReleaseRef(ref1);

    long long* dataPtr = arr.data;
    if (dataPtr) {
        if (arrSize) {
            u64 n = arrSize;
            do {
                BSTSmartPointer_Release_4da80((char*)dataPtr);
                ++dataPtr;
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate(&arr);
        arrSize = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrSize);

    if (queue.count) {
        char** rp = queue.readPtr;
        do {
            BSFixedString_Release(rp);
            rp = queue.readPtr + 1;
            queue.readPtr = rp;
            PageNode* h = queue.head;
            if ((uintptr_t)rp >= (unsigned long long)&h->next) {
                PageNode* next = h->next;
                if (h == queue.last) {
                    queue.unk28 = nullptr;
                    queue.readPtr = nullptr;
                    queue.tail = &queue.head;
                    queue.last = nullptr;
                } else {
                    queue.readPtr = (char**)next;
                }
                DeallocateFromScrapHeap((char*)&queue, h);
                queue.head = next;
                rp = queue.readPtr;
            }
            --queue.count;
        } while (queue.count);
    }

    PageNode* h = queue.head;
    if (h) {
        PageNode* next;
        do {
            next = h->next;
            if (h == queue.last) {
                queue.unk28 = nullptr;
                queue.readPtr = nullptr;
                queue.tail = &queue.head;
                queue.last = nullptr;
            } else {
                queue.readPtr = (char**)next;
            }
            DeallocateFromScrapHeap((char*)&queue, h);
            h = next;
            queue.head = next;
        } while (next);
    }

    queue.tail = &queue.head;
    queue.last = nullptr;
    queue.unk28 = nullptr;
    queue.readPtr = nullptr;

    PageNode* fl = queue.freeList;
    if (fl) {
        PageNode* next;
        do {
            next = fl->next;
            DeallocateFromScrapHeap((char*)&queue, fl);
            fl = next;
            queue.freeList = next;
        } while (next);
    }

    ScrapHeapAllocator_Dtor(&queue);
}

}  // extern "C"
