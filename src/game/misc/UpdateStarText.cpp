// UpdateStarText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UpdateStarText.h
#include "types/MemoryManager.h"
#include "types/NiCamera.h"
#include "types/UpdateStarText.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_ArrayBase_src: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ArrayBase_src {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}
namespace {
struct EhScope {
    char* s; /* src: GUESS (low) */
    ~EhScope() { _ReadWriteBarrier(); }
};
}
struct ScrapArray;
extern "C" char DAT_141980358[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapArray /* src: GUESS (medium) */);  // 140ce11f0
extern "C" void BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(void* mem /* src: GUESS (medium) */);  // 14093b930
// Opaque_140981940_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140981940_a2;
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141980358[];
namespace {

struct GFxValueElem {
    void* mgr;
    uint32_t type;
    uint32_t pad;
    int* data;
};

struct AllocFunctor {
    void* vt;
    void* alloc;
    __forceinline AllocFunctor(void* vt_in, void* a) : vt(vt_in), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vt = vtbl_1417e1408;
    }
};

struct ArrayBase {
    char d[4];
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(d);
    }
    __forceinline ~ArrayBase() {}
};

struct HeapAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline HeapAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HeapAlloc() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
        }
    }
};

struct SmallSharedArray {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint32_t pad;
    ArrayBase base;
    __forceinline SmallSharedArray() : a(0), b(0), c(0), base() {}
    __forceinline ~SmallSharedArray() {}
};

struct ValueArray : HeapAlloc, ArrayBase {
    uint32_t pad2;
    __forceinline ValueArray(const ValueArray* src) : HeapAlloc(), ArrayBase() {
        void* vt_alloc = vtbl_1417e16e8;
        {
            AllocFunctor f(vt_alloc, (HeapAlloc*)this);
            uint32_t src_size = ((Struct_ArrayBase_src*)src)->unk10;
            BSTArrayBase_InitialReserve((ArrayBase*)this, (void***)&f, src_size, 0x18);
        }
        uint32_t count = ((Struct_ArrayBase_src*)src)->unk10;
        if (count) {
            GFxValueElem* cur = (GFxValueElem*)src->data;
            GFxValueElem* end = cur + count;
            if (cur != end) {
                for (; cur != end; ++cur) {
                    unsigned idx;
                    {
                        AllocFunctor f(vt_alloc, (HeapAlloc*)this);
                        idx = BSTArrayBase_AddUninitialized((unsigned*)(ArrayBase*)this, (IAllocatorFunctor*)&f, this->cap, 0x18);
                    }
                    if (idx != 0xFFFFFFFF) {
                        GFxValueElem* dst = (GFxValueElem*)this->data + idx;
                        dst->mgr = 0;
                        dst->type = cur->type;
                        int* vdata = cur->data;
                        dst->data = vdata;
                        if ((cur->type >> 6) & 1) {
                            void* m = cur->mgr;
                            dst->mgr = m;
                            GFxValue_ObjectInterface_ObjectAddRef(m, (char*)dst, vdata);
                        }
                    }
                }
            }
        }
    }
    __forceinline void Clear() {
        GFxValueElem* p = (GFxValueElem*)this->data;
        if (p) {
            uint32_t n = *(uint32_t*)this->d;
            if (n) {
                uint64_t rem = n;
                do {
                    if ((p->type >> 6) & 1) {
                        GFxValue_ObjectInterface_ObjectRelease(p->mgr, (char*)p, p->data);
                        p->mgr = 0;
                    }
                    ++p;
                    --rem;
                } while (rem);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            *(uint32_t*)this->d = 0;
        }
    }
    __forceinline ~ValueArray() {
        Clear();
    }
};

struct RefTarget {
    void* vt;
    volatile long refCount;
};

struct SmartPtr {
    RefTarget* p;
    __forceinline SmartPtr(RefTarget* const* other) : p(*other) {
        RefTarget* v = *other;
        if (v) {
            _InterlockedIncrement(&v->refCount);
        }
        p = v;
    }
    __forceinline ~SmartPtr() {}
};

struct UpdateStarText_140981940 {
    void* vt;
    SmallSharedArray unk08;
    ValueArray arr28;
    SmartPtr ptr40;
    uint32_t unk48;
    uint32_t pad4C;

    __forceinline UpdateStarText_140981940(const ValueArray* a2, RefTarget* const* a3)
        : vt(vtbl_141980358), unk08(), arr28(a2), ptr40(a3), unk48(0) {
        arr28.Clear();
    }
};

}

// sub_140981f30  name: UpdateStarText::~UpdateStarText  // src: GUESS (confidence: medium) (resets vtable first, frees per-entry heap slots, releases refcounted member, destroys members, like )
// UpdateStarText teardown: reset vtable, drain array entries, release refcount, dtor member, free scrap array.
void UpdateStarText::Destruct() {
    SKD_FN(140981f30);
    EhScope guard{((char*)this)};  // src: GUESS (medium)
    *(void**)this = UpdateStarText_vftable;
    for (unsigned int index = 0; index < this->unk20; index = index + 1) {  // src: GUESS (high)
        char* entries = (char*)this->unk10;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate(*(unsigned long long*)(entries + 8 * (unsigned long long)index));
    }
    NiCamera* refObj = this->camera;  // src: GUESS (low)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(&this->unk28);
    if (this->unk10) {
        BSScrapArrayAllocator_Deallocate(&this->unk08);
        this->unk20 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0();
    }
}

// sub_140981940  name: UpdateStarText::UpdateStarText  // src: GUESS (confidence: high) (placement-new of UpdateStarText, sets vtable, copies GFxValue array, caller is UpdatePerkText)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140981940: UpdateStarText constructor
void* UpdateStarText::Construct_140981940(void* a2__p, void* const* targetPtrs /* src: GUESS (low) */) {
    SKD_FN(140981940);
    void* self = (void*)this;
    const Opaque_140981940_a2* entryArray = (const Opaque_140981940_a2*)a2__p;
    __assume(self != nullptr);
    return new (self) UpdateStarText_140981940((const ValueArray*)entryArray, (RefTarget* const*)targetPtrs);
}
