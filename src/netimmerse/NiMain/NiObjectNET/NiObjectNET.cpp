// NiObjectNET: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectNET.h
#include "types/TESObjectREFR.h"
#include "types/NiIntegerExtraData.h"
#include "types/NiExtraData.h"
#include "types/NiAVObjectPalette.h"
#include "types/_nested.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/NiAVObject.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiStream.h"
#include "types/NiTimeController.h"
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiTransformController.h"
#include "skd_ints.h"
#include "types/NiAlphaProperty.h"
#include "types/BSGeometry.h"
#include "types/Actor.h"
#include "types/FixedStrings.h"
#include "types/TESObjectREFR.h"
#include <string.h>

namespace {
// Struct_o_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_o_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1410194e0_listNode: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410194e0_listNode {
    unsigned char _pad_0[0x40];
    void* next;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x78];
    void* objectPalette;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410194e0_listNode) == 0xC8, "Struct_1410194e0_listNode layout");
}

namespace {
// Struct_140549600_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140549600_record {
    unsigned char _pad_0[0x18];
    unsigned char graphPath[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSBehaviorGraphExtraData)
};
static_assert(sizeof(Struct_140549600_record) == 0x20, "Struct_140549600_record layout");
}

namespace {
// Struct_140eea3e0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_c2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eea3e0_c2) == 0xC, "Struct_140eea3e0_c2 layout");
}

namespace {
// Struct_140eea3e0_nw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_nw {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiTimeController)
};
static_assert(sizeof(Struct_140eea3e0_nw) == 0xC, "Struct_140eea3e0_nw layout");
}

namespace {
// Struct_14021ca40_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021ca40_manager {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_14021ca40_manager) == 0x1C, "Struct_14021ca40_manager layout");
}

namespace {
// Struct_140eea3e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea3e0_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x78];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eea3e0_unk00) == 0x138, "Struct_140eea3e0_unk00 layout");
}

namespace {
// Struct_140eea7b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea7b0_unk00 {
    unsigned char _pad_0[0xD0];
    unsigned char registerStreamables[0x58];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isStreamable[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eea7b0_unk00) == 0x130, "Struct_140eea7b0_unk00 layout");
}

namespace {
// Struct_140eea9a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea9a0_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char isEqual[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eea9a0_unk00) == 0xE8, "Struct_140eea9a0_unk00 layout");
}

namespace {
// Struct_14021ca40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ca40_entry {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_14021ca40_entry) == 0x1B, "Struct_14021ca40_entry layout");
}

namespace {
// Struct_140eeb3a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eeb3a0_cur {
    unsigned char _pad_0[0x40];
    Struct_140eeb3a0_cur* next;  // 40  src: GUESS (low) (field of NiTimeController)
};
static_assert(sizeof(Struct_140eeb3a0_cur) == 0x48, "Struct_140eeb3a0_cur layout");
}

namespace {
// Struct_140eea3e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140eea3e0_child) == 0x8, "Struct_140eea3e0_child layout");
}

namespace {
struct Struct_1410194e0_fadeWalk;
struct Struct_1410194e0_walk;
}

// Opaque_140eea3e0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea3e0_r;

// Opaque_140eea9a0_objChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea9a0_objChild;

namespace {
// Struct_1410194e0_fadeWalk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410194e0_fadeWalk {
    unsigned char _pad_0[0x8];
    Struct_1410194e0_fadeWalk* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410194e0_fadeWalk) == 0x10, "Struct_1410194e0_fadeWalk layout");
}

namespace {
// Struct_1410194e0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410194e0_walk {
    unsigned char _pad_0[0x8];
    Struct_1410194e0_walk* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410194e0_walk) == 0x10, "Struct_1410194e0_walk layout");
}

namespace {
// Struct_1402e63f0_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e63f0_childOwner {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402e63f0_childOwner) == 0x128, "Struct_1402e63f0_childOwner layout");
}
typedef long long* (*VFq)(void*);
extern "C" void BipedAnim_Release(int* old);  // 14021fcf0
extern "C" void TESObjectLIGH_GenDynamic(void*, void*, void*, bool, bool, bool);  // 140274390
extern "C" char DAT_143327878[];
extern "C" unsigned int AddOnNodeAddingVisitor(void* p);  // 14025bf70
extern "C" unsigned int BSVisit_TraverseScenegraphObjects_5bfe0(NiNode* self, unsigned int (*cb)(void*));  // 14025bfe0
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_1431df338;
namespace {
struct Functor {
    void* vt;
    void* owner;
};
}
extern "C" unsigned BSVisit_TraverseScenegraphAVObjects_CurrentPlaneCollector(char* node, char* out);  // 1402f7610
extern "C" char DAT_1431df440[];
extern "C" char DAT_14332e2b0[];
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void NiCloningProcess_AddCloneMapping(void*, void*, void*);  // 140edc750
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" void crt_NiFree(void*);  // 140eaca30
extern "C" unsigned long long* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSTArrayBase_ctor(unsigned*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(unsigned*, void*, unsigned, unsigned);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned*);  // 140ce0ca0
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int strcpy_s(char*, unsigned long long, const char*);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::vftable
namespace {
typedef long long (*VF)(...);

struct Slot8 {
    void* p;  // src: GUESS (low)
    static void* operator new[](unsigned long long sz) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
};

struct Scrap {
    void* a;  // src: GUESS (low)
    char* buf;  // src: GUESS (medium)
    unsigned sz;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned cap[4];  // src: GUESS (medium)
    ~Scrap() { BSTArrayBase_dtor_e0ca0(cap); }
};
}
extern "C" void NiObject_LoadBinary(void*, void*);  // 140edc790
extern "C" void NiStream_ReadMultipleLinkIDs(NiStream*);  // 140ee51a0
extern "C" void NiStream_ReadLinkID(NiStream*);  // 140ee50f0
extern "C" void NiObject_LinkObject(void*, void*);  // 140edc7a0
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream*);  // 140ee53f0
extern "C" char* NiStream_GetObjectFromLinkID(void*);  // 140ee5390
extern "C" void NiObjectNET_AddExtraData_ead40(NiObjectNET*, void*);  // 140eead40
typedef long long (*VF)(...);
extern "C" char NiObject_RegisterStreamables(NiObject*, NiStream*);  // 140edc7b0
extern "C" void NiObject_SaveBinary(void*, void*);  // 140edc7d0
extern "C" void sub_140eebd60(void* arr, unsigned int, unsigned short* val);
extern "C" unsigned NiTimeController_ItemsInList(void*);  // 140ef86a0
extern "C" char vtbl_141a47af0[];
// NiTPrimitiveArray<unsigned short>::vftable
namespace {
struct U16Arr {
    void* vt;
    unsigned short* buf;
    unsigned short maxSize;
    unsigned short size;
    unsigned short esize;
    unsigned short growBy;
    U16Arr() : vt(vtbl_141a47af0), buf(0), maxSize(0), size(0), esize(0), growBy(1) {}
    ~U16Arr() { crt_NiFree(buf); }
};
}
extern "C" void NiPointer_NiTimeController_assign(void* node, NiTimeController* next);  // 140eebee0
namespace {
__forceinline void release_obj(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
struct HeldA {
    char* o;
    __forceinline explicit HeldA(char* p) : o(p) { _InterlockedIncrement((volatile long*)&((Struct_o_a0*)p)->unk08[0]); }
    __forceinline ~HeldA() { release_obj(o); }
};
struct HeldB {
    char* o;
    __forceinline explicit HeldB(char* p) : o(p) { _InterlockedIncrement((volatile long*)&((Struct_o_a0*)p)->unk08[0]); }
    __forceinline ~HeldB() { release_obj(o); }
};
}
extern "C" void NiObject_PostLinkObject(void*);  // 140edcb50
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void NiObjectNET_SetExtraDataSize_eb6d0(NiObjectNET* self, unsigned short index);  // 140eeb6d0
extern "C" char DAT_14331c618[];
extern "C" char DAT_14331d9c0[];
namespace {
struct Lock {
    void* l;
    Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Lock() { BSReadWriteLock_UnlockForWrite(l); }
};
}
extern "C" long long NiObject_ProcessClone(NiObject*, void*);  // 140edca00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" volatile long DAT_14331c620;
extern "C" char vtbl_141a47998[];
extern "C" char vtbl_1417fffb8[];
// NiRefObject::vftable
namespace {
struct Node {
    void* vt;
    char pad8[8];
    unsigned long long name;
    char* link;
    char* kids;
    unsigned short count;
    unsigned short cap;
    ~Node() {
        vt = vtbl_141a47998;
        if (count) {
            BSReadWriteLock_LockForWrite(ExtraDataLock);
            short i = count - 1;
            for (; i >= 0; --i) NiObjectNET_SetExtraDataSize_eb6d0((NiObjectNET*)this, i);
            BSReadWriteLock_UnlockForWrite(ExtraDataLock);
        }
        crt_NiFree(kids);
        kids = 0;
        *(unsigned*)&count = 0;
        char* l = link;
        if (l && _InterlockedExchangeAdd((volatile long*)(l + 8), -1) == 1)
            ((NiRefObject*)l)->DeleteThis();
        BSFixedString_Release((clib::BSFixedString*)&name);
        vt = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
}
extern "C" void sub_14101a9e0(void* a, void* b, int* c);
extern "C" char DAT_14331dd58[];
extern "C" void sub_1402242f0(NiObjectNET* self /* src: GUESS (high) */);
extern "C" char DAT_1417ff478[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableNiPoint3();  // 1405535c0
extern "C" void IMovementState_GetDirectionVector(void* a, void* b, int c);  // 1411d5f80
struct NiExtraData;
extern "C" bool BSFixedString_IsEmpty(const char*);  // 140eb1270
extern "C" char* NiExtraData_GetName(NiExtraData*);  // 140ef9b40
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);  // 140ef9b50
namespace {
// Struct_140eead40_namePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eead40_namePtr {
    void* targetName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eead40_namePtr) == 0x8, "Struct_140eead40_namePtr layout");
}
extern "C" void SafeSprintf(char*, unsigned long long, const char*, unsigned int);  // 140eebce0
extern "C" unsigned long long NiObjectNET_InsertExtraData(NiObjectNET*, long long*);  // 140eeb530
namespace {
struct RefObject {
    void (**vtbl)(RefObject*);
    volatile long refCount;
};
}
// Opaque_140fd2f90_slotValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd2f90_slotValue;
extern "C" char DAT_143327868[];

// sub_14025bbb0  name: BGSAddonNode::AddAttachedMasterParticleSystemsToManager  // src: LE_MAP (?AddAttachedMasterParticleSystemsToManager@BGSAddonNode@@SAXAAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.4)
unsigned int NiObjectNET::GetExtraDataFlags() {
    SKD_FN(14025bbb0);
    NiNode* self /* src: GUESS (high) */ = (NiNode*)this;
    NiIntegerExtraData* record = (NiIntegerExtraData*)self->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium)
    if (record) {
        unsigned int flags = (unsigned int)record->value >> 4;  // src: GUESS (medium)
        if (flags & 1)
            return BSVisit_TraverseScenegraphObjects_5bfe0(self, AddOnNodeAddingVisitor);
        return flags;  // src: GUESS (low)
    }
    return 0;
}

// sub_1402f7610  name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::CurrentPlaneCollector>  // src: FO4_PDB (BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::CurrentPlaneCollector>, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.08; callees same 0, other 1)
// sub_1402f7610 -- recursive collector (node, out): when node->0x10 == DAT_1431df338 append node to the BSTArray at out
// ({data @0, capacity @8, size @0x10}) via sub_140ce0a20 with retail's heap allocator functor {vtbl_1417e16e8, out} and stop
// (returns 0); otherwise recurse over the children of node->vfunc[3]() (array @+0x118, count word @+0x122), stopping early
// when a child returns 1. Returns the last child result (or 0).
unsigned NiObjectNET::TraverseScenegraphAVObjects(char* out__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* out = (clib::BSTArray<void>*)out__p;
    SKD_FN(1402f7610);
    if (!this) return 0;
    unsigned st = 0;  // src: GUESS (medium) -- 2 = collected, 1 = stop requested
    if ((void*)this->name.data == CurrentPlaneCollector_cCurrentPlaneID) {
        Functor f;  // src: GUESS (medium) -- allocator functor passed to sub_140ce0a20
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = out;
        unsigned idx = BSTArrayBase_AddUninitialized(&out->size, &f, out->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xffffffffu) ((char**)out->data)[idx] = (char*)this;
        st = 2;
    }
    if (st == 2) return 0;
    NiNode* v = this->AsNode();  // src: GUESS (medium) -- child-bearing node
    if (v) {
        unsigned n = v->children.freeIdx;  // src: GUESS (medium) -- child count
        if (n) {
            unsigned long long off = 0;  // src: GUESS (low) -- byte offset into child array
            unsigned i = 0;  // src: GUESS (medium) -- children visited
            while (st != 1) {
                st = ::BSVisit_TraverseScenegraphAVObjects_CurrentPlaneCollector(*(char**)(off + (char*)v->children.data), (char*)out);
                ++i;
                off += 8;
                if (i >= n) return st;
            }
        }
    }
    return st;
}

// sub_140305080  name: `anonymous namespace'::ClearSyncControllerFrom3DFunctor  // src: FO4_PDB (`anonymous namespace'::ClearSyncControllerFrom3DFunctor, tufill sim 0.71)
// Returns 1 only if a matching controller was found and removed.
int NiObjectNET::RemoveControllerByType() {
    SKD_FN(140305080);
    if (!this)
        return 0;
    NiMultiTargetTransformController* entry = this->GetController(TESObjectREFRSync_REFRSyncController_ms_RTTI);  // src: GUESS (medium)
    if (!entry)
        return 0;
    this->RemoveController((NiTransformController*)entry);
    return 1;
}

// sub_140549600  name: AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D  // src: FO4_PDB (AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D, exact hash of the masked bytes, unique on both sides)
// sub_140549600 -- look up the record for table DAT_14332e2b0 in a; if found copy its +0x18 member into c.
char NiObjectNET::RetrieveBehaviorGraphDataFrom3D(void* unused /* src: GUESS (low) */, clib::BSFixedString* dest /* src: GUESS (medium) */) {
    SKD_FN(140549600);
    NiNode* self /* src: GUESS (low) */ = (NiNode*)this;
    Struct_140549600_record* record = (Struct_140549600_record*)self->GetExtraData((long long*)BSBehaviorGraphExtraData_TagS);  // src: GUESS (medium) record found in table
    if (record != 0) {
        BSFixedString_assign_b11e0((char**)dest, (char**)&record->graphPath);
        return 1;
    }
    return 0;
}

// sub_140eea3e0  name: NiObjectNET::CopyMembers  // src: LE_MAP (?CopyMembers@NiObjectNET@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eea3e0 -- clone/duplicate step for a BSResource-style tree node (src = a1, dst = a2, ctx = a3).
// Runs the base copy (sub_140edc750), then copies the name handle at +0x10: mode 1 (a3+0x60) copy-assigns the
// BSFixedString, mode 2 builds "<name><a3+0x64 char>" in a temp heap string and re-interns it.  Then every
// child pointer in the u16-counted array at +0x20/+0x28 that answers vtbl[0x130] is cloned through
// vtbl[0xb8](child, ctx) (refcount at +8 bumped) into a scrap array, which is finally copied into a fresh
// MemoryManager block stored at dst+0x20 (count/capacity u16 at +0x28/+0x2a).  Finally the extra refcounted
// child at +0x18 is cloned via vtbl[0xb8] and swapped into dst+0x18.
void NiObjectNET::CopyMembers(NiObjectNET* dst /* src: GUESS (medium) */, char* ctx__p /* src: GUESS (medium) */) {
    NiCloningProcess* ctx = (NiCloningProcess*)ctx__p;
    SKD_FN(140eea3e0);
    NiObjectNET* src /* src: GUESS (medium) */ = this;
    NiObjectNET* const self_ = src;  // src: GUESS (medium)
    NiCloningProcess_AddCloneMapping(src, dst, ctx);
    int mode = ctx->copyType;  // src: GUESS (medium)
    if (mode == 1) {
        BSFixedString_assign_b11e0((char**)&dst->name, (char**)&src->name);
    } else if (mode == 2) {
        const char* name = self_->name.data;  // src: GUESS (medium)
        if (name) {
            unsigned long long n = -1;  // src: GUESS (low)
            do ++n;
            while (name[n]);
            unsigned long long len = n + 2;  // src: GUESS (low)
            char* tmp = (char*)crt_NiMalloc(len);  // src: GUESS (medium)
            strcpy_s(tmp, len, self_->name.data);
            tmp[len - 2] = ctx->appendChar;
            tmp[len - 1] = 0;
            unsigned long long fs;  // src: GUESS (low)
            Opaque_140eea3e0_r* r = (Opaque_140eea3e0_r*)BSFixedString_ctor_b0f90(&fs, tmp);  // src: GUESS (low)
            BSFixedString_assign_b11e0((char**)&dst->name, (char**)r);
            BSFixedString_Release((clib::BSFixedString*)&fs);
            crt_NiFree(tmp);
        }
    }

    unsigned count = self_->extraDataSize;  // src: GUESS (medium)
    Scrap s;  // src: GUESS (medium)
    s.a = 0;
    s.buf = 0;
    s.sz = 0;
    BSTArrayBase_ctor(s.cap);
    void* fn[2];  // src: GUESS (low)
    fn[0] = vtbl_1417efb40;
    fn[1] = &s;
    BSTArrayBase_InitialReserve(s.cap, fn, count, 8);
    fn[0] = vtbl_1417e1408;

    for (unsigned short i = 0; i < self_->extraDataSize; ++i) {  // src: GUESS (medium)
        Struct_140eea3e0_child* child = (Struct_140eea3e0_child*)((char**)self_->extra)[i];  // src: GUESS (medium)
        if (child) {
            if ((char)((VF)(*(const NiExtraData_vtbl**)((char*)child))->IsCloneable)((char*)child)) {  // class: RECORDED (receiver seen in the original game)
                Struct_140eea3e0_c2* clonedChild = (Struct_140eea3e0_c2*)((VF)(*(const NiObject_vtbl**)((char*)child))->CreateClone)((char*)child, (char*)ctx);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                _InterlockedIncrement((volatile long*)&clonedChild->refCount);
                fn[0] = vtbl_1417efb40;
                fn[1] = &s;
                unsigned idx = BSTArrayBase_AddUninitialized(s.cap, fn, s.sz, 8);  // src: GUESS (low)
                fn[0] = vtbl_1417e1408;
                if (idx != 0xffffffff)
                    ((char**)s.buf)[idx] = (char*)clonedChild;
            }
        }
    }

    if (s.cap[0]) {
        unsigned n = s.cap[0];  // src: GUESS (medium)
        Slot8* arr = new Slot8[n];  // src: GUESS (medium)
        *(void**)&dst->extra = arr;
        dst->extraDataSize = n;
        dst->maxSize = n;
        for (unsigned k = 0; k < n; ++k)  // src: GUESS (low)
            ((void**)dst->extra)[k] = ((void**)s.buf)[k];
    }

    NiTimeController* extra = self_->controllers;  // src: GUESS (medium)
    if (extra) {
        Struct_140eea3e0_nw* nw = (Struct_140eea3e0_nw*)((VF)(*(const NiObject_vtbl**)extra)->CreateClone)(extra, (char*)ctx);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        NiTimeController* old = dst->controllers;  // src: GUESS (medium)
        if ((char*)old != (char*)nw) {
            if (nw) _InterlockedIncrement((volatile long*)&nw->_refCount);
            *(char**)&dst->controllers = (char*)nw;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
    if (s.buf) {
        BSScrapArrayAllocator_Deallocate(&s);
        s.cap[0] = 0;
    }
}

// sub_140eea6c0  name: NiObjectNET::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140eea6c0 -- stream-save step: base (sub_140edc790), write the name handle at +0x10 into the stream,
// then two stream finalisers; returns the last one's result (tail call).
void NiObjectNET::LoadBinary(NiStream* stream) {
    SKD_FN(140eea6c0);
    NiObject_LoadBinary(this, stream);
    stream->LoadFixedString((long long*)&this->name);
    NiStream_ReadMultipleLinkIDs(stream);
    NiStream_ReadLinkID(stream);
}

// sub_140eea710  name: NiObjectNET::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140eea710 -- stream-load step: base sub_140edc7a0, read the child count from the stream
// (sub_140ee53f0), reserve it (sub_140eeb210), read+append each child (sub_140ee5390 -> sub_140eead40), then
// read the extra refcounted link and swap it into self+0x18 with intrusive refcounting (rc at +8; the old
// object is destroyed through vtbl[1] when its count drops to zero).
void NiObjectNET::LinkObject(NiStream* stream) {
    SKD_FN(140eea710);
    NiObject_LinkObject(this, stream);
    u64 childCount = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium) (child count read from stream)
    this->GrowExtraDataArray(childCount);
    if ((unsigned)childCount) {
        do {
            NiObjectNET_AddExtraData_ead40(this, NiStream_GetObjectFromLinkID(stream));
            --childCount;
        } while (childCount);
    }
    NiTimeController* newController = (NiTimeController*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) (refcounted link read from stream)
    NiTimeController* oldController = this->controllers;  // src: GUESS (high) (previous value of this+0x18)
    if (oldController != newController) {
        if (newController) _InterlockedIncrement((volatile long*)&newController->_refCount);
        this->controllers = newController;
        if (oldController) {
            if (_InterlockedExchangeAdd((volatile long*)&oldController->_refCount, -1) == 1)
                oldController->DeleteThis();
        }
    }
}

// sub_140eea7b0  name: NiObjectNET::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140eea7b0 -- register/visit pass: base check sub_140edc7b0, then visitor->vtbl[8](visitor, self+0x10)
// (name hook); every child in the u16-counted array at +0x20/+0x28 that answers vtbl[0x128] gets
// vtbl[0xd0](child, visitor), and so does the extra link at +0x18.  Returns false if either gate refuses.
bool NiObjectNET::RegisterStreamables(NiStream* stream) {
    SKD_FN(140eea7b0);
    if (!NiObject_RegisterStreamables(this, stream)) return false;
    // stream vtbl slot 8 = RegisterFixedString(name)
    if (!(*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, &this->name)) return false;
    for (unsigned short i = 0; i < this->extraDataSize; ++i) {  // src: GUESS (high) loop index over extra array
        Struct_140eea3e0_child* child = (Struct_140eea3e0_child*)((char**)this->extra)[i];  // src: GUESS (medium) extra-data entry
        if (child && (char)(*(VF*)((Struct_140eea7b0_unk00*)child->unk00)->isStreamable)((char*)child))
            (*(VF*)((Struct_140eea7b0_unk00*)child->unk00)->registerStreamables)((char*)child, (char*)stream);
    }
    NiTimeController* controller = this->controllers;  // src: GUESS (medium) time controller link
    if (controller) (*(VF*)(*(char**)controller + 0xd0))(controller, (char*)stream);
    return true;
}

// sub_140eea880  name: NiObjectNET::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140eea880 -- stream-save pass: base sub_140edc7d0, write name handle (sub_140ee4a50), count the children
// that answer vtbl[0x128], write that u32 count through the stream raw-writer function pointer (object at
// stream+0x2a0, fn at +0x18, accumulating the byte count at +8), then save each such child via
// stream->vtbl[0x60]; finally walk the +0x18 chain (next at +0x40) to the first node answering vtbl[0x168]
// and save that node (or null) the same way.
void NiObjectNET::SaveBinary(NiStream* stream) {
    SKD_FN(140eea880);
    NiObject_SaveBinary(this, stream);
    stream->SaveFixedString((long long*)&this->name);
    unsigned short bi = 0;  // src: GUESS (low) (loop index over extra data)
    int count = 0;  // src: GUESS (medium) (count of children answering vtbl[0x128])
    while (bi < this->extraDataSize) {
        char* c = ((char**)this->extra)[bi];  // src: GUESS (low) (extra data entry)
        if ((char)(*(VF*)(*(char**)c + 0x128))(c)) ++count;
        ++bi;
    }
    NiBinaryStream* w = stream->oStr;  // src: GUESS (medium) (raw-writer object at stream+0x2a0)
    int four = 4;  // src: GUESS (medium) (byte size of the u32 count)
    *(int*)&w->_absoluteCurrentPos += (int)(((VF)w->_writeFn))((char*)w, &count, 4, &four, 1);
    if (this->extraDataSize) {
        unsigned short i = 0;  // src: GUESS (low) (save-pass loop index)
        do {
            char* c = ((char**)this->extra)[i];  // src: GUESS (low) (extra data entry)
            if ((char)(*(VF*)(*(char**)c + 0x128))(c))
                (*(VF*)(*(char**)stream + 0x60))((char*)stream, c);
            ++i;
        } while (i < this->extraDataSize);
    }
    NiTimeController* j = this->controllers;  // src: GUESS (medium) (walk of the +0x18 controller chain)
    while (j) {
        if ((char)(*(VF*)(*(char**)j + 0x168))((char*)j)) break;
        j = j->next;
    }
    return (void)((*(VF*)(*(char**)stream + 0x60))((char*)stream, (char*)j));
}

// sub_140eea9a0  name: NiObjectNET::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140eea9a0 -- structural equality of two NiObjectNET-style nodes (a, b): base check sub_140edc7e0 and the
// name handles at +0x10 must match; the indices of the children answering vtbl[0x128] are collected into two
// u16 arrays (sub_140eebd60 appends) and must have equal counts; each pair of selected children must compare
// equal via vtbl[0xe0]; finally the +0x18 link chains (next at +0x40, length from sub_140ef86a0) must have the
// same length and compare pairwise equal via vtbl[0xe0].
bool NiObjectNET::IsEqual(NiObject* object) {
    SKD_FN(140eea9a0);
    if (!this->NiObject::IsEqual(object)) return 0;
    if ((long long)this->name.data != (*(long long*)&((NiObjectNET*)object)->name.data)) return 0;
    bool result;  // src: GUESS (medium)
    U16Arr selfSel;  // src: GUESS (low)
    U16Arr objSel;  // src: GUESS (low)
    unsigned short selIdx = 0;  // src: GUESS (low)
    if (this->extraDataSize) {
        unsigned short childIdx = 0;  // src: GUESS (medium)
        do {
            char* child = ((char**)this->extra)[childIdx];  // src: GUESS (medium)
            if ((char)(*(VF*)(*(char**)child + 0x128))(child)) {
                sub_140eebd60(&selfSel, selfSel.size, &selIdx);
            }
            selIdx = ++childIdx;
        } while (childIdx < this->extraDataSize);
    }
    selIdx = 0;
    if (((NiObjectNET*)object)->extraDataSize) {
        unsigned short childIdx = 0;  // src: GUESS (medium)
        do {
            char* child = *(char**)((*(char**)&((NiObjectNET*)object)->extra) + 8ull * childIdx);  // src: GUESS (medium)
            if ((char)(*(VF*)(*(char**)child + 0x128))(child)) {
                sub_140eebd60(&objSel, objSel.size, &selIdx);
            }
            selIdx = ++childIdx;
        } while (childIdx < ((NiObjectNET*)object)->extraDataSize);
    }
    result = false;
    if (selfSel.size == objSel.size) {
        unsigned short count = selfSel.size;  // src: GUESS (medium)
        bool allEqual = true;  // src: GUESS (medium)
        for (unsigned short pairIdx = 0; pairIdx < count; ++pairIdx) {  // src: GUESS (medium)
            Struct_140eea3e0_child* selfChild = (Struct_140eea3e0_child*)*(char**)((char*)this->extra + 8ull * selfSel.buf[pairIdx]);  // src: GUESS (medium)
            Opaque_140eea9a0_objChild* objChild = (Opaque_140eea9a0_objChild*)*(char**)((*(char**)&((NiObjectNET*)object)->extra) + 8ull * objSel.buf[pairIdx]);  // src: GUESS (medium)
            if (!(char)(*(VF*)((Struct_140eea9a0_unk00*)selfChild->unk00)->isEqual)((char*)selfChild, (char*)objChild)) {
                allEqual = false;
                break;
            }
        }
        if (allEqual) {
            NiTimeController* selfLink = this->controllers;  // src: GUESS (medium)
            NiTimeController* objLink = (NiTimeController*)((NiObjectNET*)object)->controllers;  // src: GUESS (medium)
            unsigned selfLen = selfLink ? NiTimeController_ItemsInList(selfLink) : 0;  // src: GUESS (medium)
            unsigned objLen = 0;  // src: GUESS (medium)
            if (objLink) objLen = NiTimeController_ItemsInList(objLink);
            if (selfLen == objLen) {
                result = true;
                while (selfLink) {
                    if (!objLink) break;
                    if (!(char)(*(VF*)(*(char**)selfLink + 0xe0))((char*)selfLink, (char*)objLink)) {
                        result = false;
                        break;
                    }
                    selfLink = selfLink->next;
                    objLink = objLink->next;
                }
            }
        }
    }
    return result;
}

// sub_140eeb3a0  name: NiObjectNET::RemoveController  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140eeb3a0: unlink refcounted node a2 from the list headed at a1+0x18 (refcount at +8, next at +0x40).
void NiObjectNET::RemoveController(NiTransformController* ctrlArg /* src: GUESS (medium) */) {
    SKD_FN(140eeb3a0);
    NiTransformController* ctrl = ctrlArg;  // src: GUESS (medium) controller being removed
    if (!ctrl) return;
    NiTimeController* head = this->controllers;  // src: GUESS (high) list head
    if (!head) return;
    if (head == (NiTimeController*)ctrl) {
        HeldA guardA((char*)ctrl);  // src: GUESS (low) keeps ctrl alive during unlink
        NiTimeController* ctrlNext = ctrl->next;  // src: GUESS (high) ctrl->next
        NiTimeController* oldHead = this->controllers;  // src: GUESS (high) previous head
        if ((char*)oldHead != (char*)ctrlNext) {
            if (ctrlNext) _InterlockedIncrement((volatile long*)&ctrlNext->_refCount);
            this->controllers = ctrlNext;
            if (oldHead) release_obj((char*)oldHead);
        }
        NiTimeController* detachedNext = ctrl->next;  // src: GUESS (medium) pending next to release
        if (detachedNext) {
            ctrl->next = 0;
            release_obj((char*)detachedNext);
        }
    } else {
        Struct_140eeb3a0_cur* cur = (Struct_140eeb3a0_cur*)head->next;  // src: GUESS (high) list walk cursor
        if (!cur) return;
        NiTimeController* prev = head;  // src: GUESS (high) node before cur
        while ((char*)cur != (char*)ctrl) {
            prev = (NiTimeController*)cur;
            cur = cur->next;
            if (!cur) return;
        }
        HeldB guardB((char*)ctrl);  // src: GUESS (low) keeps ctrl alive during unlink
        NiPointer_NiTimeController_assign(prev, ctrl->next);
        NiTimeController* tailNext = ctrl->next;  // src: GUESS (medium) pending next to release
        if (tailNext) {
            ctrl->next = 0;
            release_obj((char*)tailNext);
        }
    }
}

// sub_140eeb800  name: NiObjectNET::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// sub_140eeb800 -- after the base step (sub_140edcb50), scan the u16-counted child array (+0x20/+0x28) for
// children whose vtbl[2] (type query) returns the address of the global DAT_14331d9c0; each such child is
// detached under the global object lock (sub_140eeb6d0, only if the index is still in range) and the scan
// restarts from the beginning.
void NiObjectNET::PostLinkObject(NiStream* stream) {
    SKD_FN(140eeb800);
    NiObject_PostLinkObject(this);
    for (unsigned i = 0; i < this->extraDataSize; ++i) {  // src: GUESS (high) (loop index over extraDataSize)
        // child is an NiExtraData* entry; accessed through its vtbl as raw char* (type not in headers)
        NiObject* child = ((NiObject**)this->extra)[(unsigned short)i];  // src: GUESS (medium)
        if (child && (char*)child->GetRTTI() == NiVertWeightsExtraData_ms_RTTI) {
            Lock objLock(ExtraDataLock);  // src: GUESS (medium) (global object lock held during detach)
            if ((unsigned short)i < this->extraDataSize)
                this->RemoveExtraDataAt(i);
            i = 0xffffffffu;  // restart scan from the beginning after a detach
        }
    }
}

// sub_140eeb8c0  name: NiObjectNET::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140eeb8c0 -- propagate a visitor/context (a2) through the node: base step sub_140edca00, then
// vtbl[0xe8](child, a2) on every non-null child of the u16-counted array (+0x20/+0x28) and on the extra link
// at +0x18.  Returns the last virtual call result (or the array pointer / base result when nothing ran).
long long NiObjectNET::ProcessClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140eeb8c0);
    // base step first; its result is kept as the fallback return value
    long long result = NiObject_ProcessClone(this, cloning);
    for (unsigned short i = 0; i < this->extraDataSize; ++i) {  // src: GUESS (medium)
        result = (long long)this->extra;
        NiExtraData* child = ((NiExtraData**)result)[i];  // src: GUESS (medium)
        if (child) result = ((VF)(*(const NiObject_vtbl**)child)->ProcessClone)(child, cloning);  // class: RECORDED (receiver seen in the original game)
    }
    NiTimeController* controller = this->controllers;  // src: GUESS (medium)
    if (controller) result = ((VF)(*(const NiObject_vtbl**)controller)->ProcessClone)(controller, cloning);  // class: RECORDED (receiver seen in the original game)
    return result;
}

// sub_140eebba0  name: NiObjectNET::~NiObjectNET  // src: COMMONLIB (vtable slot 0x0: ~NiObjectNET() override)
// sub_140eebba0 -- scalar deleting destructor for the NiObjectNET-style node (same body as sub_140eeabc0):
// runs the destructor, then when (flags & 1) frees the 0x30-byte object (sub_1415a743c = sized operator
// delete).  Returns the object pointer.
NiObjectNET* NiObjectNET::DeletingDtor(unsigned flags) {
    SKD_FN(140eebba0);
    Node* self = (Node*)this;
    self->Node::~Node();
    if (flags & 1) operator_delete_sized(self, 0x30);
    return (NiObjectNET*)self;
}

// sub_1410194e0  name: BSGraphics_DispatchNodeWithPayload  // src: GUESS (confidence: low) (walks a list in self[3] for a sentinel, then calls two dispatch helpers on the node and scratch buff)
// sub_1410194e0: null-guarded vtable walk over a1[3] linked list, then sub_14101a9e0 / sub_14101b9e0 dispatch.
void NiObjectNET::sub_1410194e0(char flag /* src: GUESS (low) */) {
    SKD_FN(1410194e0);
    NiObjectNET* self = this;
    char scratchBuf[1600];  // src: GUESS (low)
    int outCount;  // src: GUESS (low)
    NiNode* node;  // src: GUESS (medium)
    NiAVObjectPalette* payload = 0;  // src: GUESS (low)
    BSFadeNode* fadeNode;  // src: GUESS (medium)
    NiObject* listNode;  // src: GUESS (low)
    Struct_1410194e0_fadeWalk* fadeWalk;  // src: GUESS (low)
    Struct_1410194e0_walk* walk;  // src: GUESS (low)
    if (self) {
        node = ((NiObject*)self)->AsNode();
        if (node) {
            outCount = 0;
            fadeNode = ((NiObject*)self)->AsFadeNode();
            listNode = self->controllers;
            if (fadeNode) {
                if (!listNode)
                    goto LABEL_16;
                fadeWalk = (Struct_1410194e0_fadeWalk*)listNode->GetRTTI();
                if (!fadeWalk)
                    goto LABEL_16;
                while (fadeWalk != (void*)NiControllerManager_ms_RTTI) {
                    fadeWalk = fadeWalk->next;
                    if (!fadeWalk)
                        goto LABEL_16;
                }
            } else {
                if (!listNode)
                    goto LABEL_16;
                for (;;) {
                    walk = (Struct_1410194e0_walk*)listNode->GetRTTI();
                    if (walk)
                        break;
                LABEL_13:
                    listNode = (NiObject*)((Struct_1410194e0_listNode*)listNode)->next;
                    if (!listNode)
                        goto LABEL_16;
                }
                while (walk != (void*)NiControllerManager_ms_RTTI) {
                    walk = walk->next;
                    if (!walk)
                        goto LABEL_13;
                }
            }
            payload = (NiAVObjectPalette*)((Struct_1410194e0_listNode*)listNode)->objectPalette;
        LABEL_16:
            sub_14101a9e0(self, scratchBuf, &outCount);
            node->ConvertChildGeometryToBSGeometry(scratchBuf, outCount, payload, flag);
            return;
        }
    }
}

// sub_1402242f0  name: NiObjectNET::EnsureGeometryHasDefaultProperty  // src: GUESS (confidence: low) (recurses NiNode children; on geometry, creates 0x38-byte object and attaches it via vtable slot 0x13)
void NiObjectNET::EnsureGeometryHasDefaultProperty() {
    SKD_FN(1402242f0);
    if (!this) return;
    BSGeometry* geometry = this->AsGeometry();  // src: GUESS (medium) slot 0x38 = AsGeometry
    if (geometry) {
        // Already has a valid attached object at +0x120; nothing to do.
        if (geometry->alphaProperty != nullptr) return;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiObjectNET* mem = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) allocates 0x38-byte object
        NiAlphaProperty* obj = (NiAlphaProperty*)mem;  // src: GUESS (medium) newly built object
        if (mem) {
            mem->Construct();
            *(void**)obj = NiAlphaProperty_vftable;
            obj->alphaFlags = 0xEC;
            obj->alphaThreshold = 0;
        } else {
            obj = 0;
        }
        obj->alphaFlags |= 1;
        // Slot 0x138 (index 0x27) is past the end of the NiObjectNET_vtbl shown, so it is called raw.
        (*(void (**)(NiObjectNET*, char*))(*(char**)this + 0x138))(this, (char*)obj);
    } else {
        NiNode* node = this->AsNode();  // src: GUESS (medium) slot 0x18 = AsNode
        if (node) {
            unsigned i = 0;  // src: GUESS (medium) loop index over children
            if (i < node->children.freeIdx) {
                do {
                    sub_1402242f0((NiObjectNET*)*(char**)((char*)node->children.data + 8 * i));
                    i++;
                } while (i < node->children.freeIdx);
            }
        }
    }
}

// sub_140eeac90  name: NiObjectNET::AddExtraData  // src: FO4_PDB (order: between 140eea9a0 and 140eeae90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 131, here 155)
// sub_140eeac90 -- conditional forward: when the key object (param 2) fails sub_140eb1270 and an entry (param 3) exists,
// proceed to sub_140eeb530(a, entry) -- after assigning the key into the entry (sub_140ef9b50) if the entry's own key
// passes sub_140eb1270, or directly if both keys compare equal (first qword); otherwise return false.
unsigned char NiObjectNET::AddExtraData(s64* key /* src: GUESS (medium) */, NiExtraData* entry /* src: GUESS (medium) */) {
    SKD_FN(140eeac90);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)this;
    if (BSFixedString_IsEmpty((const char*)key) == 0 && entry != 0) {
        if (BSFixedString_IsEmpty(NiExtraData_GetName(entry)) != 0) {
            NiExtraData_SetName(entry, key);
            return self->InsertExtraData(entry);
        }
        s64* entryKey = (s64*)NiExtraData_GetName(entry);  // src: GUESS (medium) -- entry's own key, compared by first qword
        if (*key == *entryKey) return self->InsertExtraData(entry);
    }
    return 0;
}

// sub_140eead40  name: NiObjectNET::AddExtraData  // src: LE_MAP (?AddExtraData@NiObjectNET@@QAE_NPAVNiExtraData@@@Z, matched by unique string "ExtraData")
// sub_140eead40 -- if the node (param_2) names an "ExtraData" target, rename it "<prefix>ED%03d"
//   (prefix = text before "ExtraData"), rebuild the BSFixedString, then run sub_140eeb530.
unsigned long long NiObjectNET::AddExtraData_140eead40(NiExtraData* node /* src: GUESS (medium) */) {
    SKD_FN(140eead40);
    if (node == 0) return 0;

    void* nameEntry = NiExtraData_GetName(node);  // src: GUESS (low)
    if (BSFixedString_IsEmpty((const char*)nameEntry) != '\0') {
        // vtbl slot 002 (GetRTTI) returns the name holder of the node
        Struct_140eead40_namePtr* namePtr = (Struct_140eead40_namePtr*)(*(const NiObjectNET_vtbl**)node)->GetRTTI((NiObjectNET*)node);  // src: GUESS (medium)
        char* targetName = (char*)namePtr->targetName;  // src: GUESS (medium)
        if (targetName != 0) {
            s64 nameLen = -1;  // src: GUESS (medium)
            do { nameLen = nameLen + 1; } while (targetName[nameLen] != '\0');
            if (nameLen != 0) {
                char suffix[8];  // src: GUESS (high) ("ED%03d" formatted from extraDataSize)
                SafeSprintf(suffix, 6, "ED%03d", this->extraDataSize);
                char* extraDataHit = strstr(targetName, "ExtraData");  // src: GUESS (high)
                unsigned long long prefixLen = 0;  // src: GUESS (high)
                if (targetName < extraDataHit) prefixLen = extraDataHit - targetName;
                s64 suffixLen = -1, lastIdx;  // src: GUESS (medium)
                do {
                    lastIdx = suffixLen;
                    suffixLen = lastIdx + 1;
                } while (suffix[lastIdx + 1] != '\0');
                unsigned long long bufSize = (unsigned long long)(lastIdx + 2) + prefixLen;  // src: GUESS (medium)
                char* newName = (char*)((long long (*)(long long))crt_NiMalloc)(bufSize);  // src: GUESS (medium)
                strncpy_s(newName, bufSize, targetName, prefixLen);
                strcat_s(newName, bufSize, suffix);
                char fixedStr[16];  // src: GUESS (medium) (BSFixedString storage)
                void* newFixedName = ((void* (*)(void*, const char*))BSFixedString_ctor_b0f90)(fixedStr, newName);  // src: GUESS (medium)
                NiExtraData_SetName(node, newFixedName);
                ((void (*)(void*))BSFixedString_Release)(fixedStr);
                ((void (*)(const char*))crt_NiFree)(newName);
            }
        }
    }
    return NiObjectNET_InsertExtraData(this, (long long*)node);
}

// sub_140eeb360  name: NiObjectNET::SetControllers  // src: FO4_PDB (order: between 140eeae90 and 140eeb3a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 45, here 53)
// sub_140eeb360: assigns an intrusive ref-counted pointer at offset +0x18
void NiObjectNET::SetControllers(void* rhs__p) {
    SKD_FN(140eeb360);
    RefObject* rhs = (RefObject*)rhs__p;
    RefObject** slot = (RefObject**)&this->controllers;
    RefObject* old = *slot;
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
            }
        }
    }
}

// sub_140eeb4f0  name: NiObjectNET::RemoveAllControllers  // src: FO4_PDB (NiObjectNET::RemoveAllControllers, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.789), agrees with candidate rank 1)
// sub_140eeb4f0: clear the refcounted pointer at +0x18, releasing it (vtbl slot 1 on the last ref).
long long NiObjectNET::RemoveAllControllers() {
    SKD_FN(140eeb4f0);
    NiObjectNET* refObj = (NiObjectNET*)this->controllers;  // src: GUESS (medium) refcounted object at +0x18
    if (refObj) {
        this->controllers = nullptr;
        // _refCount sits at +0x08 of the pointed-to object
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // class: RECORDED (memory, call not seen)
    }
    return (long long)this;
}

// sub_140fd2f90  name: NiObjectNET::GetTypedExtraData  // src: GUESS (confidence: medium) (looks up extra data by key via FindExtraDataById, then accepts it only if a type-check vtable slot m)
// sub_140fd2f90: look up a typed object via sub_140eeae90(p, DAT_143327878); return it only if its
// vtable slot 2 yields DAT_143327868, otherwise null.
void* NiObjectNET::GetTypedExtraData() {
    SKD_FN(140fd2f90);
    NiNode* self /* src: GUESS (low) */ = (NiNode*)this;
    NiExtraData* result = 0;  // src: GUESS (medium)
    if (self) {
        NiExtraData* obj = self->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium)
        if (obj) {
            typedef void* (*Slot2)(void*);
            Opaque_140fd2f90_slotValue* slotValue = (Opaque_140fd2f90_slotValue*)obj->GetRTTI();  // src: GUESS (low)
            // Only accept the object if its slot-2 result matches the expected global.
            if (slotValue == (void*)BSXFlags_ms_RTTI)
                result = obj;
        }
    }
    return result;
}
