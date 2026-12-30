// IAnimationClipLoaderSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationClipLoaderSingleton.h
#include "types/IAnimationClipLoaderSingleton.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be7170_members: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be7170_members {
    unsigned char _pad_0[0x10];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be7170_members) == 0x18, "Struct_140be7170_members layout");
}

namespace {
// Struct_140be7170_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be7170_this {
    unsigned char _pad_0[0xC];
    unsigned char lockA[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char lockB[0xC];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned long long currentAnimation;           // 20  src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
    unsigned char queuedAnimations[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char loadedAnimations[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char requestQueue[0x10];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned long long activeRequest;           // 80  src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char completedRequests[0x10];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140be7170_this) == 0xA0, "Struct_140be7170_this layout");
}
extern "C" char DAT_141a09858[];
extern "C" char DAT_141a09890[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1431e0b30;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct Fn {
    void** vt;
    void* data;
};
}
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" void sub_140beae10(char* animations);
extern "C" long long AnimationFileManagerSingleton_ReleaseAllEntries(char* queue);  // 140beaf00
extern "C" long long sub_140beafd0(void** a1);
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(char* p);  // 140bebc80
extern "C" void BSTArrayBase_dtor_e0ca0(char* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(char* p);  // 140ce0f30
extern "C" char vtbl_141a09858[];
extern "C" char vtbl_141a09890[];
extern "C" char* DAT_1432045f0;
namespace {

struct BaseClipLoader {
    void* vftable;
    __forceinline ~BaseClipLoader() {
        this->vftable = vtbl_141a09858;
    }
};

struct Member20 {
    char* p;
    char pad[0x10];
    __forceinline ~Member20() {
        char* loader = p;  // src: GUESS (low)
        if (loader) {
            char* base = BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low)
            long state = *(volatile long*)(loader + 0xC);  // src: GUESS (low)
            for (;;) {
                long prevState = state;  // src: GUESS (low)
                if (state == 0x30000001) {
                    state = _InterlockedCompareExchange((volatile long*)(loader + 0xC), 0x40000000, 0x30000001);
                    if (state == 0x30000001) {
                        char* slot = base + 0x1F8;  // src: GUESS (low)
                        unsigned int newCount = *(unsigned int*)(slot + 0x30) + 1;  // src: GUESS (low)
                        BSResource_EntryQueue_Push_c8620(slot, (long long)loader, newCount);
                        break;
                    }
                } else {
                    state = _InterlockedCompareExchange((volatile long*)(loader + 0xC), state - 1, state);
                    if (state == prevState) {
                        break;
                    }
                }
            }
        }
        g_pAnimationFileManagerSingleton = nullptr;
    }
};

struct Sub38 {
    void* ptr;
    void* unk40;
    __forceinline ~Sub38() {
        BSTArrayHeapAllocator_dtor((char*)this);
    }
};

struct Sub48 {
    unsigned int val;
    unsigned int pad;
    __forceinline ~Sub48() {
        BSTArrayBase_dtor_e0ca0((char*)this);
    }
};

struct Member38 {
    Sub38 s38;
    Sub48 s48;
    __forceinline ~Member38() {
        if (s38.ptr) {
            BSTArrayHeapAllocator_Deallocate(&s38.ptr);
            s48.val = 0;
        }
    }
};

struct Member50 {
    char data[0x18];
    __forceinline ~Member50() {
        AnimationFileManagerSingleton_ReleaseAllEntries(data);
    }
};

struct Member68 {
    char data[0x18];
    __forceinline ~Member68() {
        sub_140beae10(data);
    }
};

struct Member80 {
    char* ptr;
    __forceinline ~Member80() {
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(ptr);
    }
};

struct Member88 {
    void* ptr;
    __forceinline ~Member88() {
        sub_140beafd0(&ptr);
    }
};

struct ClipLoaderImpl : BaseClipLoader {
    char pad08[0x18];
    Member20 m20;
    Member38 m38;
    Member50 m50;
    Member68 m68;
    Member80 m80;
    Member88 m88;

    __forceinline ~ClipLoaderImpl() {
        this->vftable = vtbl_141a09890;
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140be7170  name: AnimationFileManagerSingleton::AnimationFileManagerSingleton  // src: EXE (stores the vtables IAnimationClipLoaderSingleton -> AnimationFileManagerSingleton into its object in this order (RTTI))
char* IAnimationClipLoaderSingleton::Construct_140be7170() {
    SKD_FN(140be7170);
    // vtable is written twice: base class first, then the derived one
    *(char**)this = IAnimationClipLoaderSingleton_vftable;
    if (((char*)this) == (char*)0xFFFFFFFFFFFFFFF8ULL)
        g_pAnimationFileManagerSingleton = 0;
    else
        g_pAnimationFileManagerSingleton = this;
    *(char**)this = AnimationFileManagerSingleton_vftable;
    *(uint64_t*)((Struct_140be7170_this*)this)->lockA = 0;
    *(uint64_t*)((Struct_140be7170_this*)this)->lockB = 0;
    ((Struct_140be7170_this*)this)->currentAnimation = 0;
    ((Struct_140be7170_this*)this)->unk28 = 0;
    ((Struct_140be7170_this*)this)->unk30 = 0;
    ((Struct_140be7170_this*)this)->unk34 = 0;
    Struct_140be7170_members* members = (Struct_140be7170_members*)((Struct_140be7170_this*)this)->queuedAnimations;  // src: GUESS (medium)
    try {
        BSTArrayHeapAllocator_ctor((char*)members);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)&members->entryCount);
    } catch (...) { throw; }
    Fn f;  // src: GUESS (medium)
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = members;
    try {
        BSTArrayBase_InitialReserve(&members->entryCount, &f.vt, 0, 0x10);
    } catch (...) { throw; }
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    try {
        BSTArrayHeapAllocator_ctor((char*)((Struct_140be7170_this*)this)->loadedAnimations);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)((Struct_140be7170_this*)this)->unk60);
    } catch (...) { throw; }
    try {
        BSTArrayHeapAllocator_ctor((char*)((Struct_140be7170_this*)this)->requestQueue);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)((Struct_140be7170_this*)this)->unk78);
    } catch (...) { throw; }
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = ((Struct_140be7170_this*)this)->requestQueue;
    try {
        BSTArrayBase_InitialReserve(((Struct_140be7170_this*)this)->unk78, &f.vt, 0, 0x10);
    } catch (...) { throw; }
    ((Struct_140be7170_this*)this)->activeRequest = 0;
    try {
        BSTArrayHeapAllocator_ctor((char*)((Struct_140be7170_this*)this)->completedRequests);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)((Struct_140be7170_this*)this)->unk98);
    } catch (...) { throw; }
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = ((Struct_140be7170_this*)this)->completedRequests;
    try {
        BSTArrayBase_InitialReserve(((Struct_140be7170_this*)this)->unk98, &f.vt, 0x78, 8);
    } catch (...) { throw; }
    return (char*)this;  // src: GUESS (low)
}

// sub_140be7300  name: AnimationFileManagerSingleton::~AnimationFileManagerSingleton  // src: EXE (stores the vtables AnimationFileManagerSingleton -> IAnimationClipLoaderSingleton into its object in this order (RTTI))
// Reconstructs sub_140be7300 (AnimationClipLoaderSingleton destructor)
void IAnimationClipLoaderSingleton::Destruct_140be7300() {
    SKD_FN(140be7300);
    ClipLoaderImpl* self /* src: GUESS (medium) */ = (ClipLoaderImpl*)this;
    self->ClipLoaderImpl::~ClipLoaderImpl();
}

// sub_140beb350  name: IAnimationClipLoaderSingleton::~IAnimationClipLoaderSingleton  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationClipLoaderSingleton())
// sub_140beb350: IAnimationClipLoaderSingleton scalar deleting dtor (vtbl store, optional delete(this, 8))
IAnimationClipLoaderSingleton* IAnimationClipLoaderSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140beb350);
    // Reset the vtable pointer to the base class vtable.
    *(void**)this = IAnimationClipLoaderSingleton_vftable;
    // Bit 0 of flags requests freeing the object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
