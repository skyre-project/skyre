// BSAutoQueuedResourceCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAutoQueuedResourceCollection.h
#include "polymorphic_object.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void QueuedFile_QueueMe(void* self) throw(...);  // 140fc7a60
extern "C" char DAT_1417e34c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_1417ef648[];
extern "C" char DAT_1417f41d0[];
extern "C" char DAT_1417fafa0[];
extern "C" char DAT_1418bf818[];

// sub_140151fc0  name: BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::~BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>  // src: FO4_PDB (BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::~BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>, Diaphora partial match (Local affinity, ratio 0.737), agrees with candidate rank 1)
void BSAutoQueuedResourceCollection::Destruct_TESModelAndAnimationHandles() {
    SKD_FN(140151fc0);
    *(void**)this = BSAutoQueuedResourceCollection_AnimationSystemUtils_TESModelAndAnimationHandles_vftable;
    char* resource = (char*)this->queuedHandles;  // src: GUESS (medium)
    if (resource) {
        QueuedFile_QueueMe(resource);
        resource = (char*)this->queuedHandles;
        if (resource) {
            // refcount drop; last reference deletes the object via its vtable
            if (_InterlockedExchangeAdd((volatile long*)(resource + 0x8), -1) == 1)
                ((PolymorphicObject*)resource)->DeletingDtor(1);
        }
    }
}

// sub_140152470  name: BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSAutoQueuedResourceCollection@VTESModelAndAnimationHandles@AnimationSystemUtils@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSAutoQueuedResourceCollection@VTESModelAndAnimationHandles@AnimationSystemUtils@@)
BSAutoQueuedResourceCollection* BSAutoQueuedResourceCollection::DeletingDtor_TESModelAndAnimationHandles(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140152470);
    (*(void**)this) = BSAutoQueuedResourceCollection_AnimationSystemUtils_TESModelAndAnimationHandles_vftable;
    char* member = (char*)((void**)this)[1];  // src: GUESS (medium) (held object released below)
    if (member) {
        QueuedFile_QueueMe(member);
        char* refObj = (char*)((void**)this)[1];  // src: GUESS (medium) (re-read member before release)
        if (refObj) {
            // Interlocked decrement; the last reference destroys the object via vtbl slot 0.
            if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
    }
    if (freeFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14019a840  name: BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::~BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>  // src: LE_MAP (??1?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSAutoQueuedResourceCollection::Destruct_14019a840() {
    SKD_FN(14019a840);
    (*(void**)this) = BSAutoQueuedResourceCollection_BShkbHkxDB_QueuedHandles_vftable;
    char* resource = (char*)this->queuedHandles;  // src: GUESS (medium)
    if (resource) {
        QueuedFile_QueueMe(resource);
        char* refObj = (char*)this->queuedHandles;  // src: GUESS (medium)
        if (refObj) {
            // Intrusive refcount at +8; last reference runs the object's virtual dtor.
            if (_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
    }
}

namespace {
// QueuedFilePtr: the last holder deletes the load (the member's destructor)
struct QueuedFilePtr_14019bab0 {
    void* file;  // 00 (+08 of the collection)
    ~QueuedFilePtr_14019bab0() throw(...) {
        char* held = (char*)file;
        // refcount at +8 of the load; the last reference deletes it
        if (held && _InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
// the collection's destructor body: the held load is started, then the member is released
struct CollectionBody_14019bab0 {
    void* vftable;                       // 00
    QueuedFilePtr_14019bab0 queuedFile;  // 08
    ~CollectionBody_14019bab0() throw(...) {
        if (queuedFile.file)
            QueuedFile_QueueMe(queuedFile.file);
    }
};
}

// sub_14019bab0  name: BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@)
// Scalar deleting dtor for BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>; frees this if flags&1.
// body: MUDCRAB (bssystem/BSAutoQueuedResourceCollection_152470.cpp)
BSAutoQueuedResourceCollection* BSAutoQueuedResourceCollection::DeletingDtor_14019bab0(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14019bab0);
    *(char**)this = BSAutoQueuedResourceCollection_BShkbHkxDB_QueuedHandles_vftable;
    // the destructor body, then the held pointer is released
    ((CollectionBody_14019bab0*)this)->~CollectionBody_14019bab0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1401ae530  name: BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::~BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>  // src: LE_MAP (??1?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSAutoQueuedResourceCollection::Destruct_TESQueuedHandles() {
    SKD_FN(1401ae530);
    try {
        (*(void**)this) = BSAutoQueuedResourceCollection_TESModelDB_TESQueuedHandles_vftable;
        if (((void**)this)[1]) {
            QueuedFile_QueueMe(((void**)this)[1]);
            char* handle = (char*)((void**)this)[1];  // src: GUESS (medium)
            if (handle) {
                // refcount at +8; last release destroys the handle object
                if (_InterlockedExchangeAdd((volatile long*)(handle + 8), -1) == 1) {
                    ((PolymorphicObject*)handle)->DeletingDtor(1);
                }
            }
        }
    } catch (...) {
        throw;
    }
}

namespace {
// the destructor body of BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>, run by the deleting destructor:
// the vtable is set when it starts, the held handles are released when it ends
struct DtorBody1401b4420 {
    BSAutoQueuedResourceCollection* self;
    explicit DtorBody1401b4420(BSAutoQueuedResourceCollection* obj) : self(obj) {
        *(void**)self = BSAutoQueuedResourceCollection_TESModelDB_TESQueuedHandles_vftable;
    }
    ~DtorBody1401b4420() throw(...) {
        char* sharedRef = (char*)self->queuedHandles;  // src: GUESS (medium)
        if (sharedRef) {
            QueuedFile_QueueMe(sharedRef);
            char* ref = (char*)self->queuedHandles;  // src: GUESS (medium)
            if (ref) {
                // Drop one reference; the last owner destroys the object.
                if (_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
    }
};
}

// sub_1401b4420  name: BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@)
// body: MUDCRAB (bssystem/BSAutoQueuedResourceCollection_152470.cpp)
BSAutoQueuedResourceCollection* BSAutoQueuedResourceCollection::DeletingDtor_TESQueuedHandles(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1401b4420);
    {
        DtorBody1401b4420 body(this);
    }
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1401ec190  name: BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection  // src: GUESS (confidence: high) (resets vtable to class vtable, releases member at +0x8 with refcount drop, folder is the class)
void BSAutoQueuedResourceCollection::Destruct_1401ec190() {
    SKD_FN(1401ec190);
    try {
        (*(void**)this) = BSAutoQueuedResourceCollection_BSTextureDB_QueuedHandles_vftable;
        char* held = (char*)this->queuedHandles;  // src: GUESS (medium) member at +0x8, released below
        if (held) {
            QueuedFile_QueueMe(held);
            char* refCounted = (char*)this->queuedHandles;  // src: GUESS (medium) re-read of the same member
            if (refCounted) {
                // Refcount is at +0x8 of the held object; last reference runs the virtual delete (slot 0).
                if (_InterlockedExchangeAdd((volatile long*)(refCounted + 0x8), -1) == 1) {
                    ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                }
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1401ec2d0  name: BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>::~BSAutoQueuedResourceCollection  // src: EXE (RTTI ?$BSAutoQueuedResourceCollection@VQueuedHandles@BSTextureDB; scalar deleting destructor slot 0 of vtbl_1417fafa0)
// BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> scalar deleting dtor: vtbl set, release +8 ref, optional free.
BSAutoQueuedResourceCollection* BSAutoQueuedResourceCollection::DeletingDtor_1401ec2d0(unsigned int flags) {
    SKD_FN(1401ec2d0);
    (*(void**)this) = BSAutoQueuedResourceCollection_BSTextureDB_QueuedHandles_vftable;
    char* handles = (char*)this->queuedHandles;  // src: GUESS (medium) (queued handles object held at +8)
    if (handles) {
        QueuedFile_QueueMe(handles);
        handles = (char*)this->queuedHandles;
        if (handles) {
            // drop one reference; the last release frees the object through its vtbl
            if (_InterlockedExchangeAdd((volatile long*)(handles + 8), -1) == 1)
                ((PolymorphicObject*)handles)->DeletingDtor(1);
        }
    }
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1404346e0  name: BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles>::~BSAutoQueuedResourceCollection  // src: EXE (RTTI ?$BSAutoQueuedResourceCollection@VQueuedHandles@TRI@BSFaceGenDB; destructor stores vtbl_1418bf818)
// BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles> dtor-style release (sub_1404346e0)
__int64 BSAutoQueuedResourceCollection::Destruct_1404346e0() {
    SKD_FN(1404346e0);
    __int64 ret;  // src: GUESS (low)
    try {
        *((__int64*)this) = (__int64)BSAutoQueuedResourceCollection_BSFaceGenDB_TRI_QueuedHandles_vftable;
        ret = (__int64)BSAutoQueuedResourceCollection_BSFaceGenDB_TRI_QueuedHandles_vftable;
        __int64 owned = ((__int64*)this)[1];  // src: GUESS (medium)
        if (owned) {
            QueuedFile_QueueMe((char*)owned);
            __int64 handle = ((__int64*)this)[1];  // src: GUESS (medium)
            if (handle) {
                // refcount release; the last reference calls the object's vtable slot 0
                ret = (unsigned __int64)(unsigned)_InterlockedExchangeAdd((volatile long*)(handle + 8), -1);
                if ((int)ret == 1)
                    return (*(__int64 (**)(__int64, __int64))(*(__int64*)handle))(handle, 1);
            }
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_140434940  name: BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSAutoQueuedResourceCollection@VQueuedHandles@TRI@BSFaceGenDB@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSAutoQueuedResourceCollection@VQueuedHandles@TRI@BSFaceGenDB@@)
BSAutoQueuedResourceCollection* BSAutoQueuedResourceCollection::DeletingDtor_140434940(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140434940);
    (*(void**)this) = BSAutoQueuedResourceCollection_BSFaceGenDB_TRI_QueuedHandles_vftable;
    char* queue = (char*)((void**)this)[1];  // src: GUESS (medium)
    if (queue) {
        QueuedFile_QueueMe(queue);
        char* queueRef = (char*)((void**)this)[1];  // src: GUESS (medium)
        if (queueRef) {
            // Last reference released: run the object's deleting destructor.
            if (_InterlockedExchangeAdd((volatile long*)(queueRef + 8), -1) == 1)
                ((PolymorphicObject*)queueRef)->DeletingDtor(1);
        }
    }
    // Bit 0 requests freeing the object itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
