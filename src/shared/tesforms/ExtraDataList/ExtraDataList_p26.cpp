// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
#include "types/NiRefObject.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectCELL.h"
#include "types/BSExtraData.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <intrin.h>
#include "types/ExtraDataList.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraCell3D.h"
#include "types/MemoryManager.h"
#include "types/BGSProjectile.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401672e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401672e0_base {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of NiRefObject)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401672e0_base) == 0x10, "Struct_1401672e0_base layout");
}

namespace {
// Struct_1401672e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401672e0_holder {
    unsigned char _pad_0[0x10];
    int ashPileRef;  // 10  src: GUESS (low) (field of ExtraAshPileRef)
};
static_assert(sizeof(Struct_1401672e0_holder) == 0x14, "Struct_1401672e0_holder layout");
}

namespace {
// Struct_1401672e0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401672e0_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401672e0_vt) == 0x10, "Struct_1401672e0_vt layout");
}

struct BaseExtraList;
extern "C" char DAT_1417e9e38[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
extern "C" void ExtraDataList_RemoveExtra(void*, void*, int);  // 14017fa30
// install holder
struct ExtraAshPileRef : MMObj {
    void* vtbl;
    void* f8;
    int f10;
    ExtraAshPileRef() {
        f8 = 0;
        vtbl = &ExtraAshPileRef_vftable;
        f10 = 0;
    }
};
extern "C" char DAT_1417e99b8[];
extern "C" void ExtraLight_ctor(void*, long long);  // 1401809c0
extern "C" void operator_delete_sized(void*, int);  // 1415a743c
extern "C" char DAT_1417ea7f8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_142077090;
extern "C" void* ExtraAttachedArrows3D_dtor_7b0d0(void* self, unsigned int count);  // 14017b0d0
extern "C" unsigned int ExtraAttachedArrows3D_Add(char* self, __int64 aw2, BGSProjectile* aw3);  // 14018a010
namespace {
struct TagScope_140172460 {
    unsigned old;
    __forceinline TagScope_140172460(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140172460() { core1_tlsAllocTag = old; }
};

struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct ExtraAttachedArrows3D {
    char pad[0x30];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ExtraAttachedArrows3D(unsigned int a2) {
        ExtraAttachedArrows3D_dtor_7b0d0(this, a2);
    }
};
}

// sub_1401672e0  name: ExtraDataList::SetAshPileRef  // src: LE_MAP (?SetAshPileRef@ExtraDataList@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, rv5 R2 re-pair (was ExtraAshPileRef::ExtraAshPileRef))
// sub_1401672e0 -- set/replace an ExtraAshPileRef (int value) slot under a lock,
// inside the TLS alloc-tag scope (tag=0x61); releases a NiPointer local at the end.
void ExtraDataList::SetAshPileRef(unsigned int* valueIn /* src: GUESS (low) */) {
    SKD_FN(1401672e0);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->_lock);

    Struct_1401672e0_holder* holder = (Struct_1401672e0_holder*)((BaseExtraList*)this)->GetExtraByType(0x85);  // src: GUESS (medium)
    long long ref = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(valueIn, &ref);

    if (ref == 0) {
        if (holder != 0)
            ExtraDataList_RemoveExtra(this, holder, 1);
    } else {
        if (holder == 0) {
            ExtraAshPileRef* ashPile = new ExtraAshPileRef();  // src: GUESS (medium)
            holder = (Struct_1401672e0_holder*)ashPile;
            this->Add((BSExtraData*)ashPile);
        }
        holder->ashPileRef = *valueIn;
    }

    // Drop the reference taken from valueIn; destroy the object when the count hits zero.
    if (ref != 0) {
        Struct_1401672e0_base* base = (Struct_1401672e0_base*)(ref + 0x20);  // src: GUESS (medium)
        long old = _InterlockedExchangeAdd((long*)&base->_refCount, -1);  // src: GUESS (medium)
        if (((old - 1) & 0x3ff) == 0) {
            void** vt = (void**)base->unk00;  // src: GUESS (medium)
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

// sub_140169df0  name: ExtraDataList::SetSpellEffectLightPtr  // src: LE_MAP (?SetSpellEffectLightPtr@ExtraDataList@@QAEPAVExtraLight@@PAUREFR_LIGHT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 5.5)
// sub_140169df0 -- set the ExtraMagicLight (holder 0x3f) light ref to param_2, releasing the
// previous ref+node; create the holder if absent. tag(0x61)+lock on self+0x18.
void* ExtraDataList::SetSpellEffectLightPtr(long long lightRef /* src: GUESS (medium) */) {
    SKD_FN(140169df0);
    TagScope tag(0x61);  // src: GUESS (low)
    LockGuard lock((char*)&this->_lock);  // src: GUESS (low)

    long long* holder = (long long*)((BaseExtraList*)this)->GetExtraByType(0x3f);  // src: GUESS (medium)
    if (holder == 0) {
        BSExtraData* newHolder = (BSExtraData*)MMAlloc(0x18);  // src: GUESS (medium) [retyped newHolder -> BSExtraData: GUESS (confidence: low), read off the code]
        if (newHolder != 0) {
            ExtraLight_ctor(newHolder, lightRef);
            *(void**)newHolder = &ExtraMagicLight_vftable;
        }
        this->Add(newHolder);
        holder = (long long*)newHolder;
    } else {
        // release the previous light ref and its node before storing the new one
        s64* lightNode = (s64*)holder[2];  // src: GUESS (medium)
        if (lightNode != 0) {
            long long* oldRef = (long long*)(*lightNode);  // src: GUESS (medium)
            if (oldRef != 0) {
                long prevCount = _InterlockedExchangeAdd((long*)(oldRef + 1), -1);  // src: GUESS (medium)
                if ((int)prevCount == 1) {
                    void** vtbl = (void**)*oldRef;  // src: GUESS (medium)
                    ((NiRefObject*)oldRef)->DeleteThis();
                }
            }
            operator_delete_sized(lightNode, 0x10);
        }
        holder[2] = lightRef;
    }
    return holder;
}

// sub_14016ee60  name: ExtraDataList::SetCell3DRef  // src: GUESS (confidence: medium) (finds ExtraCell3D holder by type, swaps ref with interlocked refcounts, adds holder via ExtraDataLis)
// sub_14016ee60 -- set the ExtraCell3D (holder 2) ref to cellRef via smart-ptr swap (guarded
// incref); create holder when setting / clear when nulling. tag(0x61)+lock.
void ExtraDataList::SetCell3DRef(long long* cellRef /* src: GUESS (medium) */) {
    SKD_FN(14016ee60);
    TagScope tag(0x61);  // src: GUESS (low) scope tag object
    LockGuard lock((char*)&this->_lock);  // src: GUESS (low) lock object guarding the extra list

    ExtraPersistentCell* holder = (ExtraPersistentCell*)((BaseExtraList*)this)->GetExtraByType(2);  // src: GUESS (medium) ExtraCell3D holder
    if (cellRef == 0) {
        if (holder == 0) return;
        if (holder->persistentCell == nullptr) {
            ExtraDataList_RemoveExtra(this, holder, 1);
            return;
        }
    } else if (holder == 0) {
        ExtraCell3D* p = (ExtraCell3D*)MMAlloc(0x18);  // src: GUESS (low) new holder object
        ExtraCell3D* arg = 0;  // src: GUESS (low) holder to add
        if (p != 0) {
            p->next = 0;
            *(void**)p = &ExtraCell3D_vftable;
            p->cellNode = 0;
            arg = p;
        }
        this->Add(arg);
        holder = (ExtraPersistentCell*)arg;
    }

    TESObjectCELL* old = holder->persistentCell;  // src: GUESS (medium) previous ref
    if ((long long*)old != cellRef) {
        if (cellRef != 0)
            _InterlockedExchangeAdd((long*)(cellRef + 1), 1);  // incref new ref
        *(long long*)&holder->persistentCell = (long long)cellRef;
        if (old != 0) {
            long prev = _InterlockedExchangeAdd((long*)&old->sourceFiles, -1);  // src: GUESS (medium) decref old
            if ((int)prev == 1) {
                BSExtraData* vt = (BSExtraData*)*(long long*)old;  // src: GUESS (medium) vtable of old
                ((NiRefObject*)old)->DeleteThis();  // release when last ref dropped
            }
        }
    }
}

// sub_140172460  name: ExtraDataList::AddAttachedArrow3D  // src: LE_MAP (?AddAttachedArrow3D@ExtraDataList@@QAEXAAV?$NiPointer@VNiAVObject@@@@PAVBGSProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140172460: gets or creates ExtraAttachedArrows3D (0x98) on an extra list and forwards to sub_14018a010.
unsigned int ExtraDataList::AddAttachedArrow3D(__int64* src /* src: GUESS (low) */, BGSProjectile* projectile /* src: GUESS (low) */) {
    SKD_FN(140172460);
    TagScope_140172460 tag(0x61);  // src: GUESS (medium)
    LockScope guard((char*)&this->_lock);  // src: GUESS (medium)
    ExtraAttachedArrows3D* extra = (ExtraAttachedArrows3D*)((BaseExtraList*)this)->GetExtraByType(0x98);  // src: GUESS (medium) (extra type 0x98)
    if (!extra) {
        extra = new ExtraAttachedArrows3D(iMaxAttachedArrows);
        this->Add((BSExtraData*)extra);
    }
    return ExtraAttachedArrows3D_Add((char*)extra, *src, projectile);
}
