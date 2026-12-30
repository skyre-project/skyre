// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/Struct_140fcb560.h"
#include "types/BSFaceGenNiNode.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/TESNPC.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESRace.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403c3b70_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c3b70_DAT_143230778 {
    unsigned char _pad_0[0x40];
    char* actorBase;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c3b70_DAT_143230778) == 0x48, "Struct_1403c3b70_DAT_143230778 layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14209c9d0[];
extern "C" char* DAT_143230778;
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Obj10 {
    uint64_t a;
    uint64_t b;
    __forceinline Obj10() : a(0), b(0) {}
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p, size_t sz) { operator_delete_sized(p, sz); }
};

struct Elem8 {
    uint64_t v;
    static void* operator new[](size_t sz) { return MMAlloc(sz); }
};

#pragma pack(push, 4)  // retail: p2 at +0x4c, Obj5C allocated 0x5c; 8-aligned p2 sat at +0x50 (0x60)
struct Part4C {
    uint64_t q[9];
    uint32_t d;
};

struct Part10 {
    uint64_t h0;
    uint64_t h1;
};

struct Obj5C {
    Part4C p1;
    Part10 p2;
    __forceinline Obj5C() {
        uint64_t f2 = 0x7f7fffff7f7fffffULL;
        p1.q[0] = f2;
        p1.q[1] = f2;
        p1.q[2] = f2;
        p1.q[3] = f2;
        p1.q[4] = f2;
        p1.q[5] = f2;
        p1.q[6] = f2;
        p1.q[7] = f2;
        p1.q[8] = f2;
        p1.d = 0x7f7fffffU;
        p2.h0 = ~0ULL;
        p2.h1 = ~0ULL;
    }
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p, size_t sz) { operator_delete_sized(p, sz); }
};
#pragma pack(pop)

}
extern "C" {
char TESNPC_GetNumBaseOverlays(void*);
char TESNPC_QueueHead(void*, void*, void*);
void TESNPC_ClearHead(void*);
void QueueNiRefObjectForDeferredRelease(void*);
long long TESRace_CreateHead(void*, void*, void*, bool, int);
extern char DAT_1420b06b8;
extern char* DAT_143230778;
}
namespace {

struct RefObj {
    virtual void v0();
    virtual void Destroy();
    volatile long refs;
};

static __forceinline void Release(RefObj* o) {
    if (_InterlockedExchangeAdd(&o->refs, -1) == 1)
        o->Destroy();
}

struct Holder {
    RefObj* p;
    Holder(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refs);
    }
    ~Holder() {
        if (p)
            Release(p);
    }
};

}
extern "C" {
void BSCRC32_CRC_8Bytes(unsigned*, void*);
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void BSTArrayHeapAllocator_Deallocate(void*);
void BSTArrayHeapAllocator_dtor(void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSTScatterTable_Insert_cab00(void*, void*, void*, void*, void*);
void operator_delete_sized(void*, size_t);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
}
__declspec(dllimport) int* _errno(void);
__declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

struct Entry {
    void* key;
    void* val;
    Entry* next;
};

struct Map {
    unsigned a;
    unsigned mask;
    unsigned freeCount;
    unsigned b;
    Entry* sentinel;
    void* c;
    Entry* table;
};

struct Node {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    Node() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};

struct Functor {
    void* vt;
    void* arr;
};

}
extern "C" Map DAT_14209c8c0;

// sub_1403bdfc0  name: TESNPC::CopyHeadData  // src: FO4_PDB (?CopyHeadData@TESNPC@@QEAAXPEBV1@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403bdfc0: copies sub-objects (+0x1c8, +0x238 array, +0x258 bounds/handles) and links source at +0x1f0
void TESNPC::CopyHeadData(TESNPC* src /* src: GUESS (high) */) {
    SKD_FN(1403bdfc0);
    this->ClearHeadParts();

    Obj10* srcHeadData = (Obj10*)src->headRelatedData;  // src: GUESS (medium)
    if (srcHeadData && (srcHeadData->a || srcHeadData->b)) {
        Obj10* dstHeadData = (Obj10*)this->headRelatedData;  // src: GUESS (medium)
        if (!dstHeadData) {
            dstHeadData = new Obj10();
            this->headRelatedData = dstHeadData;
        }
        Obj10* srcCopy = (Obj10*)src->headRelatedData;  // src: GUESS (medium)
        dstHeadData->a = srcCopy->a;
        dstHeadData->b = srcCopy->b;
    } else {
        Obj10* dstHeadData = (Obj10*)this->headRelatedData;  // src: GUESS (medium)
        if (dstHeadData) {
            operator_delete_sized(dstHeadData, 0x10);
            this->headRelatedData = nullptr;
        }
    }

    this->bodyTintColor.red = src->bodyTintColor.red;
    this->bodyTintColor.green = src->bodyTintColor.green;
    this->bodyTintColor.blue = src->bodyTintColor.blue;

    uint8_t cnt = src->numHeadParts;
    this->numHeadParts = cnt;
    if (cnt) {
        *(Elem8**)&this->headParts = new Elem8[cnt];
        for (uint32_t i = 0; i < *(uint8_t*)&this->numHeadParts; ++i) {
            ((uint64_t*)this->headParts)[i] = ((uint64_t*)src->headParts)[i];
        }
    }

    Obj5C* dstFace = (Obj5C*)this->faceData;  // src: GUESS (medium)
    if ((char*)dstFace != g_TESNPC_data_2) {
        operator_delete_sized(dstFace, 0x5c);
    }

    if ((char*)src->faceData != g_TESNPC_data_2) {
        Obj5C* newFace = new Obj5C();  // src: GUESS (medium)
        this->faceData = newFace;
        newFace->p1 = ((Obj5C*)src->faceData)->p1;
        ((Obj5C*)this->faceData)->p2 = ((Obj5C*)src->faceData)->p2;
    } else {
        this->faceData = g_TESNPC_data_2;
    }

    // Global ref used to detect whether this is the referenced object; then link source.
    TESObjectREFR* playerRef = (TESObjectREFR*)g_pPlayer;  // src: GUESS (low)
    if (!playerRef || (char*)this != (char*)playerRef->data.objectReference) {
        this->faceNPC = src;
    }
}

// sub_1403c3b70  name: TESNPC::InitHead  // src: LE_MAP (?InitHead@TESNPC@@QAEXAAV?$NiPointer@VBSFaceGenNiNode@@@@AAV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@2@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 8.3)
// sub_1403c3b70 - when the form's flag word has bit 1 set, give the (possibly
// redirected) target a chance to handle the held ref-counted object; if the
// target declines and the object is not the player-owned one, hand the ref to
// a temp holder, drop the caller's reference, notify, then forward the object
// to the base handler.
long long TESNPC::InitHead(BSFaceGenNiNode* heldRef__p, Struct_140fcb560* arg /* src: GUESS (low) */) {
    SKD_FN(1403c3b70);
    RefObj** heldRef /* src: GUESS (medium) */ = (RefObj**)heldRef__p;
    // race form is the one whose flag word at +0x108 gates the handler
    TESRace* raceForm = this->race;  // src: GUESS (medium)
    if ((raceForm->data.flags & 2) == 0)
        return (long long)raceForm;

    // GetNumBaseOverlays (sub_1403c8d90)
    int baseOverlays = TESNPC_GetNumBaseOverlays(this);  // src: GUESS (low)
    TESNPC* target = this;  // src: GUESS (medium)
    if (this->faceNPC)
        target = this->faceNPC;

    if (bUseFaceGenPreprocessedHeads_General) {
        if (!baseOverlays) {
            if (TESNPC_QueueHead(target, heldRef, arg))
                return 1;
        }
        if (bUseFaceGenPreprocessedHeads_General && ((char*)this) != ((Struct_1403c3b70_DAT_143230778*)g_pPlayer)->actorBase && !baseOverlays) {
            {
                Holder tempHolder(*heldRef);  // src: GUESS (medium)
                QueueNiRefObjectForDeferredRelease(&tempHolder.p);
            }
            RefObj* heldObj = *heldRef;  // src: GUESS (medium)
            if (heldObj) {
                *heldRef = 0;
                Release(heldObj);
            }
            TESNPC_ClearHead(this);
        }
    }
    return TESRace_CreateHead(this->race, heldRef, target, true, 0);
}

// sub_1403c8e10  name: TESNPC::SetAlternateHeadPartList  // src: FO4_PDB (?SetAlternateHeadPartList@TESNPC@@SAXPEBV1@PEAPEAVBGSHeadPart@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 8.5)
// sub_1403c8e10 - maintain a global key -> pointer-array hash map. With n > 0
// the n supplied pointers are appended to the key's array (creating the array
// node and inserting it into the map when missing); with n == 0 the key's node
// is unlinked from the map (scatter-table erase) and destroyed.
void TESNPC::SetAlternateHeadPartList(void** vals, unsigned n) {
    SKD_FN(1403c8e10);
    if (!this)
        return;

    TESNPC* keyslot = this;
    u64 cnt = n;
    Node* node = 0;
    unsigned h;

    BSCRC32_CRC_8Bytes(&h, this);
    if (g_TESNPC_SetAlternateHeadPartList_data.table) {
        Entry* e = g_TESNPC_SetAlternateHeadPartList_data.table + (h & (g_TESNPC_SetAlternateHeadPartList_data.mask - 1));
        if (e->next) {
            Entry* sent = g_TESNPC_SetAlternateHeadPartList_data.sentinel;
            for (;;) {
                if (e->key == (void*)this) {
                    node = (Node*)e->val;
                    break;
                }
                e = e->next;
                if (e == sent)
                    break;
            }
        }
    }

    if (n) {
        if (node) {
            if (node->data) {
                BSTArrayHeapAllocator_Deallocate(node);
                node->size = 0;
            }
        } else {
            node = new Node();
            Node* tmp = node;
            BSTScatterTable_Insert_cab00(&g_TESNPC_SetAlternateHeadPartList_data, &keyslot, &tmp, &tmp, node);
        }
        do {
            Functor f;
            f.vt = vtbl_1417e16e8;
            f.arr = node;
            unsigned idx = BSTArrayBase_AddUninitialized(&node->size, &f, node->cap, 8);
            f.vt = vtbl_1417e1408;
            if (idx != 0xFFFFFFFF)
                ((void**)node->data)[idx] = *vals;
            ++vals;
            --cnt;
        } while (cnt);
    } else if (node) {
        BSCRC32_CRC_8Bytes(&h, this);
        if (g_TESNPC_SetAlternateHeadPartList_data.table) {
            Entry* e = g_TESNPC_SetAlternateHeadPartList_data.table + (h & (g_TESNPC_SetAlternateHeadPartList_data.mask - 1));
            if (e->next) {
                Entry* prev = 0;
                Entry* sent = g_TESNPC_SetAlternateHeadPartList_data.sentinel;
                for (;;) {
                    if (e->key == (void*)this) {
                        node = (Node*)e->val;
                        Entry* nx = e->next;
                        if (nx == sent) {
                            if (prev)
                                prev->next = sent;
                            e->next = 0;
                        } else {
                            e->next = 0;
                            if (nx) {
                                e->key = nx->key;
                                e->val = nx->val;
                                e->next = nx->next;
                            } else {
                                e->key = 0;
                                e->val = 0;
                                e->next = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            nx->next = 0;
                        }
                        ++g_TESNPC_SetAlternateHeadPartList_data.freeCount;
                        break;
                    }
                    prev = e;
                    e = e->next;
                    if (e == sent)
                        break;
                }
            }
        }
        if (node) {
            if (node->data) {
                BSTArrayHeapAllocator_Deallocate(node);
                node->size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&node->size);
            BSTArrayHeapAllocator_dtor(node);
            Node::operator delete(node, 0x18);
        }
    }
}
