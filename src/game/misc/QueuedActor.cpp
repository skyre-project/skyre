// QueuedActor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedActor.h
#include "types/GarbageCollector.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/Struct_140198870.h"
#include "types/QueuedHead.h"
#include "types/Character.h"
#include "types/QueuedReference.h"
#include "types/QueuedActor.h"
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "mem_tag_ref_assign_new_base.h"
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_a0_9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_9 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140198870_releaseRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140198870_releaseRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401987a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401987a0_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1401987a0_obj) == 0x1B, "Struct_1401987a0_obj layout");
}

namespace {
// Struct_140198870_resolvedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140198870_resolvedRef {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140198870_resolvedRef) == 0x1B, "Struct_140198870_resolvedRef layout");
}

namespace {
// Struct_14019b5e0_primaryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b5e0_primaryRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14019b5e0_primaryRef) == 0x10, "Struct_14019b5e0_primaryRef layout");
}
extern "C" char DAT_1417ef750[];
extern "C" char DAT_1417ef828[];
struct GarbageCollector;
struct TESObjectREFR;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, void* out);  // 14017ed00
extern "C" bool Actor_ChangeProcessLevel_88740(Actor* self, bool* changed, bool deferred, bool flush);  // 140688740
extern "C" GarbageCollector* DAT_14219e5d0;
namespace {
// Drops one reference on obj's counter; when it hits the last one, calls the release slot.
__forceinline void release_ref(char* obj /* src: GUESS (medium) */) {
    long old = _InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0_9*)obj)->unk28[0], -1);  // src: GUESS (low)
    if (((old - 1) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_release_ref_a0_9*)obj)->unk20[0])->DeleteThis();
}
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_1401987a0 {
    unsigned old;  // src: GUESS (medium) -- saved previous TLS tag
    __forceinline TagScope_1401987a0(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401987a0() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;  // src: GUESS (medium) -- object whose refcount is released on scope exit
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (low) -- embedded refcount block
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" long long BShkbHkxDB_QueuedHandles_ctor_c5560(long long, unsigned, long long);  // 140bc5560
extern "C" void BShkbHkxDB_QueuedHandles_AddRequest_c5630(long long, long long, int, int, int);  // 140bc5630
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140198630  name: QueuedActor::QueuedActor  // src: COMMUNITY (CrashLogger; the code agrees: constructs QueuedReference base, installs QueuedActor vtables)
QueuedActor* QueuedActor::ctor(unsigned* ahRef /* name src: FO4_PDB */, unsigned aePriority /* name src: FO4_PDB */) {
    SKD_FN(140198630);
    unsigned copy = *ahRef;  // src: GUESS (medium) local copy passed by address
    // Base QueuedReference initializer runs first, then the two vtable pointers are installed.
    this->QueuedReference::Construct(&copy, aePriority);
    // Primary vtable at offset 0; second (secondary base) vtable at offset 0x38.
    *(void**)this = QueuedActor_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = QueuedActor_vftable_BSResource_IEntryDB_PostFlushNotify;
    return this;
}

// sub_140198680  name: QueuedActor::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@QueuedActor@@MAEXXZ, matched by vtable slot 0xe of QueuedActor +2 more)
// sub_140198680: refcounted handle lookup at a1+0x2c0, conditional virtual call and two releases.
char QueuedActor::ProcessQueuedUpdate() {
    SKD_FN(140198680);
    unsigned handleId;  // src: GUESS (low)
    unsigned handleId2;  // src: GUESS (low)
    long long outSlots[5];  // src: GUESS (low)
    Character* refOut;  // src: GUESS (medium)
    bool changed;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)

    handleId = this->refHandle;
    refOut = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &refOut);
    Character* ref = refOut;  // src: GUESS (medium)
    if (ref) {
        changed = false;
        Character* target = 0;  // src: GUESS (low)
        if ((char)ref->formType == 0x3e)
            target = ref;
        if (target) {
            Actor_ChangeProcessLevel_88740(target, &changed, 0, 0);  // src: GUESS (low)
            if (changed) {
                outSlots[0] = 0;
                handleId2 = this->refHandle;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId2, &outSlots[0]);
                TESObjectREFR* released = (TESObjectREFR*)outSlots[0];  // src: GUESS (low)
                g_pGarbageCollector->Add(released, 1);
                if (released) {
                    // Second handle was taken above; release it and re-read the first ref.
                    release_ref((char*)released);
                    ref = refOut;
                }
            } else {
                // Not changed: let the this's vf13 slot handle the update.
                this->QueueModels();
            }
        }
    }
    if (ref)
        release_ref((char*)ref);
    return result;
}

// sub_1401987a0  name: QueuedActor::QueueModels  // src: LE_MAP (?QueueModels@QueuedActor@@MAEXXZ, matched by vtable slot 0x13 of QueuedActor)
// sub_1401987a0: resolves handle at +0x2c0, calls sub_1406d63e0 if type is 0x3e, then calls sub_1401939e0.
void QueuedActor::ProcessHandleTarget() {
    SKD_FN(1401987a0);
    TagScope_1401987a0 tag(this->context);  // src: GUESS (medium) -- tag scoped from field unk18
    unsigned handle = this->refHandle;  // src: GUESS (high) -- handle read from unk2C0 and passed by pointer
    RefGuard ref;  // src: GUESS (medium) -- holds the resolved object for release
    char* resolved = nullptr;  // src: GUESS (medium) -- out-param of sub_14017ed00
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &resolved);
    ref.p = resolved;
    Struct_1401987a0_obj* obj = (Struct_1401987a0_obj*)resolved;  // src: GUESS (medium) -- same pointer, null-checked
    if (obj) {
        // type byte at +0x1a must be 0x3e to take the call
        Actor* typed = (Actor*)((obj->formType == 0x3e) ? (char*)obj : nullptr);  // src: GUESS (medium)
        if (typed) {
            typed->PreloadPermanentMagic();
        }
    }
    this->QueuedReference::QueueModels(nullptr, nullptr, nullptr);
}

// sub_140198870  name: QueuedActor::QueueAdditionalAnimations  // src: LE_MAP (?QueueAdditionalAnimations@QueuedActor@@MAEXABVBSFixedString@@AAV?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@@Z, matched by vtable slot 0x19 of QueuedActor +2 more)
// sub_140198870 -- for a '>'-type (character) queued ref, gather its animation event lists
// (sub_1407da610 for groups 0x174 and 0x43) into a scrap array, lazily create the event sink
// controller (sub_140bc5560 into eventHolder+8), and feed each 0xc-byte event through it
// (sub_140bc5630). Releases the resolved ref.
void QueuedActor::QueueAdditionalAnimations(void* eventContext /* src: GUESS (low) */, Struct_140198870* eventHolder /* src: GUESS (low) */) {
    SKD_FN(140198870);
    unsigned handleWords[2];  // src: GUESS (medium) (input handle for GetSmartPointer)
    handleWords[0] = this->refHandle;
    Struct_140198870_resolvedRef* resolvedRef = 0;  // src: GUESS (medium) (out-param of GetSmartPointer)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleWords, &resolvedRef);
    long long releaseRef = (long long)resolvedRef;  // src: GUESS (medium) (ref released at the end)

    if (resolvedRef != 0) {
        Actor* charRef = (Actor*)((resolvedRef->formType == '>') ? (long long)resolvedRef : 0);  // src: GUESS (medium) (character-type check)
        if (charRef != nullptr) {
            // ONE scrap-array object at retail rsp0-0x38 (room 0x20): st (+0x0) and its size block arr (+0x18,
            // retail rsp0-0x20); sub_1407da610 reads and grows the size at +0x18
            struct {
                struct {
                    long long a;
                    long long data;
                    unsigned cap;
                } st;
                unsigned arr[2];
            } sa = {{0, 0, 0}};
            static_assert(sizeof(sa) == 0x20, "retail size");
            auto& st = sa.st;
            unsigned(&arr)[2] = sa.arr;
            BSTArrayBase_ctor(arr);
            unsigned animGroupA = 0x174;  // src: GUESS (medium) (animation group id)
            charRef->SendAnimationEvent((char*)eventContext, (int*)&animGroupA, (char*)&sa);
            unsigned animGroupB = 0x43;  // src: GUESS (medium) (animation group id)
            charRef->SendAnimationEvent((char*)eventContext, (int*)&animGroupB, (char*)&sa);

            unsigned long long eventIdx = 0;  // src: GUESS (high) (loop index over events)
            if (arr[0] != 0) {
                do {
                    long long eventBase = st.data;  // src: GUESS (medium) (start of 0xc-byte event array)
                    if (eventHolder->unk08 == nullptr) {
                        BShkbHkxDB__QueuedHandles* ctrlMem = (BShkbHkxDB__QueuedHandles*)MMAlloc(0x98);  // src: GUESS (medium) (allocation for controller) [retyped ctrlMem -> BShkbHkxDB__QueuedHandles: GUESS (confidence: low), read off the code]
                        long long* newCtrl = 0;  // src: GUESS (medium) (new event sink controller)
                        if (ctrlMem != 0)
                            newCtrl = (long long*)BShkbHkxDB_QueuedHandles_ctor_c5560((long long)ctrlMem, eventHolder->unk18, eventHolder->unk10);  // retail 0x140198989: r8 = eventHolder+0x10
                        long long* oldCtrl = (long long*)eventHolder->unk08;  // src: GUESS (medium) (previous controller)
                        if (newCtrl != oldCtrl) {
                            if (newCtrl != 0)
                                _InterlockedExchangeAdd((long*)(newCtrl + 1), 1);
                            eventHolder->unk08 = newCtrl;
                            if (oldCtrl != 0) {
                                long prevCount = _InterlockedExchangeAdd((long*)(oldCtrl + 1), -1);  // src: GUESS (medium) (refcount before release)
                                if ((int)prevCount == 1)
                                    ((PolymorphicObject*)oldCtrl)->DeletingDtor(1);
                            }
                        }
                    }
                    BShkbHkxDB_QueuedHandles_AddRequest_c5630((long long)eventHolder->unk08, eventBase + eventIdx * 0xc, 0, 0, 0);
                    ++eventIdx;
                    releaseRef = (long long)resolvedRef;
                } while ((unsigned)eventIdx < arr[0]);
            }

            if (st.data != 0) {
                BSScrapArrayAllocator_Deallocate(&st);
                arr[0] = 0;
            }
            BSTArrayBase_dtor_e0ca0(arr);
        }
    }

    if (releaseRef != 0) {
        long prevRefs = _InterlockedExchangeAdd((long*)&((Struct_140198870_releaseRef*)releaseRef)->refCount[0], -1);  // src: GUESS (medium) (refcount before release)
        if (((prevRefs - 1) & 0x3ff) == 0) {
            long long releaseBase = releaseRef + 0x20;  // src: GUESS (medium) (embedded object for final release)
            ((NiRefObject*)releaseBase)->DeleteThis();
        }
    }
}

// sub_14019b5e0  name: QueuedActor::~QueuedActor  // src: GUESS (confidence: low) (releases two refcounted members, then chains to QueuedReference dtor; shared by Queued Character/Pla)
void QueuedActor::Destruct() {
    SKD_FN(14019b5e0);
    // Release the primary refcounted member; last reference calls its virtual dtor (slot 0).
    Struct_14019b5e0_primaryRef* primaryRef = (Struct_14019b5e0_primaryRef*)this->queuedHelmet;  // src: GUESS (low)
    if (primaryRef && _InterlockedExchangeAdd((volatile long*)&primaryRef->refCount, -1) == 1)
        ((PolymorphicObject*)primaryRef)->DeletingDtor(1);
    // Same release pattern for the secondary refcounted member.
    QueuedHead* secondaryRef = (QueuedHead*)this->queuedHead;  // src: GUESS (low)
    if (secondaryRef && _InterlockedExchangeAdd((volatile long*)&secondaryRef->refCount, -1) == 1)
        ((void (*)(void*, int))(*(const QueuedHead_vtbl**)secondaryRef)->__vecDelDtor)(secondaryRef, 1);
    // Base class destructor (QueuedReference).
    this->QueuedReference::Destruct();
}

// sub_14019bf90  name: QueuedActor::~QueuedActor  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedActor, by order between named slots)
// sub_14019bf90: scalar deleting dtor (base dtor, optional free of 0x2e0-byte object, returns this)
QueuedActor* QueuedActor::DeletingDtor(unsigned int flags) {
    SKD_FN(14019bf90);
    this->QueuedReference::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x2e0);
    return this;
}
