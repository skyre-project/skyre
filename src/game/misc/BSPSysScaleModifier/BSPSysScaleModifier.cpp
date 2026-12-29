// BSPSysScaleModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysScaleModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPSysModifier.h"
#include "types/BSPSysScaleModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/BSTableCurve.h"
#include "types/NiObject.h"
#include "types/NiPSysData.h"
#include <stddef.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_BSPSysScaleModifier_vftable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_BSPSysScaleModifier_vftable {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
}

namespace {
// Struct_141003bd0_particleInfo: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141003bd0_particleInfo {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
};
}

// Opaque_141003bd0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141003bd0_unusedArg;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a73438[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifier_CopyMembers(char* src, char* dst);  // 140fa0f00
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
namespace {
typedef volatile __int32 vint32;
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *p = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" void* BSTableCurve_ctor_07630(void* p);  // 141007630
extern "C" int BSTableCurve_LoadBinary(BSTableCurve* a1, NiStream* a2);  // 141007790
extern "C" long long BSTableCurve_SaveBinary(BSTableCurve* obj, NiStream* a2);  // 141007880
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiPSysModifier_ctor_a12f0(void* self, void* p, unsigned int n);  // 140fa12f0
extern "C" float BSTableCurve_GetSample(BSTableCurve* p, float f);  // 141007700
extern "C" char vtbl_141a73438[];
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
namespace {
struct Base {
    void* vtbl;
    char pad[0x28];
    __forceinline ~Base() {
        ((NiPSysModifier*)&vtbl)->Destruct();
    }
};

struct PtrMember {
    void* p;
    __forceinline ~PtrMember() {
        void* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct BSPSysScaleModifier_141003d70 : Base {
    PtrMember m30;

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    __forceinline ~BSPSysScaleModifier_141003d70() {
        vtbl = vtbl_141a73438;
        void* c = m30.p;
        if (c) {
            m30.p = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};
}
struct NiCloningProcess;
struct NiPSysModifier;
namespace {
// Struct_141003860_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141003860_dst {
    unsigned char _pad_0[0x30];
    void* tableCurve;  // 30  // src: FO4_PDB (confidence: medium) (BSPSysScaleModifier::spTableCurve)
};
static_assert(sizeof(Struct_141003860_dst) == 0x38, "Struct_141003860_dst layout");
}
namespace {
// Struct_141003860_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141003860_src {
    unsigned char _pad_0[0x30];
    long long tableCurve;  // 30  // src: FO4_PDB (confidence: medium) (BSPSysScaleModifier::spTableCurve)
};
static_assert(sizeof(Struct_141003860_src) == 0x38, "Struct_141003860_src layout");
}
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_141003a20 {
    unsigned* slot;
    unsigned old;
    TagScope_141003a20(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141003a20() { *slot = old; }
};
}
namespace {
struct TagScope_141003cb0 {
    unsigned* slot;
    unsigned old;
    TagScope_141003cb0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141003cb0() { *slot = old; }
};
}

// sub_141003760  name: BSPSysScaleModifier::CreateClone  // src: FO4_PDB (BSPSysScaleModifier::CreateClone, vttail_end sim 0.79)
// Allocates a 0x38-byte BSPSysScaleModifier, initializes it, and swaps its shared-ref slot at +0x30 with self's.
BSPSysScaleModifier* BSPSysScaleModifier::Clone(NiCloningProcess* cloneCtx /* src: GUESS (low) */) {
    SKD_FN(141003760);
    // Per-thread tag slot; set for the duration of the clone and restored on return.
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** newObj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (newObj) {
        NiPSysModifier_ctor_a12b0(newObj);  // src: GUESS (low)
        *newObj = BSPSysScaleModifier_vftable;
        ((Struct_BSPSysScaleModifier_vftable*)newObj)->unk30 = 0;
    } else {
        newObj = 0;
    }
    typedef void (*Fn3)(char*, char*, char*);
    ((Fn3)&NiPSysModifier_CopyMembers)((char*)this, (char*)newObj, (char*)cloneCtx);
    NiRefObject* oldRef = (NiRefObject*)((Struct_BSPSysScaleModifier_vftable*)newObj)->unk30;  // src: GUESS (medium) [retyped oldRef -> NiRefObject: GUESS (confidence: medium), read off the code]
    vint32* newRef = (vint32*)this->tableCurve;  // src: GUESS (medium)
    if ((vint32*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((long*)&((NiRefObject*)newRef)->_refCount);
        ((Struct_BSPSysScaleModifier_vftable*)newObj)->unk30 = (void*)newRef;
        if (oldRef && _InterlockedExchangeAdd((long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    return (BSPSysScaleModifier*)(newObj);  // src: GUESS (low)
}

// sub_1410038c0  name: BSPSysScaleModifier::LoadBinary  // src: FO4_PDB (BSPSysScaleModifier::LoadBinary, vttail_end sim 0.84)
// sub_1410038c0: lazy-init a singleton, swap the refcounted pointer at a1+0x30, then tail-call sub_141007790.
void BSPSysScaleModifier::LoadBinary(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410038c0);
    this->NiPSysModifier::LoadBinary(stream);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSTableCurve* curve = (BSTableCurve*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) new singleton instance
    if (curve)
        curve = (BSTableCurve*)BSTableCurve_ctor_07630(curve);
    BSTableCurve* oldCurve = this->tableCurve;  // src: GUESS (medium) current pointer held at +0x30
    if ((void*)oldCurve != curve) {
        if (curve)
            _InterlockedIncrement((volatile long*)&curve->_refCount);
        this->tableCurve = curve;
        if (oldCurve && _InterlockedExchangeAdd((volatile long*)&oldCurve->_refCount, -1) == 1)
            oldCurve->DeleteThis();
    }
    return (void)(BSTableCurve_LoadBinary(this->tableCurve, stream));
}

// sub_141003990  name: BSPSysScaleModifier::SaveBinary  // src: FO4_PDB (BSPSysScaleModifier::SaveBinary, exact hash of the masked bytes, unique on both sides)
// sub_141003990: forward a2 to sub_140fa1090, then tail-call sub_141007880 on a1->[+0x30].
void BSPSysScaleModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141003990);
    this->NiPSysModifier::SaveBinary(kStream);
    return (void)(BSTableCurve_SaveBinary(this->tableCurve, kStream));
}

// sub_1410039d0  name: BSPSysScaleModifier::IsEqual  // src: FO4_PDB (BSPSysScaleModifier::IsEqual, vttail_end sim 0.80)
// sub_1410039d0: returns sub_140fa1140((NiPSysModifier*)a1, a2) && (a2->qword[+0x30] == a1->qword[+0x30])
bool BSPSysScaleModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(1410039d0);
    BSPSysScaleModifier* other = (BSPSysScaleModifier*)pkObject;
    // Base comparison first; the scale table curve is compared only if the base matches.
    if (!this->NiPSysModifier::IsEqual(other))
        return false;
    return other->tableCurve == this->tableCurve;
}

// sub_141003ae0  name: BSPSysScaleModifier::BSPSysScaleModifier  // src: FO4_PDB (BSPSysScaleModifier::BSPSysScaleModifier, grow rv6 G3)
// BSPSysScaleModifier ctor: init vtable, call 2 helpers, store curve at +0x30 with addref.
void** BSPSysScaleModifier::Construct_141003ae0(const char* name /* src: GUESS (high) */, BSTableCurve* curve /* src: GUESS (medium) */) {
    SKD_FN(141003ae0);
    void** storage /* src: GUESS (medium) */ = (void**)this;
    try {
        BSPSysScaleModifier* handle = (BSPSysScaleModifier*)storage;  // src: GUESS (low) temp copy passed by address to the helpers
        char** nameStr = BSFixedString_ctor_b0f90((char**)&handle, name);  // src: GUESS (low) name string built by the BSFixedString helper
        NiPSysModifier_ctor_a12f0(storage, nameStr, 0xBB8u);  // src: GUESS (low) NiPSysModifier base init
        BSFixedString_Release((clib::BSFixedString*)&handle);  // release the temp name handle
        BSPSysScaleModifier* self = (BSPSysScaleModifier*)storage;  // src: GUESS (high) same object as storage
        (*(void**)(self)) = BSPSysScaleModifier_vftable;
        self->tableCurve = curve;
        if (curve)
            _InterlockedIncrement((volatile long*)&curve->_refCount);  // addref the stored curve
        return storage;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141003b50  name: BSPSysScaleModifier::~BSPSysScaleModifier  // src: FO4_PDB (BSPSysScaleModifier::~BSPSysScaleModifier, Diaphora partial match (Local affinity, ratio 0.712), agrees with candidate rank 1)
void BSPSysScaleModifier::Destruct_141003b50() {
    SKD_FN(141003b50);
    (*(const BSPSysScaleModifier_vtbl**)this) = (const BSPSysScaleModifier_vtbl*)BSPSysScaleModifier_vftable;
    BSTableCurve* held = this->tableCurve;  // src: GUESS (medium)
    if (held) {
        this->tableCurve = nullptr;
        // Drop the owning reference; destroy when the count hits zero.
        if (_InterlockedExchangeAdd((volatile long*)held + 2, -1) == 1)
            held->DeleteThis();
    }
    BSTableCurve* again = this->tableCurve;  // src: GUESS (medium)
    if (again && _InterlockedExchangeAdd((volatile long*)again + 2, -1) == 1)
        again->DeleteThis();
    return this->Destruct();
}

// sub_141003bd0  name: BSPSysScaleModifier::Update  // src: LE_MAP (?Update@BSPSysScaleModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Fills particleData->sizes (particleData+0x48) with sub_141007700((BSTableCurve*)(a1+0x30), a/b) per 0x20-byte record at particleData+0x90; returns 1.
char BSPSysScaleModifier::FillSizesFromCurve(Opaque_141003bd0_unusedArg* unusedArg /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (medium) */) {
    SKD_FN(141003bd0);
    float* sizes = static_cast<float*>(particleData->sizes);  // src: GUESS (medium) output array, filled per record
    if (!sizes)
        return 1;
    uint16_t vertexCount = particleData->active;  // src: GUESS (high)
    s64 recordOffset = 0;  // src: GUESS (medium) byte offset into particleInfo records, step 0x20
    if (!vertexCount)
        return 1;
    s64 remaining = vertexCount;  // src: GUESS (medium)
    do {
        *sizes++ = BSTableCurve_GetSample(this->tableCurve, ((Struct_141003bd0_particleInfo*)((char*)particleData->particleInfo + recordOffset))->unk0C /
                                                                ((Struct_141003bd0_particleInfo*)((char*)particleData->particleInfo + recordOffset))->unk10);
        recordOffset += 0x20;
        --remaining;
    } while (remaining);
    return 1;
}

// sub_141003c80  name: BSPSysScaleModifier::BSPSysScaleModifier  // src: FO4_PDB (BSPSysScaleModifier::BSPSysScaleModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
// sub_141003c80: BSPSysScaleModifier ctor -- base ctor, set vftable, zero +0x30, return this
BSPSysScaleModifier* BSPSysScaleModifier::Construct_141003c80() {
    SKD_FN(141003c80);
    this->Construct_140fa12b0();
    (*(void**)this) = BSPSysScaleModifier_vftable;
    this->tableCurve = 0;  // run-time type of +0x30 is BSTableCurve*; cleared here
    return this;
}

// sub_141003d70  name: BSPSysScaleModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysScaleModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysScaleModifier)
// BSPSysScaleModifier scalar deleting dtor: release +0x30 refcount, base dtor, optional free(0x38).
BSPSysScaleModifier* BSPSysScaleModifier::DeletingDtor_141003d70(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(141003d70);
    BSPSysScaleModifier_141003d70* self = (BSPSysScaleModifier_141003d70*)this;
    self->BSPSysScaleModifier_141003d70::~BSPSysScaleModifier_141003d70();
    // bit 0 of the flag requests freeing the object storage
    if (shouldFree & 1) {
        BSPSysScaleModifier_141003d70::operator delete(self, sizeof(BSPSysScaleModifier_141003d70));
    }
    return (BSPSysScaleModifier*)self;
}

// sub_141003860  name: BSPSysScaleModifier::CopyMembers  // src: FO4_PDB (BSPSysScaleModifier::CopyMembers, obj order: same position between paired neighbours, sim 0.92)
long long BSPSysScaleModifier::CopyMembers_141003860(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(141003860);
    Struct_141003860_src* src /* src: GUESS (medium) */ = (Struct_141003860_src*)this;
    Struct_141003860_dst* pkDest /* name src: FO4_PDB */ = (Struct_141003860_dst*)pkDest__p;
    ((void (*)(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*))NiPSysModifier_CopyMembers)((NiPSysModifier*)src, (NiPSysModifier*)pkDest, kCloning);
    volatile long* oldCtrl = (volatile long*)pkDest->tableCurve;  // src: GUESS (medium)
    long long ctrl = src->tableCurve;  // src: GUESS (medium)
    if (oldCtrl != (volatile long*)ctrl) {
        if (ctrl)
            _InterlockedIncrement((volatile long*)(ctrl + 8));
        *(long long*)&pkDest->tableCurve = ctrl;
        if (oldCtrl) {
            ctrl = (unsigned int)_InterlockedExchangeAdd(oldCtrl + 2, -1);
            if ((int)ctrl == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldCtrl)->DeleteThis)(oldCtrl);
        }
    }
    return ctrl;  // src: GUESS (low)
}

// sub_141003a20  name: BSPSysScaleModifier::CreateObject  // src: FO4_PDB (BSPSysScaleModifier::CreateObject, grow rv6 G3)
// Allocates and constructs a BSPSysScaleModifier (0x38 bytes) under a TLS tag scope; returns it or null.
// static
BSPSysScaleModifier* BSPSysScaleModifier::CreateObject() {
    SKD_FN(141003a20);
    TagScope_141003a20 tag(&cellaudit_tls768, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysScaleModifier* p = (BSPSysScaleModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    if (p) {
        p->Construct_140fa12b0();
        *(void**)p = BSPSysScaleModifier_vftable;
        ((void**)p)[6] = 0;
        return p;
    }
    return nullptr;
}

// sub_141003cb0  name: BSPSysScaleModifier::Create  // src: GUESS (confidence: medium) (allocates 0x38 bytes via MemoryManager, calls base init, sets vtable, returns new object)
// BSPSysScaleModifier factory: allocate 0x38-byte object under TLS tag 0x3d, init vtable and +0x30.
// static
BSPSysScaleModifier* BSPSysScaleModifier::Create() {
    SKD_FN(141003cb0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned idx = (*(int*)&g_tls_index);
    unsigned* slot = &tls[idx]->allocTag;
    TagScope_141003cb0 scope(slot, 0x3d);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** v = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    if (v) {
        ((NiPSysModifier * (*)(NiPSysModifier * self)) NiPSysModifier_ctor_a12b0)((NiPSysModifier*)v);
        *v = BSPSysScaleModifier_vftable;
        ((Struct_BSPSysScaleModifier_vftable*)v)->unk30 = 0;
        return (BSPSysScaleModifier*)v;
    }
    return nullptr;
}
