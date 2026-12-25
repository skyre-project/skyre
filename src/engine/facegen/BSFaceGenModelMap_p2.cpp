// BSFaceGenModelMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModelMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenModelMap.cpp.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSFaceGenModelMap.h"
#include "types/BSFaceGenModel.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_140435ea0_Entry_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140435ea0_Entry_a3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140435ea0_Entry_a3) == 0x10, "Struct_140435ea0_Entry_a3 layout");
}

struct BSFaceGenModelMap;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;
extern "C" void* vtbl_1417fffb8[];
extern "C" void* vtbl_1418bfcb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTHashMap_Erase_36700(BSFaceGenModelMap* a1, void* a2);  // 140436700
extern "C" char BSTScatterTable_Insert_36870(void*, void*, void*, void*);  // 140436870
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct Entry {
    void* vftable;
    volatile long refCount;
    uint32_t padC;
    void* model;
    uint64_t tickCount;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline Entry(void* a3) {
        DWORD tc = GetTickCount();
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vftable = vtbl_1418bfcb0;
        model = a3;
        _InterlockedIncrement((volatile long*)((Struct_140435ea0_Entry_a3*)a3)->unk08);
        tickCount = tc;
    }
};

struct EntryPtr {
    Entry* p;
    __forceinline EntryPtr(Entry* e) : p(e) {
        if (e) {
            _InterlockedIncrement(&e->refCount);
        }
    }
    __forceinline ~EntryPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};
}
extern "C" void BSFaceGenModelMeshData_dtor(void* self);  // 140434e90
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct FixedStr_140436100 {
    char* data;
    __forceinline FixedStr_140436100(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr_140436100() { BSFixedString_Release(&data); }
};

struct NiRefObj {
    void* vftable;
    volatile long refCount;
    uint32_t padC;
    void* ptr10;
};

struct EntryHolder {
    NiRefObj* p;
    __forceinline EntryHolder() : p(nullptr) {}
    __forceinline ~EntryHolder() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}

// sub_140435ea0  name: BSFaceGenModelMap::SetAt  // src: FO4_PDB (?SetAt@BSFaceGenModelMap@@QEAAXPEBDPEAVBSFaceGenModel@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.5)
// Inserts or removes a BSFaceGenModelMap::Entry for the given key string.
void BSFaceGenModelMap::SetAt(const char* keyStr /* src: GUESS (medium) */, BSFaceGenModel* model /* src: GUESS (medium) */) {
    SKD_FN(140435ea0);
    if (keyStr && *keyStr) {
        FixedStr key(keyStr);  // src: GUESS (high)
        if (model) {
            Entry* e = new Entry((void*)model);  // src: GUESS (medium)
            EntryPtr sp(e);  // src: GUESS (medium)
            {
                // Map lock lives at +0x30; held while the entry is inserted.
                LockGuard lg((char*)&this->lock);  // src: GUESS (medium)
                BSTScatterTable_Insert_36870(
                    (char*)SCATTER_BODY(&this->map), &key.data, &sp.p, &e);
            }
        } else {
            BSTHashMap_Erase_36700(this, &key.data);
        }
    }
}

// sub_140436100  name: BSFaceGenModelMap::GetAt  // src: FO4_PDB (?GetAt@BSFaceGenModelMap@@QEBA_NPEBDAEAV?$NiPointer@VBSFaceGenModel@@@@AEAV?$BSTSmartPointer@VBSFaceGenModelMeshData@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.7)
// Looks up a BSFaceGenModelMap entry by name and outputs its model and inner data smart pointers.
bool BSFaceGenModelMap::GetAt(const char* name /* src: GUESS (high) */, void* outModel__p, volatile long** outInner /* src: GUESS (medium) */) {
    SKD_FN(140436100);
    NiRefObj** outModel /* src: GUESS (medium) */ = (NiRefObj**)outModel__p;
    bool result = false;  // src: GUESS (high)
    if (name && *name) {
        EntryHolder entry;
        bool found;  // src: GUESS (high)
        {
            FixedStr_140436100 key(name);
            found = this->FindAndAssign((long long*)&key.data, (long long**)&entry.p);
        }
        if (found) {
            NiRefObj* oldModel = *outModel;  // src: GUESS (medium)
            NiRefObj* newModel = (NiRefObj*)entry.p->ptr10;  // src: GUESS (medium)
            if (oldModel != newModel) {
                if (newModel) {
                    _InterlockedIncrement(&newModel->refCount);
                }
                *outModel = newModel;
                if (oldModel && _InterlockedExchangeAdd(&oldModel->refCount, -1) == 1) {
                    ((NiRefObject*)oldModel)->DeleteThis();
                }
            }
            volatile long* newInner = (volatile long*)(*outModel)->ptr10;  // src: GUESS (medium)
            volatile long* oldInner = *outInner;  // src: GUESS (medium)
            if (newInner != oldInner) {
                if (newInner) {
                    _InterlockedIncrement(newInner);
                }
                *outInner = newInner;
                if (oldInner && _InterlockedDecrement(oldInner) == 0) {
                    BSFaceGenModelMeshData_dtor((char*)oldInner);
                    operator_delete_sized((void*)(oldInner), 0x28);
                }
            }
            result = true;
        }
    }
    return result;
}
