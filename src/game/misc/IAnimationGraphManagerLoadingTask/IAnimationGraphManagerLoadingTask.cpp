// IAnimationGraphManagerLoadingTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerLoadingTask.h
#include "types/_nested.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/IAnimationGraphManagerLoadingTask.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1405547e0_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405547e0_unk98_el {
    unsigned char filename[0x118];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140554990_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140554990_unk98_el {
    unsigned char projectFilename[0x118];  // 00  src: GUESS (medium)
};
}

namespace {
}

namespace {
// Struct_1405547e0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405547e0_entry {
    unsigned char _pad_0[0x8];
    unsigned short length;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x10E];
};
static_assert(sizeof(Struct_1405547e0_entry) == 0x118, "Struct_1405547e0_entry layout");
}

namespace {
// Struct_1405547e0_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405547e0_p1 {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405547e0_p1) == 0x110, "Struct_1405547e0_p1 layout");
}

namespace {
// Struct_140554990_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140554990_tmp {
    long long allocator;                    // 00  src: GUESS (low)
    long long entries;                    // 08  src: GUESS (medium)
    int capacity;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140554990_tmp) == 0x18, "Struct_140554990_tmp layout");
}

namespace {
// Struct_140554fe0_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140554fe0_DAT_14219e5e8 {
    unsigned char _pad_0[0xB0];
    char* backgroundProcessThread;  // B0  src: GUESS (low) (field of ModelLoader)
};
static_assert(sizeof(Struct_140554fe0_DAT_14219e5e8) == 0xB8, "Struct_140554fe0_DAT_14219e5e8 layout");
}

// Opaque_140554f00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554f00_ctx;

// Opaque_140554f00_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554f00_param3;

// Opaque_140554f00_param4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554f00_param4;

// Opaque_140554990_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554990_entries;

// Opaque_140554990_loader: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554990_loader;
extern "C" char DAT_1418eb2b0[];
extern "C" char DAT_1418eb360[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void QueueData_dtor(char* a);  // 14019aa10
struct Loader;
struct Source;
struct ScrapArray;
struct BSStringPool__Entry;
extern "C" bool IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(Loader* self, Source* src);  // 1405537e0
extern "C" unsigned sub_140555e40(clib::BSScrapArray<void>* self, char* nameSource);
extern "C" char* BSTArrayBase_ctor(char* scrapObj /* src: GUESS (low) */);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct Scrap {
    unsigned int n;
    unsigned int pad[3];
    __forceinline ~Scrap() {
        n = 0;
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this);
    }
};
}
namespace {
struct ScrapGuard {
    char d[0x10];
    ScrapGuard() { BSTArrayBase_ctor(d); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(); }
};
}
extern "C" void BShkbHkxDB_QueuedHandles_ctor_c5560(char* self, unsigned int a, unsigned int b);  // 140bc5560
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_14019a060(void* a);
typedef unsigned int u32;
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void AnimationSystemUtils_QueueAnimationsForProject_46910(const char*, void*, void*, void*);  // 140546910
extern "C" char* DAT_14219e5e8;
extern "C" void BackgroundProcessThread_QueueObjectToBucket(char* self, void** obj);  // 1401951d0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_140554780  name: IAnimationGraphManagerLoadingTask::~IAnimationGraphManagerLoadingTask  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140554780: IAnimationGraphManagerLoadingTask ctor (vtables, vector-ctor of 2 at +0x98, then base dtor tail-call)
long long IAnimationGraphManagerLoadingTask::Construct_140554780() {
    SKD_FN(140554780);
    try {
        *(void**)this = IAnimationGraphManagerLoadingTask_vftable;
        this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = IAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        CRT_EHVectorDestructorIterator((long long*)this + 0x13, 0x118, 2, (void (*)(void*))QueueData_dtor);
        return ((BShkbHkxDB__QueuedHandles*)this)->QueuedHandles_140bc55e0();
    } catch (...) {
        throw;
    }
}

// sub_1405547e0  name: IAnimationGraphManagerLoadingTask::Process  // src: LE_MAP (?Process@IAnimationGraphManagerLoadingTask@@UAE_NXZ, matched by vtable slot 0x5 of AnimationSystemUtils::QueuedReferenceAnimationTask +2 more)
// sub_1405547e0: one-shot guarded rebuild of two string-table entries (state 1 -> 2 -> 3) via scrap array
char IAnimationGraphManagerLoadingTask::Execute() {
    SKD_FN(1405547e0);
    if (*(volatile long*)&this->loadState == 1 &&
        _InterlockedCompareExchange((volatile long*)&this->loadState, 2, 1) == 1) {
        Loader* loader = ((Loader * (*)(void*))(*(const IAnimationGraphManagerLoadingTask_vtbl**)this)->GetGraphManagerToLoad)(this);  // src: GUESS (medium)
        // ONE BSScrapArray (retail rsp+0x38): {+0 alloc, +8 entries, +0x10 capacity, +0x18 size}; retail's v12 is its
        // size field (v10 + 0x18). As two locals, sub_1405537e0 read its count (src+0x18) from unrelated stack.
        struct Arr {
            void* p0;
            Struct_1405547e0_p1* p1;
            unsigned int n;
            unsigned int pad;
        };
        struct {
            Arr a;
            Scrap s;
        } arr;  // src: GUESS (medium)
        Arr& strArr = arr.a;  // src: GUESS (medium)
        Scrap& scrap = arr.s;  // src: GUESS (medium)
        strArr.p0 = 0;
        strArr.p1 = 0;
        strArr.n = 0;
        BSTArrayBase_ctor((char*)&scrap);
        void* fobj[2];  // src: GUESS (low)
        fobj[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        fobj[1] = &strArr;
        BSTArrayBase_InitialReserve(&scrap, (void***)fobj, 2, 0x118);
        fobj[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned int i = 0;  // src: GUESS (medium)
        Struct_1405547e0_entry* entry = (Struct_1405547e0_entry*)this->projectNames;  // src: GUESS (medium)
        do {
            unsigned long long len;  // src: GUESS (medium)
            if (entry->length == 0xFFFF) {
                len = 0xFFFFFFFFFFFFFFFFull;
                do {
                    ++len;
                } while (*(char*)(*(char**)entry + len));
            } else {
                len = entry->length;
            }
            if ((unsigned int)len != 0)
                sub_140555e40((clib::BSScrapArray<void>*)&strArr, (char*)ARRAY_ELEMENT(Struct_1405547e0_unk98_el, (&this->projectFilenames[0]), i));
            ++i;
            ++entry;
        } while (i < 2);
        IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(loader, (Source*)&strArr);
        this->ReportTaskFinished();
        this->loadState = 3;
        if (strArr.p1) {
            u64 cnt = scrap.n;  // src: GUESS (medium)
            if (cnt) {
                char* p = (char*)(strArr.p1)->unk108;  // src: GUESS (low)
                do {
                    if (*(void**)p)
                        *(void**)p = 0;
                    p += 0x118;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&strArr);
            scrap.n = 0;
        }
    }
    return 0;
}

// sub_140554990  name: IAnimationGraphManagerLoadingTask::AttemptForceProcess  // src: FO4_PDB (order: between 1405547e0 and 140554f00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 531, here 416)
// sub_140554990: try-lock self+0x2c8, gather two name slots into a scrap array, publish, release; returns 1 on success.
char IAnimationGraphManagerLoadingTask::AttemptForceProcess() {
    SKD_FN(140554990);
    // try-lock: bail out if already busy or claimed
    if (*(volatile long*)&this->loadState ||
        _InterlockedCompareExchange((volatile long*)&this->loadState, 2, 0))
        return 0;

    Opaque_140554990_loader* loader = (Opaque_140554990_loader*)((void* (*)(void*))(*(const IAnimationGraphManagerLoadingTask_vtbl**)this)->GetGraphManagerToLoad)(this);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

    // ONE scrap-array object at retail rsp0-0x40 (room 0x28): tmp (+0x0) and the guard g (+0x18, its size block,
    // retail rsp0-0x28); sub_140555e40 / sub_1405537e0 read and grow the size at +0x18
    struct {
        char tmp[0x18];
        ScrapGuard g;
    } sa;  // src: GUESS (medium)
    static_assert(sizeof(sa) == 0x28, "retail size");
    char(&tmp)[0x18] = sa.tmp;  // src: GUESS (medium)
    ((Struct_140554990_tmp*)tmp)->allocator = 0;
    ((Struct_140554990_tmp*)tmp)->entries = 0;
    ((Struct_140554990_tmp*)tmp)->capacity = 0;

    ScrapGuard& g = sa.g;  // src: GUESS (medium)
    void* args[2];  // src: GUESS (medium)
    args[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    args[1] = tmp;
    BSTArrayBase_InitialReserve(g.d, (void***)args, 2, 0x118);
    args[0] = BSTArrayBase_IAllocatorFunctor_vftable;

    unsigned slot = 0;  // src: GUESS (medium)
    Struct_1405547e0_entry* nameSlot = (Struct_1405547e0_entry*)this->projectNames;  // src: GUESS (medium)
    do {
        unsigned short lenField = nameSlot->length;  // src: GUESS (medium)
        u64 nameLen;  // src: GUESS (medium)
        if (lenField == 0xFFFF) {
            nameLen = 0xFFFFFFFFFFFFFFFFULL;
            do {
                ++nameLen;
            } while (((char*)*(void**)nameSlot)[nameLen]);
        } else {
            nameLen = lenField;
        }
        if ((unsigned)nameLen)
            sub_140555e40((clib::BSScrapArray<void>*)sa.tmp, (char*)&((Struct_140554990_unk98_el*)(&this->projectFilenames[0]))[(unsigned long long)slot]);
        ++slot;
        ++nameSlot;
    } while (slot < 2);

    IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0((Loader*)loader, (Source*)&sa);
    this->ReportTaskFinished();
    this->loadState = 3;

    Opaque_140554990_entries* entries = (Opaque_140554990_entries*)*(void**)&((Struct_140554990_tmp*)tmp)->entries;  // src: GUESS (low)
    if (entries) {
        unsigned count = *(unsigned*)g.d;  // src: GUESS (low)
        if (count) {
            char* entry = (char*)((Struct_1405547e0_p1*)entries)->unk108;  // src: GUESS (low)
            do {
                if (*(void**)entry)
                    *(void**)entry = 0;
                entry += 0x118;
                --count;
            } while (count);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)tmp);
        *(unsigned*)g.d = 0;
    }
    return 1;
}

// sub_140554b90  name: IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask  // src: EXE (RTTI IAnimationGraphManagerLoadingTask; stores vtbl_1418eb2b0 as its own vptr)
// IAnimationGraphManagerLoadingTask::ctor(this, const char* src, u32 want) -- arrays at +0x98, returns this
IAnimationGraphManagerLoadingTask* IAnimationGraphManagerLoadingTask::Construct_140554b90(const char* src /* src: GUESS (high) */, unsigned int want /* src: GUESS (high) */) {
    SKD_FN(140554b90);
    // base-class init (QueuedHandles) runs before this object's own vptr is stored
    BShkbHkxDB_QueuedHandles_ctor_c5560((char*)this, want, 0);
    (*(void**)this) = IAnimationGraphManagerLoadingTask_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = IAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    // element array lives at +0x98 (inside the padding); accessed as raw bytes
    EHVectorConstructorIterator(&this->projectFilenames[0], 0x118, 2, sub_14019a060, (void(__cdecl*)(void*))QueueData_dtor);
    this->loadState = 0;
    // BSString::Assign on the array-owned string at +0x98
    BSString_Assign_9ebc0((char*)&this->projectFilenames[0], src, 0);
    return this;
}

// sub_140554c40  name: IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask  // src: FO4_PDB (order: between 1405547e0 and 140554f00; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 214, here 223)
// sub_140554c40: ctor for IAnimationGraphManagerLoadingTask; inits base, vtables, 2-slot array of 0x118 items, then per-item init from a2 list.
IAnimationGraphManagerLoadingTask* IAnimationGraphManagerLoadingTask::Construct_140554c40(char* loadList__p /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* loadList = (clib::BSScrapArray<void>*)loadList__p;
    SKD_FN(140554c40);
    char* item;  // src: GUESS (medium) current slot in the 0x118-byte item array
    unsigned int count;  // src: GUESS (high) number of items to init, capped at 2
    unsigned long long offset;  // src: GUESS (medium) byte offset into the source list
    char* name;  // src: GUESS (medium) name to init the item with
    BShkbHkxDB_QueuedHandles_ctor_c5560((char*)this, flags, 0);
    (*(void**)this) = IAnimationGraphManagerLoadingTask_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = IAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    item = (char*)&this->projectFilenames[0];
    count = 2;
    // item array starts at +0x98: 2 slots of 0x118 bytes each
    EHVectorConstructorIterator(&this->projectFilenames[0], 0x118, 2, sub_14019a060, (void(__cdecl*)(void*))QueueData_dtor);
    offset = 0;
    this->loadState = 0;
    if (loadList->size < 2u)
        count = loadList->size;
    if (count) {
        do {
            name = str_Empty_19;
            if (*(void**)(offset + (unsigned long long)loadList->data + 0x108))
                name = *(char**)(offset + (unsigned long long)loadList->data + 0x108);
            BSString_Assign_9ebc0(item, name, 0);
            item += 0x118;
            offset += 0x118;
            --count;
        } while (count);
    }
    return this;
}

// sub_140554f00  name: IAnimationGraphManagerLoadingTask::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@IAnimationGraphManagerLoadingTask@@EAEXXZ, matched by vtable slot 0xe of AnimationSystemUtils::QueuedReferenceAnimationTask +2 more)
// sub_140554f00: two-pass scan of 0x118-byte name entries at this+0x1A0; calls sub_140546910 and sub_140eb1100 per non-empty name.
void IAnimationGraphManagerLoadingTask::DoRequestHandles(Opaque_140554f00_ctx* ctx /* src: GUESS (low) */, Opaque_140554f00_param3* param3 /* src: GUESS (low) */, Opaque_140554f00_param4* param4 /* src: GUESS (low) */) {
    SKD_FN(140554f00);
    bool done = false;  // src: GUESS (high) loop exit flag
    unsigned int i = 0;  // src: GUESS (high) entry counter, runs to 2
    Struct_1405547e0_entry* entry = (Struct_1405547e0_entry*)this->projectNames;  // src: GUESS (medium) current 0x118-byte name entry
    do {
        if (done)
            break;
        unsigned short nameLen = entry->length;  // src: GUESS (medium) 0xFFFF means NUL-terminated
        u64 n;  // src: GUESS (medium) resolved name length
        if (nameLen == 0xFFFF) {
            n = 0xFFFFFFFFFFFFFFFFull;
            do
                ++n;
            while (((char*)*(void**)entry)[n]);
        } else {
            n = nameLen;
        }
        if ((unsigned int)n) {
            long long fixedStringProject /* name src: FO4_PDB */ = 0;  // name was: out (GUESS low) out slot passed by pointer to sub_140546910
            const char* entryName = *(const char**)entry;  // src: GUESS (medium) stored name pointer
            const char* name = entryName ? entryName : str_Empty_19;  // src: GUESS (medium) falls back to default string
            AnimationSystemUtils_QueueAnimationsForProject_46910(name, this, &fixedStringProject, param4);
            BSFixedString_Release((clib::BSFixedString*)&fixedStringProject);
        } else {
            done = true;
        }
        ++i;
        ++entry;
    } while (i < 2);
}

// sub_140554fe0  name: IAnimationGraphManagerLoadingTask::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@IAnimationGraphManagerLoadingTask@@EAEXXZ, matched by vtable slot 0xd of AnimationSystemUtils::QueuedReferenceAnimationTask +2 more)
// Atomically marks object +0x2C8 as queued and dispatches it to sub_1401951d0.
void IAnimationGraphManagerLoadingTask::TryQueue() {
    SKD_FN(140554fe0);
    volatile long* flag = (volatile long*)&this->loadState;  // src: GUESS (medium)
    // Cheap read first, then CAS so only one caller claims the queue slot.
    if (*flag == 0 && _InterlockedCompareExchange(flag, 1, 0) == 0) {
        // Dispatch to BackgroundProcessThread::QueueObjectToBucket.
        BackgroundProcessThread_QueueObjectToBucket(((Struct_140554fe0_DAT_14219e5e8*)ModelLoader_pInstance)->backgroundProcessThread, (void**)this);
    }
}

namespace {
// the base part of the destructor chain: the queued-handles destructor runs last
struct DtorBase_140555dc0 {
    ~DtorBase_140555dc0() {
        ((BShkbHkxDB__QueuedHandles*)this)->QueuedHandles_140bc55e0();
    }
};
// the class's own part: the 2-element array at +0x98 is destroyed first, then the base
struct DtorBody_140555dc0 : DtorBase_140555dc0 {
    ~DtorBody_140555dc0() {
        CRT_EHVectorDestructorIterator(&((IAnimationGraphManagerLoadingTask*)this)->projectFilenames[0], 0x118, 2, (void (*)(void*))QueueData_dtor);
    }
};
}

// sub_140555dc0  name: IAnimationGraphManagerLoadingTask::`scalar deleting destructor'  // src: LE_MAP (??_GIAnimationGraphManagerLoadingTask@@UAEPAXI@Z, matched by vtable slot 0x0 of IAnimationGraphManagerLoadingTask)
// sub_140555dc0: IAnimationGraphManagerLoadingTask scalar deleting dtor (array at +0x98, base dtor, optional free 0x2d0)
// body: MUDCRAB (gamebryo/nianimation/IAnimationGraphManagerLoadingTask_555dc0.cpp)
IAnimationGraphManagerLoadingTask* IAnimationGraphManagerLoadingTask::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140555dc0);
    (*(void**)this) = IAnimationGraphManagerLoadingTask_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = IAnimationGraphManagerLoadingTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    // array element destructors, then the base destructor, through the destructor chain
    ((DtorBody_140555dc0*)this)->~DtorBody_140555dc0();
    // deleting-dtor variant: free the 0x2d0-byte object when bit 0 is set
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x2d0);
    return this;
}
