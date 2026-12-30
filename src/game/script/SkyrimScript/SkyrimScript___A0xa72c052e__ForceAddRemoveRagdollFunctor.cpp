// SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor.h
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_140a43b40.h"
#include "types/Struct_140a23420.h"
#include "types/TESObjectCELL.h"
#include "types/SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a43770_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43770_refPtr {
    unsigned char _pad_0[0x38];
    unsigned char animationGraphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a43770_refPtr) == 0x40, "Struct_140a43770_refPtr layout");
}

namespace {
// Struct_140a43bf0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43bf0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a43bf0_newPtr) == 0xC, "Struct_140a43bf0_newPtr layout");
}

namespace {
// Struct_140a43bf0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43bf0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a43bf0_oldPtr) == 0x10, "Struct_140a43bf0_oldPtr layout");
}

namespace {
// Struct_140a43770_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a43770_p {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140a43770_p) == 0x68, "Struct_140a43770_p layout");
}

namespace {
// Struct_140a43b40_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a43b40_stream {
    unsigned char _pad_0[0x10];
    char* buffer;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a43b40_stream) == 0x18, "Struct_140a43b40_stream layout");
}

// Opaque_140a43770_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a43770_src;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(char* flag, long long** pobj);  // 140555f80
extern "C" long long RagdollSystemUtils_AddRagdollToWorldFunctor_operator(char* flag, long long** pp);  // 140555fd0
extern "C" unsigned long long RagdollSystemUtils_SetPhysicsWorldFunctor_call(long long* ctx, long long** pobj);  // 140556020
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {

struct RefGuard {
    char* p;  // src: GUESS (medium) (resolved object pointer, filled by sub_14017ebe0)
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* c = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(c + 8)) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct GraphMgrPtr {
    char* p;  // src: GUESS (medium) (animation graph manager, refcounted)
    __forceinline GraphMgrPtr() : p(nullptr) {}
    __forceinline ~GraphMgrPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope {
    unsigned oldTag;  // src: GUESS (medium) (saved TLS alloc tag)
    __forceinline TagScope(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct SpinLockGuard {
    volatile long* lock;  // src: GUESS (medium) (lock acquired by sub_140199fa0)
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* l = lock;  // src: GUESS (medium) (local copy of lock for release)
        if (l) {
            _mm_lfence();
            if (*(unsigned*)l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(l + 1, 0, 1);
                } else {
                    _InterlockedDecrement(l + 1);
                }
            }
        }
    }
};

struct RagdollAddCtx {
    long long world;  // src: GUESS (medium) (bhkWorld pointer as integer)
    char flag;  // src: GUESS (low) (add/remove flag)
};

template <typename Fn, typename Ctx>
__forceinline void VisitGraphs(char* mgr, Fn fn, Ctx* ctx) {
    TagScope tag(0x3A);
    SpinLockGuard guard((volatile unsigned long*)(mgr + 0xA0));
    int res = 1;  // src: GUESS (medium) (visitor return, 1 = continue)
    unsigned count = *(unsigned*)(mgr + 0x50);  // src: GUESS (medium) (graph count)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
        if (res != 1)
            break;
        char* base = mgr + 0x48;  // src: GUESS (medium) (array base, inline or heap)
        if (*(int*)(mgr + 0x40) >= 0)
            base = *(char**)(mgr + 0x48);
        res = (int)fn(ctx, (long long**)(base + 8ULL * i));
    }
}

}
struct Stream;
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, int* b);  // 1409d1ad0
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" char DAT_1421a36e0[];
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a43770  name: SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor::operator()  // src: LE_MAP (??RForceAddRemoveRagdollFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Object Reference cannot be found, cannot add/rem...")
// sub_140a43770: adds or removes an object reference's ragdoll to/from the world via its animation graph manager
unsigned long long* SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor::sub_140a43770(unsigned long long* result /* src: GUESS (low) (out result buffer) */) {
    SKD_FN(140a43770);
    RefGuard ref((unsigned*)&this->refHandle[0]);  // src: GUESS (medium) (object reference guard)
    if (ref.p) {
        TESObjectCELL* cell = (TESObjectCELL*)((Struct_140a43770_p*)ref.p)->parentCell;  // src: GUESS (medium) (parent cell)
        bhkWorld* world = cell ? cell->GetbhkWorld() : nullptr;  // src: GUESS (high) (cell's bhkWorld)
        if (this->add && world) {
            RagdollAddCtx addCtx;  // src: GUESS (medium) (add-ragdoll visitor context)
            addCtx.world = (long long)world;
            addCtx.flag = 0;
            char driverFlag = 0;  // src: GUESS (low) (driver visitor flag)
            Struct_140a43770_refPtr* refPtr = (Struct_140a43770_refPtr*)ref.p;  // src: GUESS (medium) (object reference pointer)
            {
                GraphMgrPtr mgr;
                void* holder = &refPtr->animationGraphHolder;  // src: GUESS (medium) (graph manager holder)
                if ((*(bool (**)(void*, char**))(*(char**)holder + 0x10))(holder, &mgr.p)) {
                    VisitGraphs(mgr.p, RagdollSystemUtils_SetPhysicsWorldFunctor_call, (long long*)&addCtx);
                }
            }
            {
                GraphMgrPtr mgr;
                void* holder = &refPtr->animationGraphHolder;  // src: GUESS (medium) (graph manager holder)
                if ((*(bool (**)(void*, char**))(*(char**)holder + 0x10))(holder, &mgr.p)) {
                    VisitGraphs(mgr.p, RagdollSystemUtils_AddRagdollToWorldFunctor_operator, &driverFlag);
                }
            }
        } else {
            char removeFlag = 0;  // src: GUESS (medium) (remove-ragdoll visitor flag)
            GraphMgrPtr mgr;
            void* holder = ref.p + 0x38;  // src: GUESS (medium) (graph manager holder)
            if ((*(bool (**)(void*, char**))(*(char**)holder + 0x10))(holder, &mgr.p)) {
                VisitGraphs(mgr.p, RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call, &removeFlag);
            }
        }
    } else {
        BSScript__IVirtualMachine* logger = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) (log sink)
        ((void (*)(void*, const char*, unsigned, unsigned))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_2)(
            logger,
            "Object Reference cannot be found, cannot add/remove ragdoll to world",
            this->stackID,
            2);
    }

    Opaque_140a43770_src* src = (Opaque_140a43770_src*)BSScript_GetNoneVariable();  // src: GUESS (medium) (source value for result)
    *result = 0;
    *(unsigned*)result = 0;
    result[1] = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)src);
    return result;
}

// sub_140a43b40  name: SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a43b40: gated byte-append to a stream buffer, with vtable fallback when the stream is not direct
char SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor::SaveBoolValue(char* stream /* src: GUESS (medium) */) {
    SKD_FN(140a43b40);
    if (((SkyrimScript__DelayFunctor*)this)->Save(stream) && SkyrimScript_SaveObjectReferenceHandle(stream, (int*)&this->refHandle[0])) {
        bool flag = this->add != 0;  // src: GUESS (medium) byte flag at this+0x20 becomes the appended value
        if (*(stream + 0x18) && ((Struct_140a43b40_stream*)stream)->buffer) {
            if (!BSStorage_PrepareStreamBuffer((Stream*)stream, 1)) {
                Struct_140a23420* buf = (Struct_140a23420*)((Struct_140a43b40_stream*)stream)->buffer;  // src: GUESS (medium) buffer owned by the stream
                Struct_140a43b40* dst = buf->writePosition;  // src: GUESS (medium) write position
                dst->unk00 = flag;
                (*(unsigned long long*)&buf->writePosition)++;  // src: GUESS (medium) advance write position by one byte
                return 1;
            }
        } else if (!((BSStorage*)stream)->Write(1, (const void*)&flag)) {  // vtable slot 0x28 / 8 = 5: fallback append
            return 1;
        }
    }
    return 0;
}

// sub_140a43bf0  name: SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
__int64 SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor::Load(__int64* target /* src: GUESS (low) */) {
    SKD_FN(140a43bf0);
    char flag;  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    Struct_140a43bf0_oldPtr* oldPtr;  // src: GUESS (medium)
    Struct_140a43bf0_newPtr* newPtr;  // src: GUESS (medium)
    char predResult;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)target) && SkyrimScript_LoadObjectReferenceHandle(target, &this->refHandle[0]) && !((BSStorage*)target)->Read(1, (void*)&predResult)) {
        flag = predResult;
        ok = 1;
    } else {
        ok = 0;
        flag = 0;
    }
    // stores the probe result as a byte flag
    this->add = flag != 0;
    oldPtr = (Struct_140a43bf0_oldPtr*)this->vm;
    newPtr = (Struct_140a43bf0_newPtr*)*(char**)(*(char**)GameVM_pInstance + 0x210);
    if ((char*)newPtr != (char*)oldPtr) {
        // addref the new pointer before publishing it
        if (newPtr)
            _InterlockedIncrement((long*)&newPtr->refCount);
        this->vm = newPtr;
        // release the old refcounted pointer; destroy it when the count drops to zero
        if (oldPtr && _InterlockedExchangeAdd((long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return ok;  // src: GUESS (low)
}

// sub_140a50fc0  name: SkyrimScript::`anonymous namespace'::ForceAddRemoveRagdollFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor* SkyrimScript___A0xa72c052e__ForceAddRemoveRagdollFunctor::Reset(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a50fc0);
    // Release the refcounted object in slot 3; destroy it when the count drops to zero.
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    // Bit 0 requests freeing the 0x28-byte block itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
