// BGSArtObjectCloneTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSArtObjectCloneTask.h
#include "types/TESModelTextureSwap.h"
#include "types/NiAVObject.h"
#include "types/BGSArtObject.h"
#include "types/NiRefObject.h"
#include "types/BGSArtObjectCloneTask.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESModel.h"
#include "types/MemoryManager.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140195980.h"

namespace {
// Struct_14025d340_elemBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14025d340_elemBase_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14025d340_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025d340_p {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025d340_p) == 0x10, "Struct_14025d340_p layout");
}

namespace {
}

extern "C" char DAT_14180bab8[];
extern "C" char DAT_14180bb58[];
extern "C" long long BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(int* array);  // 14025d580
struct QueuedFile;
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void** slots /* src: GUESS (low) */);  // 140ecd3f0
extern "C" void** QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
namespace {
struct RcRel {
    void* p;
    ~RcRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
struct IAllocatorFunctor;
extern "C" int TESModelDB_Request(TESModel* obj, void* out, char* self, void* tag);  // 1401d15a0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiPointer_Release_9adc0(void** p);  // 14019adc0
extern "C" char vtbl_1417eab50[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Handle {
    void* p;
    Handle() : p(0) {}
    ~Handle() { NiPointer_Release_9adc0(&p); }
};
struct Str {
    void* p;
    Str() : p(0) {}
    ~Str() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
struct Functor {
    void* vtbl;
    void* array;
};
}
extern "C" void BackgroundProcessThread_QueueObjectToBucket(char* bucketOwner /* src: GUESS (low) */, void** obj /* src: GUESS (low) */);  // 1401951d0
extern "C" char DAT_14219e5e8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14025d220_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025d220_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSArtObjectCloneTask)
    void* unk38;                        // 38
    unsigned char _pad_40[0x18];
    unsigned int entryCapacity;  // 58  src: GUESS (low) (field of BGSArtObjectCloneTask)
    unsigned char _pad_5C[0x14];
    unsigned char queuedCount[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long apArtObject;                    // 78  src: GUESS (low)
    long long entryCount;                    // 80  src: GUESS (low) (field of BGSArtObjectCloneTask)
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14025d220_obj) == 0x90, "Struct_14025d220_obj layout");
}
namespace {
// Struct_14025d220_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025d220_slot {
    void* cloneTask;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025d220_slot) == 0x8, "Struct_14025d220_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14180b9f8[];
extern "C" char DAT_14180ba98[];

// sub_14025d170  name: BGSArtObjectCloneTask::~BGSArtObjectCloneTask  // src: LE_MAP (??1BGSArtObjectCloneTask@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BGSArtObjectCloneTask::Destruct() {
    SKD_FN(14025d170);
    // slot view of this; index 7 (0x38) has no named member in the header
    void** fields = (void**)this;  // src: GUESS (low)
    *fields = BGSArtObjectCloneTask_vftable;
    fields[7] = BGSArtObjectCloneTask_vftable_BSResource_IEntryDB_PostFlushNotify;
    this->artObject = 0;
    {
        // scoped release of the refcounted +0x80 object
        RcRel g;
        g.p = *(void**)&this->entryCount;
    }
    BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(&this->entryCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(fields + 7);
    return QueuedFile_dtor_c79a0((QueuedFile*)this);
}

// sub_14025d340  name: BGSArtObjectCloneTask::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@BGSArtObjectCloneTask@@MAEXXZ, matched by vtable slot 0xe of BGSArtObjectCloneTask)
// sub_14025d340: looks up the entry for the object at self+0x78 (sub_1401d15a0 fills a ref-counted handle), then
// appends {handle, fixed-string} to the small-array at self+0x58 (16-byte elements) and bumps self+0x50 when the
// looked-up object's flags (+0xc, bits 28..30) equal 0x10000000.
void BGSArtObjectCloneTask::AddCloneEntry() {
    SKD_FN(14025d340);
    Handle found;  // src: GUESS (medium)
    unsigned tag[3] = {0, 3, 0x1010001};  // src: GUESS (low)
    BGSArtObject* ownerBase = this->artObject;  // src: GUESS (medium)
    TESModelTextureSwap* entryPtr = (TESModelTextureSwap*)(ownerBase ? (char*)&static_cast<TESModelTextureSwap&>(*ownerBase) : 0);  // src: GUESS (medium)
    TESModelDB_Request(entryPtr, &found.p, (char*)this, tag);
    Str name;  // src: GUESS (low)
    if (found.p) {
        bool bumpCount = (((((Struct_14025d340_p*)found.p)->flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0;  // src: GUESS (medium)
        Handle moved;  // src: GUESS (medium)
        moved.p = found.p;
        found.p = 0;
        Str nameCopy;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&nameCopy.p, &name.p);
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vtbl = vtbl_1417eab50;
        allocFunctor.array = &this->entryCapacity;
        unsigned index = BSTArrayBase_AddUninitialized(&this->unk70, (IAllocatorFunctor*)&allocFunctor,  // src: GUESS (low)
                                                       (uint32_t)this->entryCapacity & 0x7FFFFFFFu, 0x10);  // src: GUESS (medium)
        allocFunctor.vtbl = vtbl_1417e1408;
        char* elemBase = ((int)((uint32_t)this->entryCapacity) >= 0) ? (char*)this->entryData : (char*)&this->entryData;  // src: GUESS (medium)
        void** elem = (void**)&((Struct_14025d340_elemBase_el*)elemBase)[index];  // src: GUESS (medium)
        elem[0] = moved.p;
        moved.p = 0;
        BSFixedString_ctor_b1040(elem + 1, &nameCopy.p);
        if (bumpCount)
            ++this->busyCount;
    }
}

// sub_14025d480  name: BGSArtObjectCloneTask::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@BGSArtObjectCloneTask@@MAEXXZ, matched by vtable slot 0xd of BGSArtObjectCloneTask)
// sub_14025d480: if the BSTArray at +0x58 (element count at +0x70) has a non-null first entry and the form type
// (+0xc) is not 6, hands the object to sub_1401951d0 on the object held at [DAT_14219e5e8 + 0xb0].
// sub_1401951d0 is BackgroundProcessThread::QueueObjectToBucket (per known names).
void BGSArtObjectCloneTask::TryQueueUpdate() {
    SKD_FN(14025d480);
    if ((int)this->unk70 == 0)
        return;
    void** firstEntry = (void**)&this->entryData;  // src: GUESS (medium) array slot pointer at +0x60
    if ((int)((uint32_t)this->entryCapacity) >= 0)
        firstEntry = (void**)*firstEntry;
    if (*firstEntry == 0)
        return;
    if ((int)this->taskState == 6)
        return;
    BackgroundProcessThread_QueueObjectToBucket(*(char**)&((Struct_140195980*)(*(char**)ModelLoader_pInstance))->backgroundThread, (void**)this);
}

// sub_14025d4c0  name: BGSArtObjectCloneTask::Process  // src: LE_MAP (?Process@BGSArtObjectCloneTask@@MAE_NXZ, matched by vtable slot 0x5 of BGSArtObjectCloneTask)
// Refreshes the cached object at +0x80 from the source at +0x78 (ref-counted swap), then mfence; returns 0.
char BGSArtObjectCloneTask::RefreshCachedObject() {
    SKD_FN(14025d4c0);
    BGSArtObject* source = this->artObject;  // src: GUESS (medium)
    if (source) {
        NiAVObject* newObj = source->Clone3D(0, false);  // src: GUESS (medium)
        NiRefObject* cached = (NiRefObject*)(*(void**)&this->entryCount);  // src: GUESS (medium)
        if ((volatile long*)cached != (volatile long*)newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)&newObj->_refCount);
            *(void**)&this->entryCount = newObj;
            // Release the old cached reference; destroy when the count hits zero.
            if (cached && _InterlockedExchangeAdd((volatile long*)&cached->_refCount, -1) == 1)
                cached->DeleteThis();
        }
        _mm_mfence();
    }
    return 0;
}

// sub_14025d780  name: BGSArtObjectCloneTask::`scalar deleting destructor'  // src: LE_MAP (??_GBGSArtObjectCloneTask@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSArtObjectCloneTask)
// BGSArtObjectCloneTask scalar dtor: reset vtables, release refcounted member, destroy subobjects, optional free.
BGSArtObjectCloneTask* BGSArtObjectCloneTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025d780);
    try {
        *(void**)this = BGSArtObjectCloneTask_vftable;
        this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = BGSArtObjectCloneTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        this->artObject = 0;
        // Drop our reference on the refcounted member; call its release slot when the count hits zero.
        NiRefObject* refObj = (NiRefObject*)(*(void**)&this->entryCount);  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
        // Member at 0x58 is cleared via BSSmallArray::Clear.
        BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(&this->entryCapacity);  // src: GUESS (low)
        BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);  // src: GUESS (low)
        QueuedFile_dtor_c79a0((QueuedFile*)this);  // src: GUESS (low)
        // Bit 0 of flags requests freeing the object itself (size 0x90).
        if (flags & 1)
            operator_delete_sized(this, 0x90);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14025d220  name: BGSArtObjectCloneTask::Create  // src: FO4_PDB (BGSArtObjectCloneTask::Create, grow rv6 G1)
void BGSArtObjectCloneTask::Create(BGSArtObject* apArtObject /* name src: FO4_PDB */) {
    SKD_FN(14025d220);
    Struct_14025d220_slot* arspCloneTask /* name src: FO4_PDB */ = (Struct_14025d220_slot*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14025d220_obj* obj;  // src: GUESS (medium)
    BSQueuedResourceCollectionBase* alloc = (BSQueuedResourceCollectionBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (low)
    obj = (Struct_14025d220_obj*)alloc;
    if (alloc) {
        alloc->Construct_140fc8380(1, 0);  // retail r8 = 0 (src: GUESS (low))
        obj->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_1_vftable;
        obj->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_1_vftable_BSResource_IEntryDB_PostFlushNotify;
        obj->entryCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&obj->queuedCount);
        obj->vtbl = BGSArtObjectCloneTask_vftable;
        obj->unk38 = BGSArtObjectCloneTask_vftable_BSResource_IEntryDB_PostFlushNotify;
        obj->apArtObject = (long long)apArtObject;
        obj->entryCount = 0;
        obj->unk88 = 0;
    } else {
        obj = 0;
    }
    char* old = (char*)arspCloneTask->cloneTask;  // src: GUESS (medium)
    if (old != (char*)obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->refCount);
        arspCloneTask->cloneTask = obj;
        // release previous holder; last reference runs its destructor
        if (old && _InterlockedExchangeAdd((volatile long*)&((BGSArtObject*)old)->sourceFiles.array, -1) == 1)
            (*(BGSArtObject_vtbl**)old)->__vecDelDtor((BGSArtObject*)old, 1);
    }
    QueuedFile_QueueMe((char*)arspCloneTask->cloneTask);
}
