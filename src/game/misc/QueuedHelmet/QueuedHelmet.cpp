// QueuedHelmet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedHelmet.h
#include "types/NiRefObject.h"
#include "types/QueuedHelmet.h"
#include <windows.h>
#include <intrin.h>
#include "types/BipedAnim.h"
#include "types/TESModel.h"
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"
#include "types/NiNode.h"

// Opaque_140192b90_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140192b90_held;

namespace {
// Struct_140192b90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140192b90_node {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140192b90_node) == 0x128, "Struct_140192b90_node layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self);  // 140fc8380
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_14019a080(void* p);
extern "C" void __cdecl ReleaseRefObject_9ae90(void* p);  // 14019ae90
extern "C" void __cdecl NiPointer_ctor_7b050(void* p);  // 14017b050
extern "C" void __cdecl ReleaseRefCountedPtr_473f0(void* p);  // 1401473f0
extern "C" char DAT_1417ef048[];
extern "C" char DAT_1417ef0e8[];
extern "C" char DAT_1417ef108[];
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ef1a8[];
struct QueuedFile;
extern "C" void BSTArray_dtor_9aa30(void* self);  // 14019aa30
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void** slot /* src: GUESS (medium) */);  // 140ecd3f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void** QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char BipedAnim_IsFaceBonesObject(void*, unsigned long long);  // 14021cb30
extern "C" void TESModel_QueueChildData(long long, long long, unsigned);  // 1401eb580
extern "C" void TESModelDB_Request(TESModel*, void*, long long, void*);  // 1401d15a0
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned BSTArrayBase_AddUninitialized(long long, void*, unsigned, int);  // 140ce0a20
extern "C" void BSResource_EntryDB_QueueReleasedEntry(long long, long long, int);  // 14019d710
extern "C" long long DAT_14219dee8;
extern "C" char vtbl_1417efb18[];
extern "C" char vtbl_1417e1408[];
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
// module TLS +0x5d4
static __forceinline void releaseHandle(long long obj, long long g) {
    int v = *(int*)(obj + 0xc);
    for (;;) {
        while (v != 0x30000001) {
            int got = _InterlockedCompareExchange((long*)(obj + 0xc), v - 1, v);
            if (got == v) return;
            v = got;
        }
        int got = _InterlockedCompareExchange((long*)(obj + 0xc), 0x40000000, 0x30000001);
        if (got == 0x30000001) {
            BSResource_EntryDB_QueueReleasedEntry(g + 0x1f8, obj, *(int*)(g + 0x228) + 1);
            return;
        }
        v = got;
    }
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(long long, void*);  // 14017ebe0
extern "C" long long DAT_1431df300;
extern "C" long long* BipedAnim_CloneHelmet(void*, long long, long long*, unsigned long long);  // 14021bde0
extern "C" void BipedAnim_LoadPartFaceGenModel(void*, unsigned long long, void*);  // 14021bab0
extern "C" void BSHandleRefObject_DecRefHandle(long long);  // 14019c490
static __forceinline void nirefDec(long long* p) {
    long prev = _InterlockedExchangeAdd((long*)(p + 1), -1);
    if ((int)prev == 1)
        ((NiRefObject*)p)->DeleteThis();
}
extern "C" void* DAT_14219e5e8;
extern "C" void QueuedModelMap_RemoveEntry(void* ctx, unsigned int* val);  // 140196d50
struct NiNode;
extern "C" void BipedAnim_AttachHelmet(void* a, void* b, NiNode* c, int d);  // 14021bfa0

// sub_140192650  name: QueuedHelmet::QueuedHelmet  // src: GUESS (confidence: medium) (calls base ctor, sets two vtable pairs, takes shared refcount, inits two 42-entry arrays)
// QueuedHelmet ctor: base vtables, sub-collections init, shares *a2 refcount, reads its +0x2770 field.
QueuedHelmet* QueuedHelmet::Construct(volatile signed __int32** sharedRef /* src: GUESS (medium) */, unsigned int initArg /* src: GUESS (low) */, __int64 a4 /* src: GUESS (low) */, unsigned long long allocCount /* src: GUESS (low) */) {
    SKD_FN(140192650);
    // base ctor (BSQueuedResourceCollectionBase), then this class's vtable pointers are set in order
    ((void* (*)(char*, unsigned int, unsigned long long))BSQueuedResourceCollectionBase_ctor_c8380)((char*)this, initArg, allocCount);
    *(void**)this = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_42_vftable;
    this->postFlushNotifyVtable = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_42_vftable_BSResource_IEntryDB_PostFlushNotif;
    this->resourceArrayCapacity = 0x80000000;
    BSTArrayBase_ctor((char*)&this->unk2F0.size);
    *(void**)this = QueuedHelmet_vftable;
    this->postFlushNotifyVtable = QueuedHelmet_vftable_BSResource_IEntryDB_PostFlushNotify;
    // take a reference on the shared object (refcount increment)
    *(volatile signed __int32**)&this->bipedAnim = *sharedRef;
    if (*sharedRef)
        _InterlockedIncrement((long volatile*)*sharedRef);
    // two sub-collections of 42 entries, 8 bytes each
    EHVectorConstructorIterator(&this->partModelHandles[0], 8, 0x2A, sub_14019a080, ReleaseRefObject_9ae90);
    EHVectorConstructorIterator(&this->clonedPartNodes[0], 8, 0x2A, NiPointer_ctor_7b050, ReleaseRefCountedPtr_473f0);
    this->actorHandle = 0;
    // copy a value from the shared object's +0x2770 field when it is present
    if (*sharedRef)
        this->actorHandle = this->bipedAnim->actorRef;
    return this;
}

// sub_140192770  name: QueuedHelmet::~QueuedHelmet  // src: GUESS (confidence: high) (deleting dtor body, vtable reset, base dtor tail call)
// QueuedHelmet deleting-dtor body: reset vtables, destroy arrays, release refcounted ptr, tail-call base dtor.
void* QueuedHelmet::Destruct() {
    SKD_FN(140192770);
    (*(void**)this) = QueuedHelmet_vftable;
    this->postFlushNotifyVtable = QueuedHelmet_vftable_BSResource_IEntryDB_PostFlushNotify;
    // destroy both element arrays (0x2A entries of 8 bytes each)
    CRT_EHVectorDestructorIterator(&this->clonedPartNodes[0], 8, 0x2A, ReleaseRefCountedPtr_473f0);
    CRT_EHVectorDestructorIterator(&this->partModelHandles[0], 8, 0x2A, ReleaseRefObject_9ae90);
    BipedAnim* refObj = this->bipedAnim;  // src: GUESS (medium)
    // drop the last reference; free when the count goes 1 -> 0
    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
        refObj->Destruct();
        operator_delete_sized(refObj, 0x2778);
    }
    BSTArray_dtor_9aa30(&this->resourceArrayCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->postFlushNotifyVtable);
    return QueuedFile_dtor_c79a0((QueuedFile*)this);
}

// sub_140192840  name: QueuedHelmet::GetDescription  // src: LE_MAP (?GetDescription@QueuedHelmet@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedHelmet)
// sub_140192840 -- sprintf_s(buf, size, "Queued helmet for biped anim %08X", self->+0x308); returns true.
bool QueuedHelmet::GetDescription(char* buf /* src: GUESS (high) */, unsigned int size /* src: GUESS (medium) */) {
    SKD_FN(140192840);
    crt_sprintf_s_18990(buf, size, "Queued helmet for biped anim %08X",
                        (unsigned long long)this->bipedAnim);
    return true;
}

// sub_140192900  name: QueuedHelmet::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@QueuedHelmet@@EAEXXZ, matched by vtable slot 0xe of QueuedHelmet)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140192900 -- iterate 0x2a animation/effect slots of a process (param_1+0x308); for each
// active slot build an object (sub_1401d15a0), append its handle into the BSTSmallArray at
// param_1+0x300, release the transient reference via the BSHandleRefObject CAS protocol
// (0x30000001 -> 0x40000000 deferred-delete, else decrement), and bump an active counter.
void QueuedHelmet::DoRequestHandles() {
    SKD_FN(140192900);
    // ONE 12-byte record (retail [rbp-0x38..-0x30] = {3, 3, 0x01010101}); sub_1401d15a0 reads all of it
    // through its 4th argument, so it must stay contiguous.
    unsigned rec70[3] = {3, 3, 0x1010101};  // src: GUESS (medium) record passed to sub_1401d15a0
    unsigned& requestRecord = rec70[0];  // src: GUESS (medium) alias of rec70 used as 4th arg
    long long res10[2] = {0, 0};  // src: GUESS (medium) out-handle pair from sub_1401d15a0
    long long off = 0;  // src: GUESS (high) byte offset of slot, stride 0x78
    unsigned i = 0;  // src: GUESS (high) slot index, loops to 0x2a

    do {
        char c = BipedAnim_IsFaceBonesObject(this->bipedAnim, i);
        if (c != 0) {
            TESModel* slot = (TESModel*)*(long long*)(off + 0x20 + (long long)this->bipedAnim);  // src: GUESS (medium) slot entry
            if (slot != nullptr)
                TESModel_QueueChildData((long long)slot, (long long)this, tls_textureReadLevel);
            TESModelDB_Request(slot, res10, (long long)this, &requestRecord);
            res10[1] = 0;
            if (res10[0] != 0) {
                unsigned flags = *(unsigned*)(res10[0] + 0xc);  // src: GUESS (medium) handle refcount word
                s64 obj = res10[0];  // src: GUESS (medium) handle object
                res10[0] = 0;

                char tmp58[8];  // src: GUESS (low) temp handle copy
                BSFixedString_ctor_b1040(tmp58, &res10[1]);

                unsigned* pcap = (unsigned*)((long long)this + 0x58);  // src: GUESS (medium) capacity field
                struct {
                    void* vft;
                    void* back;
                } functor;  // src: GUESS (medium) allocator functor
                functor.vft = vtbl_1417efb18;
                functor.back = pcap;
                unsigned idx = BSTArrayBase_AddUninitialized((long long)this + 0x300, &functor, *pcap & 0x7fffffff, 0x10);  // src: GUESS (medium) new element index
                functor.vft = vtbl_1417e1408;

                long long data = ((int)*pcap < 0) ? ((long long)this + 0x60) : this->resourceArrayData;  // src: GUESS (medium) array data pointer (inline vs heap)
                long long* dst = (long long*)((unsigned long long)idx * 0x10 + data);  // src: GUESS (medium) destination element
                *dst = obj;
                obj = 0;
                BSFixedString_ctor_b1040(dst + 1, tmp58);
                BSFixedString_Release((clib::BSFixedString*)tmp58);

                if (obj != 0)
                    releaseHandle(obj, BSResource_EntryDB_BSModelDB_D_pInstance);

                if ((((flags & 0x70000000) + 0xf0000000) & 0xefffffff) == 0)
                    this->unk50 = this->unk50 + 1;
            }
            BSFixedString_Release((clib::BSFixedString*)&res10[1]);
        }
        ++i;
        off += 0x78;
        if (0x29 < (int)i) {
            if (res10[0] != 0)
                releaseHandle(res10[0], BSResource_EntryDB_BSModelDB_D_pInstance);
            return;
        }
    } while (true);
}

// sub_140192b90  name: QueuedHelmet::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@QueuedHelmet@@EAEXXZ, matched by vtable slot 0xd of QueuedHelmet)
// sub_140192b90 -- unless the process state is 6, resolve the process's 3D (self+0x5b0) and,
// for each of 0x2a active slots, fetch the slot's node ref, pick its replacement animation
// object (sub_14021bde0), ref-assign it into the per-slot pointer (self+0x460[slot]); if the
// node has no active controller, acquire/release a fallback ref. All under a TLS tag of 0x68.
void QueuedHelmet::DoOnCollectionFinished() {
    SKD_FN(140192b90);
    QueuedHelmet* const self_ = this;
    AutoMemContext ts(MC_GAME_ACTOR);
    if (self_->taskState == 6)
        return;

    s64 nodeRef = 0;  // out-param filled by sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer((long long)this + 0x5b0, &nodeRef);

    if (nodeRef != 0 && nodeRef != TESObjectREFR_pPlayerRefr) {
        unsigned long long slotIdx = 0;
        long long* slotRefs = (long long*)((long long)this + 0x460);
        unsigned long long activeCount = 0;
        do {
            unsigned long long ctrlIdx = 0;
            char hasSlot = BipedAnim_IsFaceBonesObject(self_->bipedAnim, slotIdx);  // src: GUESS (low)
            unsigned long long nextCount = activeCount;
            if (hasSlot != 0) {
                Opaque_140192b90_held* held = 0;
                long long slotArray = (-1 < self_->resourceArrayCapacity)
                                          ? self_->resourceArrayData
                                          : ((long long)this + 0x60);
                nextCount = (unsigned)((int)activeCount + 1);
                long long* slotNode = *(long long**)(*(long long*)(slotArray + activeCount * 0x10) + 0x28);
                if (slotNode != 0) {
                    _InterlockedExchangeAdd((long*)(slotNode + 1), 1);
                    held = (Opaque_140192b90_held*)slotNode;
                    long long* replacement = BipedAnim_CloneHelmet(self_->bipedAnim, slotRefs[-0x2a], slotNode, slotIdx);
                    long long* prevRepl = (long long*)*slotRefs;
                    if (prevRepl != replacement) {
                        if (replacement != 0)
                            _InterlockedExchangeAdd((long*)(replacement + 1), 1);
                        *slotRefs = (long long)replacement;
                        if (prevRepl != 0)
                            nirefDec(prevRepl);
                    }
                    Struct_140192b90_node* node = (Struct_140192b90_node*)*slotRefs;
                    if (node != 0) {
                        bool hasActiveCtrl = false;  // src: GUESS (low)
                        if (node->childCount != 0) {
                            do {
                                long long* entry = *(long long**)(node->children + ctrlIdx * 8);
                                if (entry != 0 &&
                                    (*(long long (**)(long long*))(*entry + 0x38))(entry) != 0 &&
                                    entry[0x26] != 0) {
                                    hasActiveCtrl = true;
                                    break;
                                }
                                ctrlIdx = (unsigned)((int)ctrlIdx + 1);
                                node = (Struct_140192b90_node*)*slotRefs;
                            } while ((unsigned)ctrlIdx < (unsigned short)node->childCount);
                        }
                        if (!hasActiveCtrl) {
                            long long* fallbackRef = 0;
                            long long slotBase = slotRefs[-0x2a];
                            if (slotBase == 0) {
                                BipedAnim_LoadPartFaceGenModel(self_->bipedAnim, slotIdx, &fallbackRef);
                            } else {
                                _InterlockedExchangeAdd((long*)(slotBase + 1), 1);
                                fallbackRef = (long long*)slotBase;
                            }
                            if (fallbackRef != 0)
                                nirefDec(fallbackRef);
                        }
                    }
                }
                if (held != 0)
                    nirefDec((long long*)held);
            }
            slotIdx = (unsigned)((int)slotIdx + 1);
            slotRefs += 1;
            activeCount = nextCount;
        } while ((int)(unsigned)slotIdx < 0x2a);
    }

    long long keep = nodeRef;
    if (self_->parent == 0)
        BSHandleRefObject_DecRefHandle((long long)this);
    if (keep != 0) {
        long prevCount = _InterlockedExchangeAdd((long*)(keep + 0x28), -1);  // src: GUESS (low)
        if (((prevCount - 1) & 0x3ff) == 0) {
            long long inner = keep + 0x20;
            ((NiRefObject*)inner)->DeleteThis();
        }
    }
}

// sub_140192e10  name: QueuedHelmet::DoOnCanceled  // src: LE_MAP (?DoOnCanceled@QueuedHelmet@@EAEXXZ, matched by vtable slot 0xc of QueuedHelmet)
// sub_140192e10 -- local = *(u32*)(self+0x5b0); sub_140196d50(DAT_14219e5e8, &local).
void QueuedHelmet::DoOnCanceled() {
    SKD_FN(140192e10);
    unsigned int value = this->actorHandle;  // src: GUESS (low)
    QueuedModelMap_RemoveEntry(ModelLoader_pInstance, &value);
}

// sub_14019c130  name: QueuedHelmet::~QueuedHelmet  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedHelmet, by order between named slots)
QueuedHelmet* QueuedHelmet::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14019c130);
    // primary vtable at offset 0, secondary vtable at +0x38
    (*(void**)this) = QueuedHelmet_vftable;
    this->postFlushNotifyVtable = QueuedHelmet_vftable_BSResource_IEntryDB_PostFlushNotify;
    // destroy the two embedded arrays of 0x2A elements
    CRT_EHVectorDestructorIterator(&this->clonedPartNodes[0], 8, 0x2A, ReleaseRefCountedPtr_473f0);
    CRT_EHVectorDestructorIterator(&this->partModelHandles[0], 8, 0x2A, ReleaseRefObject_9ae90);
    // release the refcounted pointer at +0x308; free it when the count drops to zero
    volatile long* refCounted /* src: GUESS (medium) */ = (volatile long*)this->bipedAnim;
    if (refCounted && _InterlockedExchangeAdd(refCounted, -1) == 1) {
        ((BipedAnim*)refCounted)->Destruct();
        operator_delete_sized((void*)refCounted, 0x2778);
    }
    BSTArray_dtor_9aa30(&this->resourceArrayCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->postFlushNotifyVtable);
    QueuedFile_dtor_c79a0((QueuedFile*)this);
    // delete-flag bit set: sized free of the whole object
    if (freeFlag & 1)
        operator_delete_sized(this, 0x5b8);
    return this;
}

// sub_140192880  name: QueuedHelmet::PostProcess  // src: LE_MAP (?PostProcess@QueuedHelmet@@UAEXXZ, matched by vtable slot 0x6 of QueuedHelmet)
// sub_140192880: iterate 42 table slots at +0x310 (non-null -> sub_14021bfa0), then call sub_140196d50 with int at +0x5b0.
void QueuedHelmet::PostProcess() {
    SKD_FN(140192880);
    long long* table = (long long*)&this->partModelHandles[0];  // src: GUESS (medium)
    int i;  // src: GUESS (medium) slot index
    for (i = 0; i < 0x2A; ++i) {
        // second array of 42 entries follows the first, at +0x150 bytes
        NiNode* entry = (NiNode*)table[0x2A];  // src: GUESS (medium)
        if (entry)
            BipedAnim_AttachHelmet(this->bipedAnim, (void*)*table, entry, i);
        ++table;
    }
    int value = this->actorHandle;  // src: GUESS (low)
    ((void (*)(void* param_1, void* param_2))QueuedModelMap_RemoveEntry)((void*)(*(long long*)&ModelLoader_pInstance), &value);
}
