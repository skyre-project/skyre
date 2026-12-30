// name: GFxMovieDefImpl::GetExportedResource  // src: FO4_PDB (order: Scaleform::GFx::MovieDefImpl::GetExportedResource; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 735, here 926)
// sub_140d7f870 -- Scaleform resource-library lookup (GFx resource lib "FindResource" style).
// this+0x38 -> impl; impl+0x18 -> owner; owner+0x40 -> state (lock at +0x138 when +0xd4 < 2, key table at +0x168).
// Looks the key up in the table; on a hit copies/creates the resource reference into *out. On a miss it snapshots
// the child-library array at impl+0x80/+0x88 (excluding `skip`) into a local GArray<GPtr> under impl+0x98 and recurses
// into every child (skip = 0) until one resolves the key.
#include "types/GFxResource.h"
#include "types/Struct_140d7f870.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7f870_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d7f870_unk18 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140d7f870_locked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f870_locked {
    unsigned char _pad_0[0x138];
    unsigned char lock[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f870_locked) == 0x140, "Struct_140d7f870_locked layout");
}

namespace {
// Struct_140d7f870_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7f870_unk38 {
    unsigned char _pad_0[0x18];
    char* dataDef;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned char resourceBinding[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d7f870_unk38) == 0x38, "Struct_140d7f870_unk38 layout");
}

namespace {
// Struct_140d7f870_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f870_ent {
    unsigned char _pad_0[0x8];
    int handleType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f870_ent) == 0x18, "Struct_140d7f870_ent layout");
}

namespace {
// Struct_140d7f870_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f870_state {
    unsigned char _pad_0[0xD4];
    int loadState;  // D4  src: GUESS (low)
    unsigned char _pad_D8[0x60];
    unsigned char lock[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f870_state) == 0x140, "Struct_140d7f870_state layout");
}

namespace {
// Struct_140d7f870_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f870_a2 {
    void* resource;                        // 00  src: GUESS (medium)
    void* resourceBinding;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f870_a2) == 0x10, "Struct_140d7f870_a2 layout");
}
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0: AddRef
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0: Release
extern "C" long long BSTHashMap_BSFixedString_FindIndex(char* tbl, unsigned long long* key);  // 140d7ae60
extern "C" long long GFxResourceBinding_GetResourceData_Locked_80f00(char* self, void** out, unsigned int idx);  // 140d80f00
extern "C" GFxResource* GFxResourceHandle_GetResourceAndBinding(void* self, char* binding);  // 140d80e50
extern "C" void GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(void* arr, void* owner, unsigned long long n);  // 140d81f90
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

namespace {
struct HitRec {  // &v43 is passed to sub_140d80e50 (one stack object)
    int kind;
    void* res;
};
struct PtrArr {
    void** data;
    unsigned long long size;
    unsigned long long cap;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d7f870(GFxMovieDefImpl* movieDef /* src: GUESS (medium) */, Struct_140d7f870_a2* pdata /* src: GUESS (medium) */, unsigned long long bindKey /* src: GUESS (medium) */, void* skipMovie /* src: GUESS (medium) */) {
    Struct_140d7f870_state* state = (Struct_140d7f870_state*)((Struct_140d7f870_unk18*)(((Struct_140d7f870_unk38*)(*(void**)&movieDef->pBindData))->dataDef))->loadData;
    int hitKind = 0;
    HitRec hit;
    hit.kind = 0;
    hit.res = 0;
    Struct_140d7f870_locked* locked = 0;
    if (state->loadState < 2) {
        locked = (Struct_140d7f870_locked*)state;
        EnterCriticalSection(&state->lock);
    }
    Struct_140d7f870* tbl = (Struct_140d7f870*)((Struct_140d7f870_unk18*)(((Struct_140d7f870_unk38*)(*(void**)&movieDef->pBindData))->dataDef))->loadData;
    unsigned long long key = bindKey;
    bool found = false;
    long long idx = BSTHashMap_BSFixedString_FindIndex((char*)&tbl->unk168, &key);
    if (idx >= 0) {
        Struct_140d7f870_ent* ent = (Struct_140d7f870_ent*)(&((unsigned long long*)tbl->unk168)[5 * idx + 4]);
        if (ent) {
            int k = ent->handleType;
            hitKind = k;
            if (!k) {
                void* r = ent->resource;
                hitKind = 0;
                if (r) {
                    GFxResource_AddRef_077d0(r);
                    k = ent->handleType;
                    hitKind = k;
                }
            }
            found = true;
            hit.res = ent->resource;
            hit.kind = k;
        }
    }
    if (locked)
        LeaveCriticalSection(&locked->lock);

    GFxMovieDefImpl__BindTaskData* impl = (GFxMovieDefImpl__BindTaskData*)(*(void**)&movieDef->pBindData);
    bool result;
    if (found) {
        if (hit.kind == 1) {
            GFxResourceBinding_GetResourceData_Locked_80f00((char*)&impl->ResourceBinding_pHeap, (void**)pdata, (unsigned int)(unsigned long long)hit.res);
            result = pdata->resource != 0;
        } else {
            pdata->resourceBinding = &impl->ResourceBinding_pHeap;
            void* r = GFxResourceHandle_GetResourceAndBinding(&hit, (char*)((Struct_140d7f870_unk38*)(*(void**)&movieDef->pBindData))->resourceBinding);
            if (r)
                GFxResource_AddRef_077d0(r);
            if (pdata->resource)
                GFxResource_Release_07fb0(pdata->resource);
            pdata->resource = r;
            result = r != 0;
        }
    } else {
        char* cs = (char*)&impl->ImportSourceLock;
        PtrArr arr;
        arr.data = 0;
        arr.size = 0;
        arr.cap = 0;
        EnterCriticalSection(cs);
        impl = (GFxMovieDefImpl__BindTaskData*)(*(void**)&movieDef->pBindData);
        if (impl->ImportSourceMovies_Size) {
            GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(&arr, &arr, (unsigned long long)impl->ImportSourceMovies_Size);
        }
        unsigned long long i = 0;
        if (impl->ImportSourceMovies_Size) {
            do {
                void* child = ((void**)impl->ImportSourceMovies_Data)[i];
                if (child != skipMovie) {
                    if (child)
                        GFxResource_AddRef_077d0(child);
                    unsigned long long n = arr.size + 1;
                    if (n >= arr.cap)
                        GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(&arr, &arr, n + (n >> 2));
                    arr.size = n;
                    if (child)
                        GFxResource_AddRef_077d0(child);
                    arr.data[n - 1] = child;
                    if (child)
                        GFxResource_Release_07fb0(child);
                }
                impl = (GFxMovieDefImpl__BindTaskData*)(*(void**)&movieDef->pBindData);
                ++i;
            } while (i < (unsigned long long)impl->ImportSourceMovies_Size);
        }
        LeaveCriticalSection(cs);

        result = false;
        unsigned long long n = arr.size;
        unsigned long long j = 0;
        bool hitChild = false;
        while (j < n) {
            void* c = arr.data[j];
            if (c && sub_140d7f870((GFxMovieDefImpl*)c, pdata, bindKey, 0)) {
                hitChild = true;
                break;
            }
            ++j;
        }
        for (unsigned long long k = n; k; --k) {
            void* c = arr.data[k - 1];
            if (c)
                GFxResource_Release_07fb0(c);
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, arr.data);
        result = hitChild;
    }
    if (!hitKind && hit.res)
        GFxResource_Release_07fb0(hit.res);
    return result;
}
