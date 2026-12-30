// BSFaceGenDB__TRI__QueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__TRI__QueuedHandles.h
#include "types/BSFaceGenDB__TRI__QueuedHandles.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140428340.h"
#include "types/Struct_140ec9c20.h"
#include "types/TESModel.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_14042d8f0.h"
struct QueuedFile;
extern "C" char DAT_1418bf758[];
extern "C" char DAT_1418bf7f8[];
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* p);  // 140fc79a0
extern "C" long long BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(void* p, char b);  // 140434ae0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* a);  // 140ecd3f0
extern "C" void* vtbl_1418bf758[];
extern "C" void* vtbl_1418bf7f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct Base0 {
    void* vt0;
    char pad[0x30];
    __forceinline ~Base0() { QueuedFile_dtor_c79a0((QueuedFile*)&vt0); }
};
struct Base38 {
    void* vt38;
    char pad[0x18];
    __forceinline ~Base38() { BSResource_IEntryDB_PostFlushNotify_dtor(&vt38); }
};
struct Mem58 {
    char pad[0x28];
    __forceinline ~Mem58() { BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(pad, 1); }
};
struct Mem80 {
    char pad[0x8];
    __forceinline ~Mem80() { BSTArrayBase_dtor_e0ca0(pad); }
};
struct QueuedHandles : Base0, Base38 {
    Mem58 m58;
    Mem80 m80;
    __forceinline ~QueuedHandles() {
        vt0 = vtbl_1418bf758;
        vt38 = vtbl_1418bf7f8;
    }
};
}
namespace {
// Struct_140428340_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428340_mgr {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryTable[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140428340_mgr) == 0x118, "Struct_140428340_mgr layout");
}
namespace {
// Struct_140428340_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428340_owner {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140428340_owner) == 0x22C, "Struct_140428340_owner layout");
}
// Opaque_140428340_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140428340_arg;
namespace {
// Struct_140428340_cachedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428340_cachedRef {
    unsigned char _pad_0[0xC];
    unsigned int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140428340_cachedRef) == 0x10, "Struct_140428340_cachedRef layout");
}
// sub_140428340: resolves a mesh path via the vfunc at +0x20 and the mesh cache, then releases the cached ref.
struct Entry;
struct Table;
struct Key;
extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2bbb0(void* t, const void* key);  // 14042bbb0
extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int param3);  // 14042ee60
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void sub_14042bf50(void* self, void* slot, bool flag, void* arg);
extern "C" int BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry(char* self, char* buf, void* r, long long* out, unsigned int flag, void* options);  // 14042fe60
extern "C" char* BSFaceGenUtils_GetAsTRIFile(void* dst, const char* src);  // 14043d130
extern "C" char* DAT_1431e1180;
extern "C" void* DAT_142079500;
// sub_140434934: adjustor thunk (-0x38) to QueuedHandles scalar deleting destructor (sub_140434a40)
struct BSFaceGenDB__TRI__QueuedHandles;
struct Opaque_140434934_a1;
struct QueuedHandles_140434934;
extern "C" BSFaceGenDB__TRI__QueuedHandles* BSFaceGenDB_TRI_QueuedHandles_delete_34a40(BSFaceGenDB__TRI__QueuedHandles* self, unsigned int flags);  // 140434a40
namespace {
// Struct_14042bf50_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042bf50_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int defaultPriority;  // 30  src: GUESS (low)
};
}
namespace {
// Struct_14042bf50_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042bf50_mgr_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042bf50_mgr_2) == 0x200, "Struct_14042bf50_mgr_2 layout");
}
namespace {
// Struct_14042bf50_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042bf50_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042bf50_mgr) == 0x200, "Struct_14042bf50_mgr layout");
}
namespace {
// Struct_14042bf50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042bf50_slot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042bf50_slot) == 0x8, "Struct_14042bf50_slot layout");
}
namespace {
// Struct_14042bf50_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042bf50_arr {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042bf50_arr) == 0x30, "Struct_14042bf50_arr layout");
}
namespace {
// Struct_14042bf50_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042bf50_elem {
    long long entry;                    // 00  src: GUESS (medium)
    long long name;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042bf50_elem) == 0x10, "Struct_14042bf50_elem layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417ff7a0[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
// 140eb1100
namespace {
struct AllocFunctor {
    void* vtbl;
    char* array;
};
}

// sub_140434760  name: BSFaceGenDB::TRI::QueuedHandles::~QueuedHandles  // src: FO4_PDB (??1QueuedHandles@TRI@BSFaceGenDB@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.3 above the next one)
// sub_140434760: QueuedHandles teardown: reset vtables, release members at +0x58/+0x80/+0x38, tail-call base.
void* BSFaceGenDB__TRI__QueuedHandles::Destruct_140434760(long long unused /* src: GUESS (low) */) {
    SKD_FN(140434760);
    try {
        // reset the primary vtable before releasing members
        (*(void**)this) = BSFaceGenDB_TRI_QueuedHandles_vftable;
        *(void**)&this->unk38 = BSFaceGenDB_TRI_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
        BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0((char*)this + 0x58, true);
        BSTArrayBase_dtor_e0ca0((char*)this + 0x80);
        BSResource_IEntryDB_PostFlushNotify_dtor((void**)this + 7);
        return QueuedFile_dtor_c79a0((QueuedFile*)this);
    } catch (...) {
        throw;
    }
}

// sub_140434a40  name: BSFaceGenDB::TRI::QueuedHandles::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedHandles@TRI@BSFaceGenDB@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenDB::TRI::QueuedHandles)
// Scalar deleting destructor for BSFaceGenDB::TRI::QueuedHandles.
BSFaceGenDB__TRI__QueuedHandles* BSFaceGenDB__TRI__QueuedHandles::Destruct_140434a40(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140434a40);
    QueuedHandles* self /* src: GUESS (high) */ = (QueuedHandles*)this;
    self->QueuedHandles::~QueuedHandles();
    // Bit 0 of flags requests freeing the object's 0x88-byte allocation.
    if (flags & 1) {
        operator_delete_sized(self, 0x88);
    }
    return (BSFaceGenDB__TRI__QueuedHandles*)self;  // src: GUESS (low)
}

// sub_140428340  name: BSFaceGenDB::TRI::QueuedHandles::AddRequest  // src: FO4_PDB (order: between 1404282c0 and 140428520; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 726, here 468)
long long BSFaceGenDB__TRI__QueuedHandles::AddRequest(TESModel* model /* src: GUESS (medium) */, void* arg__p) {
    SKD_FN(140428340);
    Struct_140428340* out /* src: GUESS (low) */ = (Struct_140428340*)this;
    Opaque_140428340_arg* arg /* src: GUESS (low) */ = (Opaque_140428340_arg*)arg__p;
    long long res;  // src: GUESS (low)
    char* modelPath;  // src: GUESS (high)
    long long flagBits;  // src: GUESS (low)
    Struct_140428340_mgr* mgr;  // src: GUESS (medium)
    char* resolved;  // src: GUESS (medium)
    Struct_140ec9c20* key;  // src: GUESS (medium)
    Struct_140428340_cachedRef* cachedRef = 0;  // src: GUESS (medium)
    char tmpStr1[16];  // src: GUESS (low)
    char tmpStr2[8];  // src: GUESS (low)
    char keyBuf[16];  // src: GUESS (low)
    char pathBuf[272];  // src: GUESS (medium)
    char fullPath[264];  // src: GUESS (medium)

    res = (long long)model->GetModel();
    if (!res || !*(char*)res)
        return res;  // src: GUESS (low)
    modelPath = (char*)model->GetModel();
    resolved = BSResource_PrepareName(fullPath, 0x104u, modelPath, "meshes\\");
    BSFaceGenUtils_GetAsTRIFile(pathBuf, resolved);
    cachedRef = 0;
    flagBits = (long long)(out->unk10) >> 0x10;
    mgr = (Struct_140428340_mgr*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;
    key = (Struct_140ec9c20*)BSResource_ID_ctor(keyBuf, pathBuf);
    res = (long long)BSResource_EntryDB_GetOrCreateEntry_2bbb0(&mgr->entryTable, key);  // src: GUESS (low)
    if (res) {
        res = BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry((char*)&mgr->entryDatabase, pathBuf, (void*)res, (long long*)&cachedRef, (unsigned int)(unsigned char)flagBits, arg);  // src: GUESS (low)
        if ((int)res == 6) {
            ((void (*)(void))BSResource_IEntryDB_QRequestQueuedCB_instance)();
            BSFixedString_ctor_b0f90(tmpStr1, pathBuf);
            sub_14042bf50(out, &cachedRef, true, tmpStr1);
            BSFixedString_Release(tmpStr1);  // retail 0x140428463: rcx = &temp
        } else if ((int)res == 0) {
            BSFixedString_ctor_b0f90(tmpStr2, pathBuf);
            sub_14042bf50(out, &cachedRef, false, tmpStr2);
            BSFixedString_Release(tmpStr2);  // retail 0x140428494: rcx = &temp
        }
    }
    if (cachedRef) {
        Struct_140428340_owner* owner = (Struct_140428340_owner*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
        unsigned int refCount = cachedRef->refCount;  // src: GUESS (medium)
        unsigned int expected;  // src: GUESS (low)
        // lock-free refcount release; 0x30000001 is the sentinel state
        do {
            for (;;) {
                expected = refCount;
                if (refCount == 0x30000001u)
                    break;
                refCount = _InterlockedCompareExchange((volatile long*)&cachedRef->refCount, refCount - 1, refCount);
                if (refCount == expected) {
                    return refCount;
                }
            }
            refCount = _InterlockedCompareExchange((volatile long*)&cachedRef->refCount, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001u);
        BSResource_EntryQueue_Push_2ee60(&owner->releaseQueue, cachedRef, owner->unk228 + 1);
    }
    return res;  // src: GUESS (low)
}

// sub_140434934  name: BSFaceGenDB::TRI::QueuedHandles::`vector deleting destructor'  // src: LE_MAP (??_EQueuedHandles@TRI@BSFaceGenDB@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenDB::TRI::QueuedHandles (+0x38))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140434934: adjustor thunk (-0x38) to QueuedHandles scalar deleting destructor (sub_140434a40)
void* BSFaceGenDB__TRI__QueuedHandles::sub_140434934(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140434934);
    Opaque_140434934_a1* subobject = (Opaque_140434934_a1*)this;
    return BSFaceGenDB_TRI_QueuedHandles_delete_34a40((BSFaceGenDB__TRI__QueuedHandles*)((char*)subobject - 0x38), deleteFlags);
}

// sub_14042bf50  name: BSFaceGenDB::TRI::QueuedHandles::AddTRIEntry  // src: GUESS (confidence: low) (appends {handle, name copy} pairs to a 16-byte-element array at self+0x58, transferring ownership an)
// Appends {*slot, copy of *name} to the small-array at self+0x58 (16-byte elements), transferring ownership of
// *slot into it; then drops the local reference (an entry still in state 0x30000001 is handed to the
// manager's queue instead of being decremented). Bumps self+0x50 when flag is set.
void BSFaceGenDB__TRI__QueuedHandles::AddTRIEntry(void* slot__p, bool flag /* src: GUESS (high) */, void* name /* src: GUESS (high) */) {
    SKD_FN(14042bf50);
    Struct_14042bf50_slot* slot /* src: GUESS (high) */ = (Struct_14042bf50_slot*)slot__p;
    long long entry = (long long)slot->entry;
    if (!entry)
        return;
    slot->entry = 0;
    char* nameCopy;  // src: GUESS (medium)
    BSFixedString_ctor_b1040(&nameCopy, name);
    Struct_14042bf50_arr* arr = (Struct_14042bf50_arr*)&this->triEntries[0];  // src: GUESS (medium)
    AllocFunctor f;  // src: GUESS (medium)
    f.vtbl = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    f.array = (char*)arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacityFlags & 0x7FFFFFFFu, 0x10);  // src: GUESS (medium)
    f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    char* data = ((int)arr->capacityFlags >= 0) ? (char*)arr->entries : (char*)&arr->entries;  // src: GUESS (medium)
    Struct_14042bf50_elem* elem = &((Struct_14042bf50_elem*)data)[(unsigned long long)idx];  // src: GUESS (medium)
    elem->entry = entry;
    entry = 0;  // retail 0x14042bff9: the local handle is moved into the element (nulled), so the release below is a no-op
    BSFixedString_ctor_b1040(&elem->name, &nameCopy);
    BSFixedString_Release(&nameCopy);
    // release the (moved-from) local reference -- releasing the entry here dropped the array's reference: the TRI
    // entry died while the array / BSFaceGenModel data still held it (stale releases into reused 0x30 blocks)
    if (!entry) {
        if (flag)
            ++this->unk50;
        return;
    }
    volatile long* rc = (volatile long*)&((Struct_14042d8f0*)entry)->stateAndRefCount;  // src: GUESS (medium)
    long cur = *rc;  // src: GUESS (medium)
    for (;;) {
        long seen = cur;  // src: GUESS (low)
        if (cur == 0x30000001) {
            long old = _InterlockedCompareExchange(rc, 0x40000000L, cur);  // src: GUESS (low)
            if (old != cur) {
                cur = old;
                continue;
            }
            Struct_14042bf50_mgr* mgr = (Struct_14042bf50_mgr*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
            BSResource_EntryQueue_Push_2ee60(&mgr->entryQueue, (char*)entry, ((Struct_14042bf50_unk1F8*)(((Struct_14042bf50_mgr_2*)mgr)->entryQueue))->defaultPriority + 1);
            break;
        }
        long old = _InterlockedCompareExchange(rc, cur - 1, cur);  // src: GUESS (low)
        cur = old;
        if (old == seen)
            break;
    }
    if (flag)
        ++this->unk50;
}
