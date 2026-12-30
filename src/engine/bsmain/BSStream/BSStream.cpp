// BSStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStream.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/Struct_140fd2050.h"
#include <intrin.h>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/BSNodeReferences.h"
#include "polymorphic_object.h"
#include <string.h>
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14019b3a0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019b3a0_s {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14019b3a0_s) == 0x18, "Struct_14019b3a0_s layout");
}

namespace {
// Struct_140fd2050_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd2050_o {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd2050_o) == 0x18, "Struct_140fd2050_o layout");
}
struct MemoryManager;

// Opaque_140fd2050_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd2050_key;

namespace {
// Struct_140fd2050_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd2050_e {
    long long isSkipped;                    // 00  src: GUESS (low)
    void* key;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd2050_e) == 0x18, "Struct_140fd2050_e layout");
}
extern "C" {
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
void EmptyFunction_9cf40(void*, void*);
void operator_delete_sized(void*, unsigned long long);
extern char vtbl_1417eedc8[];
}
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct Entry {
    void* k0;
    void* k1;
    void* used;
};
struct SkipSet {
    char pad0[0xc];
    unsigned count;
    void* f10;
    char pad1[0x10];
    Entry* entries;
    char pad2[0x8];
};
struct EntryFree {
    SkipSet* s;
    __forceinline ~EntryFree() noexcept {
        Entry* e = s->entries;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(e, 0);
        s->entries = 0;
    }
};
struct RefHold {
    RefObj* p;
    __forceinline ~RefHold() noexcept {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_140eaf3c0(const char* path, int mode, unsigned bufSize);
extern "C" void NiStandardizeFilePath(char* path);  // 140eace90
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
namespace {
struct FileDeleter {
    void** f;
    __forceinline ~FileDeleter() {
        if (f)
            ((PolymorphicObject*)f)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14331c608[];
extern "C" char vtbl_141a69fe0[];
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long n);  // 14010b9f0
extern "C" void NiObject_ctor(void*);  // 140edcbc0
extern "C" void NiRefObject_dtor_13980(void*);  // 140213980
extern "C" void BSReference_SetName(void*, const void* name);  // 1410002a0
extern "C" void BSNodeReferences_AddParentRef(BSNodeReferences* nodeRefs, BSStream* stream, NiObject* obj);  // 1410005b0
extern "C" void NiTLargeArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned newCap);  // 140edd670
namespace {
struct Rtti {
    const char* name;
    Rtti* parent;
};
struct RC {
    void** vt;
    volatile long rc;
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
__forceinline void AddRef(RC* p) { _InterlockedIncrement(&p->rc); }
__forceinline void Release(RC* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
}
struct Ptr {
    RC* p;
    __forceinline Ptr(RC* o) : p(o) {
        if (p)
            AddRef(p);
    }
    __forceinline ~Ptr() {
        if (p)
            Release(p);
    }
};
struct Entry_140fd1730 {
    Entry_140fd1730* next;
    const void* key;
    unsigned value;
};
struct Map {
    void** vt;
    char pad[8];
    Entry_140fd1730** buckets;
    unsigned count;
};
typedef unsigned (*HashFn)(Map*, const void*);
typedef bool (*EqFn)(Map*, const void*, const void*);
typedef void (*AssignFn)(Map*, Entry_140fd1730*, const void*, unsigned);
typedef Entry_140fd1730* (*NewFn)(Map*);

__forceinline bool IsNiObjectNET(RC* o) {
    for (Rtti* r = ((Rtti * (*)(RC*))((const NiObject_vtbl*)o->vt)->GetRTTI)(o); r; r = r->parent)  // class: GUESS (confidence: medium) (read, not recorded)
        if ((char*)r == NiObjectNET_ms_RTTI)
            return true;
    return false;
}

struct ObjBase {
    void* vt;
    long rc;
    __forceinline ObjBase() { NiObject_ctor(this); }
    __forceinline ~ObjBase() { NiRefObject_dtor_13980(this); }
};
struct BSReference : ObjBase {
    void* name;
    static void* operator new(unsigned long long n) { return (void*)MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    __forceinline BSReference(const void* nm) {
        vt = vtbl_141a69fe0;
        name = 0;
        BSReference_SetName(this, nm);
    }
};
}
extern "C" char NiStream_LoadStream(NiStream* self);  // 140ee6190
extern "C" char NiStream_LoadRTTI(NiStream* self);  // 140ee71d0
extern "C" void NiStream_LoadObjectGroups(NiStream* self);  // 140ee7e50
extern "C" void EmptyFunction_e70b0(void* self);  // 140ee70b0
extern "C" void NiStream_FreeLoadData(NiStream* self);  // 140ee7040
extern "C" long long BSCRC32_GenerateCRC_e2240(unsigned* out, const void* key, int mode);  // 140ce2240
namespace {
struct Rtti_140fd2050 {
    const char* name;
    Rtti_140fd2050* parent;
};
struct Obj {
    void** vt;
};
typedef void (*ObjFn)(Obj*, void*);

// Walks the RTTI parent chain looking for NiObjectNET.
__forceinline bool IsNiObjectNET_140fd2050(Obj* o /* src: GUESS (medium) */) {
    for (Rtti_140fd2050* r /* src: GUESS (medium) */ = ((Rtti_140fd2050 * (*)(Obj*))((const NiObject_vtbl*)o->vt)->GetRTTI)(o); r; r = r->parent)  // class: GUESS (confidence: medium) (read, not recorded)
        if ((char*)r == NiObjectNET_ms_RTTI)
            return true;
    return false;
}
}
namespace {
struct ScopedObj {
    void** p;
    ScopedObj() : p(nullptr) {}
    ~ScopedObj() {
        if (p) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
// sub_140fd1500 -- sub_140ee3f50(self); self->+0x2a8 = 0; tail-call sub_140ee7040(self).
namespace {
// Struct_140fd1500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd1500_self {
    unsigned char _pad_0[0x2A8];
    unsigned long long unk2A8;  // 2A8
};
static_assert(sizeof(Struct_140fd1500_self) == 0x2B0, "Struct_140fd1500_self layout");
}
extern "C" void NiStream_RemoveAllObjects(void* self);
namespace {
// Struct_140fd1a80_loaderRegistry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd1a80_loaderRegistry {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd1a80_loaderRegistry) == 0x18, "Struct_140fd1a80_loaderRegistry layout");
}
// Opaque_140fd1a80_createFn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd1a80_createFn;
// Opaque_140fd1a80_entryCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd1a80_entryCopy;
namespace {
// Struct_140fd1a80_bucketNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd1a80_bucketNode {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    void* createFn;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd1a80_bucketNode) == 0x18, "Struct_140fd1a80_bucketNode layout");
}
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int NiStream_RegisterLoader(const char* name, void* createFn) throw(...);
extern "C" __declspec(thread) unsigned int tls_memContext;  // which part of the game allocates memory on this thread
extern "C" void* DAT_14331c500;
extern "C" char DAT_1418245e0[];
extern "C" char str_141a6a540[];
extern "C" char str_141a6a550[];
extern "C" char DAT_141b584c4[];
extern "C" char DAT_141b58020[];
namespace {
// Struct_140fd1cc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd1cc0_self {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd1cc0_self) == 0x18, "Struct_140fd1cc0_self layout");
}
namespace {
struct Node {
    Node* next;
    void* key;
    long long value;
};
}
struct Obj_140fd1d50;
extern "C" int DAT_14369a278;
extern "C" void BSReference_Create();
extern "C" void BSNodeReferences_Create();
extern "C" void NiBSBoneLODController_CreateObject();
extern "C" void BSBound_Create_f1a70();
extern "C" void BSXFlags_Create();
extern "C" void BSDecalPlacementVectorExtraData_Create_01200();
extern "C" void BSWindModifier_Create();
extern "C" void sub_141001ee0();
extern "C" void BSFurnitureMarkerNode_CreateObject();
extern "C" void BSAnimInteractionMarker_Create_f45a0();
extern "C" void BSInvMarker_Create();
extern "C" void sub_140fe1a70();
extern "C" void NiIntegersExtraData_Create_02250();
extern "C" void BSDamageStage_Create_e00a0();
extern "C" void BSBlastNode_Create_dfb80();
extern "C" void BSValueNode_Create();
extern "C" void BSPSysMultiTargetEmitterCtlr_Create();
extern "C" void BSMasterParticleSystem_CreateObject_fbf00();
extern "C" void BSMultiBound_Create();
extern "C" void BSMultiBoundNode_Create();
extern "C" void BSMultiBoundAABB_Create();
extern "C" void CreateNS_BSMultiBoundOBB_Create();
extern "C" void CreateNS_BSMultiBoundCapsule_Create();
extern "C" void CreateNS_BSMultiBoundSphere_Create();
extern "C" void BSDebrisNode_Create();
extern "C" void BSPSysStripUpdateModifier_Create();
extern "C" void BSPSysSubTexModifier_Create();
extern "C" void BSPSysScaleModifier_Create();
extern "C" void BSBoneLODExtraData_Create();
extern "C" void BSBehaviorGraphExtraData_Create();
extern "C" void BSProceduralLightningController_CreateObject_fdf50();
extern "C" void BSLagBoneController_Create();
extern "C" void BSNonUniformScaleExtraData_Create_04e60();
extern "C" void BSSubIndexTriShape_Create();
extern "C" void BSDistantObjectLargeRefExtraData_Create_f6e20();
extern "C" void BSMeshLODTriShape_Create();
// 141570020
namespace {
struct TlsTag {
    int* p;
    int old;
    // Sets the per-thread TLS flag to 8 for the duration of registration.
    TlsTag() {
        p = (int*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768);
        old = *p;
        *p = 8;
    }
    ~TlsTag() { *p = old; }
};
}

// sub_14019b3a0  name: BSStream::~BSStream  // src: GUESS (confidence: high) (vtable store, skip-set teardown, NiStream base dtor call)
// sub_14019b3a0 -- BSStream destructor (vtable 0x1417eedc8; object 0x630 bytes).
// BSStream adds two members to NiStream: +0x620 a heap "skip" hash set {.. +0xC u32 count,
// +0x10 u64, +0x28 entries[count] of 24 bytes (key0,key1,used)} (size 0x30) and +0x628 a
// lock-free ref-counted pointer (rc at +8, vtable[1] = deleting dtor at zero).
// Order: set vptr; destroy used entries (sub_14019cf40 per entry), free entry block through the
// MemoryManager (sub_140cde6a0 w/ lazy-singleton guard), zero fields, sized-delete the set;
// clear member; release the ref; then the NiStream base dtor sub_140ee3be0.
// The free + zeroing and the final release run inside terminate-only EH states (noexcept inline dtors).
void BSStream::Destruct_14019b3a0() {
    SKD_FN(14019b3a0);
    (*(void**)this) = vtbl_1417eedc8;
    Struct_140fd2050* s = this->objectRefMap;  // src: GUESS (medium) skip set at +0x620
    if (s) {
        Entry* e = (Entry*)s->buckets;  // src: GUESS (medium) entry block
        if (e) {
            unsigned n = s->bucketCount;  // src: GUESS (medium) remaining entry count
            if (n) {
                do {
                    --n;
                    if (e->used) {
                        void* a[2];  // src: GUESS (low) key pair for entry destructor
                        a[0] = e->k0;
                        a[1] = e->k1;
                        EmptyFunction_9cf40(&a[1], &a[0]);
                        e->used = 0;
                    }
                    ++e;
                } while (n);
            }
            EntryFree g = {(SkipSet*)s};  // src: GUESS (low) scope guard freeing entries
        }
        s->bucketCount = 0;
        (((Struct_14019b3a0_s*)s)->unk10) = 0;
        operator_delete_sized(s, 0x30);
    }
    this->objectRefMap = 0;
    {
        RefHold h = {(RefObj*)this->nodeReferences};  // src: GUESS (medium) ref released at scope end
    }
    this->Destruct();
}

// sub_14019be10  name: BSStream::~BSStream  // src: COMMONLIB (vtable slot 0x0: ~BSStream() override)
// sub_14019be10 -- BSStream scalar deleting destructor (object size 0x630).
BSStream* BSStream::DeletingDtor_14019be10(unsigned int flags) {
    SKD_FN(14019be10);
    this->Destruct_14019b3a0();
    if (flags & 1) operator_delete_sized(this, 0x630);
    return this;
}

// sub_140fd15f0  name: BSStream::Load3  // src: COMMONLIB (vtable slot 0x3: bool Load3(const char* a_path) override)
// sub_140fd15f0 - BSStream::Load(const char* path) (NiStream vtable slot 3): open the file
// through the NiFile hook (read mode, buffer 0x2800), remember the path in the stream
// (+0x108, normalised), run NiStream::Load(NiBinaryStream*) and destroy the file object.
// Returns the load result, 0 when the file could not be opened.
unsigned int BSStream::Load3(const char* path /* src: GUESS (high) */) {
    SKD_FN(140fd15f0);
    FileDeleter g = {0};  // src: GUESS (medium) closes the file on every exit path
    void** file = (void**)sub_140eaf3c0(path, 0, 0x2800);  // src: GUESS (high) NiFile handle
    if (file)
        g.f = file;
    char result = 0;  // src: GUESS (high) load result, 0 when the file did not open
    if (file) {
        if (path) {
            strcpy_s(this->inputFilePath, 0x104, path);
            NiStandardizeFilePath(this->inputFilePath);
        }
        // NiStream::Load1 (sub_140ee4300) reads the file through the stream
        result = this->NiStream::Load1((NiBinaryStream*)file);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_140fd16b0  name: BSStream::Save3  // src: COMMONLIB (vtable slot 0x6: bool Save3(const char* a_path) override)
// sub_140fd16b0 - BSStream::Save(const char* path) (NiStream vtable slot 6): open the file
// through the NiFile hook for writing (mode 1, buffer 0x2800), run NiStream::Save(NiBinaryStream*)
// and destroy the file object. Returns the save result, 0 when the file could not be opened.
unsigned int BSStream::Save3_140fd16b0(const char* path) {
    SKD_FN(140fd16b0);
    void** file = (void**)sub_140eaf3c0(path, 1, 0x2800);  // src: GUESS (medium) NiFile object opened for writing
    FileDeleter g = {file};  // src: GUESS (medium) scope guard that destroys the file object
    char result = 0;  // src: GUESS (medium) save result, 0 when the file could not be opened
    if (file)
        result = this->NiStream::Save1((NiBinaryStream*)file);
    return (unsigned int)(unsigned char)(result);
}

// sub_140fd1730  name: BSStream::RegisterSaveObject  // src: COMMONLIB (vtable slot 0x9: bool RegisterSaveObject(NiObject* a_object) override)
// sub_140fd1730 - BSStream::RegisterSaveObject / InsertObject override (NiStream vtable slot 9).
// Without a skip-filter set (+0x620) it is NiStream's version (tail call). With one: refuse
// (return 0) an object that is already in the object->index map (+0x2b0); otherwise, when the
// object is a NiObjectNET whose name is in the filter set (sub_140fd2a70), substitute a freshly
// built BSReference (0x18 bytes: NiObject base + copy of the name) for it, else register the
// object's node references (sub_1410005b0 on the BSNodeReferences held at +0x628). Then record
// object -> index (the current object count, +0x22c) in the map and append the (possibly
// substituted) object to the ref-counted object array at +0x218 (count +0x22c, live count
// +0x230, capacity +0x228, grow-by +0x234). Returns 1.
char BSStream::RegisterSaveObject(NiObject* obj) {
    SKD_FN(140fd1730);
    if (this->objectRefMap) {
        RC* stored = (RC*)obj;  // src: GUESS (medium) object actually appended to the array
        Map* objMap = (Map*)&this->registerMap;  // src: GUESS (medium) object -> index map
        for (Entry_140fd1730* entry = objMap->buckets[((HashFn)objMap->vt[1])(objMap, obj)]; entry; entry = entry->next)
            if (((EqFn)objMap->vt[2])(objMap, obj, entry->key))
                return 0;

        Ptr held(0);
        bool replaced = false;
        if (obj) {
            RC* netObj = IsNiObjectNET((RC*)obj) ? ((RC*)obj) : 0;  // src: GUESS (medium) NiObjectNET view of obj
            if (netObj && this->FindObjectByName((char*)netObj->unk10)) {
                BSReference* ref = new BSReference(netObj->unk10);  // src: GUESS (medium) substitute reference
                if (ref)
                    AddRef((RC*)ref);
                held.p = (RC*)ref;
                stored = held.p;
                replaced = true;
            }
        }
        if (!replaced)
            BSNodeReferences_AddParentRef(this->nodeReferences, this, obj);

        unsigned newIndex = this->objects.freeIdx;  // src: GUESS (medium) index recorded for obj
        unsigned bucket = ((HashFn)objMap->vt[1])(objMap, obj);  // src: GUESS (low) hash bucket
        Entry_140fd1730* found = objMap->buckets[bucket];  // src: GUESS (low) bucket chain head
        for (; found; found = found->next) {
            if (((EqFn)objMap->vt[2])(objMap, obj, found->key)) {
                found->value = newIndex;
                goto added;
            }
        }
        found = ((NewFn)objMap->vt[5])(objMap);
        ((AssignFn)objMap->vt[3])(objMap, found, obj, newIndex);
        found->next = objMap->buckets[bucket];
        objMap->buckets[bucket] = found;
        ++this->registerMap.unk18;
    added: {
        Ptr tmp(stored);
        unsigned size = this->objects.freeIdx;  // src: GUESS (medium) current append position
        unsigned slotIdx = size;  // src: GUESS (low) slot index after any growth
        if (size >= this->objects.capacity) {
            NiTLargeArray_NiPointer_NiTNewInterface_SetSize(&this->objects, size + this->objects.growthSize);
            slotIdx = this->objects.freeIdx;
        }
        RC** slots;  // src: GUESS (medium) object array storage
        if (size < slotIdx) {
            slots = (RC**)this->objects.data;
            if (stored) {
                if (!slots[size])
                    ++this->objects.size;
            } else if (slots[size]) {
                --this->objects.size;
            }
        } else {
            this->objects.freeIdx = size + 1;
            if (stored)
                ++this->objects.size;
            slots = (RC**)this->objects.data;
        }
        RC** slotPtr = &slots[size];  // src: GUESS (medium) target slot
        RC* prev = *slotPtr;  // src: GUESS (medium) previously stored object
        if (prev != stored) {
            if (stored)
                AddRef(stored);
            *slotPtr = stored;
            if (prev)
                Release(prev);
        }
    }
        return 1;
    }
    return this->NiStream::RegisterSaveObject(obj);
}

// sub_140fd2050  name: BSStream::LoadStream  // src: COMMONLIB (vtable slot 0xf: bool LoadStream() override)
// sub_140fd2050 - BSStream::Load1 (NiStream vtable slot 0xF): without a skip-filter set
// (+0x620) it is NiStream::Load1 (tail call). With one: ReadHeader (vt[0xD]), reset the
// progress counters (+0x2e0/+0x2e4/+0x2e8), create the objects (sub_140ee71d0), read the block
// groups, then run LoadBinary (vt+0xC0) for every object, ReadRoots (vt+0x90), LinkObject
// (vt+0xC8) for every object that is not a filtered NiObjectNET (name present in the filter
// set, see sub_140fd2a70) and PostLinkObject (vt+0xF0) for every object unless it is a
// NiObjectNET whose name is in the filter set with a non-zero entry value. Aborts (returns 0)
// as soon as the stream error state (+0x2d8) becomes 2.
char BSStream::LoadStream_140fd2050() {
    SKD_FN(140fd2050);
    // A skip-filter set is present: run the filtered load path.
    if (this->objectRefMap) {
        typedef char (*Fn)(void*);
        if (!this->LoadHeader())
            return 0;
        // Resets link and postLink (64-bit store over 0x2E4..0x2EB).
        *(unsigned long long*)&this->link = 0;
        this->load = 0;
        this->RemoveAllObjects();
        if (!NiStream_LoadRTTI(this))
            return 0;
        NiStream_LoadObjectGroups(this);

        unsigned count /* src: GUESS (medium) */ = this->objects.capacity;
        if (this->load < count) {
            do {
                if (this->backgroundLoadStatus == 2)
                    return 0;
                Obj* o /* src: GUESS (medium) */ = ((Obj*)this->objects.data[this->load]);
                ((ObjFn)(*(const NiObject_vtbl**)o)->LoadBinary)(o, this);  // class: GUESS (confidence: medium) (read, not recorded)
            } while (++this->load < count);
        }
        this->LoadTopLevelObjects();

        unsigned i /* src: GUESS (medium) */ = this->link;
        if (i < count) {
            do {
                if (this->backgroundLoadStatus == 2)
                    return 0;
                Obj* o /* src: GUESS (medium) */ = ((Obj*)this->objects.data[i]);
                if (!o || !IsNiObjectNET_140fd2050(o) || !this->FindObjectByName((char*)((Struct_140fd2050_o*)o)->name))
                    ((ObjFn)(*(const NiObject_vtbl**)o)->LinkObject)(o, this);  // class: GUESS (confidence: medium) (read, not recorded)
                i = ++this->link;
            } while (i < count);
        }

        i = this->postLink;
        if (i < count) {
            do {
                if (this->backgroundLoadStatus == 2)
                    return 0;
                Obj* o /* src: GUESS (medium) */ = ((Obj*)this->objects.data[i]);
                bool skip /* src: GUESS (medium) */ = false;
                if (o && IsNiObjectNET_140fd2050(o)) {
                    Struct_140fd2050* set /* src: GUESS (low) */ = this->objectRefMap;
                    const Opaque_140fd2050_key* key /* src: GUESS (low) */ = (Opaque_140fd2050_key*)(set ? ((Struct_140fd2050_o*)o)->name : 0);
                    if (key) {
                        unsigned h /* src: GUESS (low) */;
                        BSCRC32_GenerateCRC_e2240(&h, key, 0);
                        char* tab /* src: GUESS (low) */ = (char*)set->buckets;
                        if (tab) {
                            Struct_140fd2050_e* e /* src: GUESS (low) */ = &((Struct_140fd2050_e*)tab)[(h & (set->bucketCount - 1))];
                            if (e->next) {
                                while ((const void*)e->key != key) {
                                    e = (Struct_140fd2050_e*)e->next;
                                    if ((char*)e == (char*)set->unk18)
                                        goto notFound;
                                }
                                skip = e->isSkipped != 0;
                            }
                        }
                    }
                }
            notFound:
                if (!skip)
                    ((ObjFn)(*(const NiObject_vtbl**)o)->PostLinkObject)(o, this);  // class: GUESS (confidence: medium) (read, not recorded)
                i = ++this->postLink;
            } while (i < count);
        }
        EmptyFunction_e70b0(this);
        NiStream_FreeLoadData(this);
        return 1;
    }
    // No filter set: plain NiStream load.
    return NiStream_LoadStream(this);
}

// sub_140fd1530  name: BSStream::Load  // src: FO4_PDB (order: between 140fd1500 and 140fd16b0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 177, here 181)
unsigned char BSStream::Load_140fd1530(const char* path, void** stream /* src: GUESS (medium) stream object passed to NiStream::Load1 */) {
    SKD_FN(140fd1530);
    NiStream* self = (NiStream*)this;
    ScopedObj created;
    if (!stream) {
        // no stream supplied: open one from the path
        stream = ((void** (*)(const char*, unsigned int, unsigned int))sub_140eaf3c0)(path, 0, 0x2800);
        if (stream) {
            created.p = stream;
        }
    }
    unsigned char loaded = 0;  // src: GUESS (medium) result of the load
    if (stream) {
        if (path) {
            strcpy_s(self->inputFilePath, 0x104, path);
            ((void (*)(void* s))NiStandardizeFilePath)(self->inputFilePath);
        }
        loaded = self->NiStream::Load1((NiBinaryStream*)stream);  // src: GUESS (low)
    }
    return loaded;  // src: GUESS (low)
}

// sub_140fd1500  name: BSStream::FreeAllObjects  // src: FO4_PDB (order: between 140fd11f0 and 140fd16b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 36)
// sub_140fd1500 -- sub_140ee3f50(self); self->+0x2a8 = 0; tail-call sub_140ee7040(self).
void BSStream::FreeAllObjects() {
    SKD_FN(140fd1500);
    Struct_140fd1500_self* self = (Struct_140fd1500_self*)this;
    NiStream_RemoveAllObjects(self);
    self->unk2A8 = 0;
    ((void (*)(void* self))NiStream_FreeLoadData)(self);
}

// sub_140fd1a80  name: BSStream::RegisterLoadersINI  // src: LE_MAP (?RegisterLoadersINI@BSStream@@SAXPBD@Z, matched by unique string "Loaders.ini")
// Builds Loaders.ini path from a1, enumerates [Loaders] entries and dispatches each to its registered loader.
// static
int BSStream::RegisterLoadersINI(const char* apINIFilePath /* name src: FO4_PDB */) {
    SKD_FN(140fd1a80);
    char iniPath[272];  // src: GUESS (high) Loaders.ini full path
    char loaderName[128];  // src: GUESS (high) value of a [Loaders] entry
    char sectionNames[4096];  // src: GUESS (high) buffer of key names from [Loaders]
    u64 pathLen;  // src: GUESS (medium) string length of iniPath
    u64 iniLen;  // src: GUESS (medium) length of the key-name buffer
    char* sectionEntry;  // src: GUESS (medium) current key within sectionNames
    Struct_140fd1a80_loaderRegistry* loaderRegistry;  // src: GUESS (medium) global loader registry object
    Struct_140fd1a80_bucketNode* bucketNode;  // src: GUESS (medium) registry chain node
    Opaque_140fd1a80_createFn* createFn;  // src: GUESS (medium) loader factory stored in the node
    u64 nameLen;  // src: GUESS (medium) length of the key being dispatched
    Opaque_140fd1a80_entryCopy* entryCopy;  // src: GUESS (medium) heap copy of the key name

    ((int (*)(char* dst, size_t n, const char* src))strcpy_s)(iniPath, 0x104, apINIFilePath);
    pathLen = 0xFFFFFFFFFFFFFFFFull;
    do
        ++pathLen;
    while (iniPath[pathLen]);
    // Append a directory separator and the file name unless the path already ends in ".xxx".
    if (pathLen < 4 || iniPath[pathLen - 4] != '.') {
        if (iniPath[pathLen - 1] != '\\')
            strcat_s(iniPath, 0x104, str_Backslash);
        strcat_s(iniPath, 0x104, str_LoadersIni);
    }
    iniLen = GetPrivateProfileStringA(str_Loaders, nullptr, str_Space_4, sectionNames, 0x400, iniPath);
    if ((unsigned)iniLen) {
        for (sectionEntry = sectionNames; *sectionEntry; sectionEntry += iniLen + 1) {
            if (GetPrivateProfileStringA(str_Loaders, sectionEntry, str_Empty_19, loaderName, 0x80, iniPath)) {
                loaderRegistry = (Struct_140fd1a80_loaderRegistry*)NiStream_ms_pkLoaders;
                unsigned idx = (*(unsigned (**)(void*, const char*))(*(char**)loaderRegistry + 8))(loaderRegistry, loaderName);  // src: GUESS (medium) hash bucket index of loaderName
                bucketNode = (Struct_140fd1a80_bucketNode*)*(char**)(loaderRegistry->buckets + 8 * (unsigned long long)idx);
                if (bucketNode) {
                    // Walk the bucket chain until a node matches the loader name.
                    while (!(*(unsigned char (**)(void*, const char*, void*))(*(char**)loaderRegistry + 0x10))(loaderRegistry, loaderName, bucketNode->key)) {
                        bucketNode = (Struct_140fd1a80_bucketNode*)bucketNode->next;
                        if (!bucketNode)
                            goto LABEL_21;
                    }
                    createFn = (Opaque_140fd1a80_createFn*)bucketNode->createFn;
                    if (createFn) {
                        nameLen = 0xFFFFFFFFFFFFFFFFull;
                        while (sectionEntry[++nameLen] != 0);
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        entryCopy = (Opaque_140fd1a80_entryCopy*)MemoryManager_Allocate_size_align_aligned(&(*(MemoryManager*)&MemoryManager_Instance_cbuffer), nameLen + 1, 0, 0);
                        ((int (*)(char* dst, size_t n, const char* src))strcpy_s)((char*)entryCopy, nameLen + 1, sectionEntry);
                        NiStream_RegisterLoader((char*)entryCopy, createFn);
                    }
                }
            }
        LABEL_21:
            iniLen = 0xFFFFFFFFFFFFFFFFull;
            do
                ++iniLen;
            while (sectionEntry[iniLen]);
        }
    }
    return iniLen;
}

// sub_140fd1cc0  name: BSStream::GetCreatorFunction  // src: FO4_PDB (BSStream::GetCreatorFunction, obj order: same position between paired neighbours, sim 0.94)
// static
long long BSStream::GetCreatorFunction(long long apObjectName /* name src: FO4_PDB */) {
    SKD_FN(140fd1cc0);
    Struct_140fd1cc0_self* self = (Struct_140fd1cc0_self*)NiStream_ms_pkLoaders;  // src: GUESS (medium)
    // Bucket index comes from the singleton's hash slot (vtbl +8).
    unsigned bucketIndex = (*(unsigned (**)(void*, long long))(*(char**)self + 8))(self, apObjectName);  // src: GUESS (medium)
    Node* node = ((Node**)(self->buckets))[bucketIndex];  // src: GUESS (medium)
    if (!node)
        return 0;
    do {
        // Equality test is the singleton's compare slot (vtbl +0x10).
        if ((*(bool (**)(void*, long long, void*))(*(char**)self + 0x10))(self, apObjectName, node->key))
            return node->value;
        node = node->next;
    } while (node);
    return 0;
}

namespace {
struct LoaderTag {
    unsigned int saved;
    LoaderTag(unsigned int tag) : saved(tls_memContext) { tls_memContext = tag; }
    ~LoaderTag() { tls_memContext = saved; }
};
}

// sub_140fd1d50  name: BSStream::InitLoaders  // src: FO4_PDB (BSStream::InitLoaders, obj order: same position between paired neighbours, sim 0.93)
// sub_140fd1d50: registers ~36 Bethesda node/extra-data/particle factory names under a TLS tag guard (set 8, restore on exit).
// static
// body: MUDCRAB (gamebryo/nimain/FreeFunction_fd1d50.cpp)
void BSStream::InitLoaders() throw(...) {
    SKD_FN(140fd1d50);
    LoaderTag tag(8);  // the allocation tag, restored on exit
    NiStream_RegisterLoader("BSReference", (void*)BSReference_Create);
    NiStream_RegisterLoader("BSNodeReferences", (void*)BSNodeReferences_Create);  // BSNodeReferences::Create
    NiStream_RegisterLoader("NiBSBoneLODController", (void*)NiBSBoneLODController_CreateObject);
    NiStream_RegisterLoader("BSBound", (void*)BSBound_Create_f1a70);
    NiStream_RegisterLoader("BSXFlags", (void*)BSXFlags_Create);  // BSXFlags::Create
    NiStream_RegisterLoader("BSDecalPlacementVectorExtraData", (void*)BSDecalPlacementVectorExtraData_Create_01200);
    NiStream_RegisterLoader("BSWindModifier", (void*)BSWindModifier_Create);
    NiStream_RegisterLoader("BSParentVelocityModifier", (void*)sub_141001ee0);
    NiStream_RegisterLoader("BSFurnitureMarkerNode", (void*)BSFurnitureMarkerNode_CreateObject);
    NiStream_RegisterLoader("BSAnimInteractionMarker", (void*)BSAnimInteractionMarker_Create_f45a0);
    NiStream_RegisterLoader("BSInvMarker", (void*)BSInvMarker_Create);
    NiStream_RegisterLoader("BSPSysArrayEmitter", (void*)sub_140fe1a70);
    NiStream_RegisterLoader("BSWArray", (void*)NiIntegersExtraData_Create_02250);
    NiStream_RegisterLoader("BSDamageStage", (void*)BSDamageStage_Create_e00a0);
    NiStream_RegisterLoader("BSBlastNode", (void*)BSBlastNode_Create_dfb80);
    NiStream_RegisterLoader("BSValueNode", (void*)BSValueNode_Create);
    NiStream_RegisterLoader("BSPSysMultiTargetEmitterCtlr", (void*)BSPSysMultiTargetEmitterCtlr_Create);
    NiStream_RegisterLoader("BSMasterParticleSystem", (void*)BSMasterParticleSystem_CreateObject_fbf00);
    NiStream_RegisterLoader("BSMultiBound", (void*)BSMultiBound_Create);
    NiStream_RegisterLoader("BSMultiBoundNode", (void*)BSMultiBoundNode_Create);  // BSMultiBoundNode::Create
    NiStream_RegisterLoader("BSMultiBoundAABB", (void*)BSMultiBoundAABB_Create);
    NiStream_RegisterLoader("BSMultiBoundOBB", (void*)CreateNS_BSMultiBoundOBB_Create);
    NiStream_RegisterLoader("BSMultiBoundCapsule", (void*)CreateNS_BSMultiBoundCapsule_Create);  // BSMultiBoundCapsule::Create
    NiStream_RegisterLoader("BSMultiBoundSphere", (void*)CreateNS_BSMultiBoundSphere_Create);  // BSMultiBoundSphere::Create
    NiStream_RegisterLoader("BSDebrisNode", (void*)BSDebrisNode_Create);
    NiStream_RegisterLoader("BSPSysStripUpdateModifier", (void*)BSPSysStripUpdateModifier_Create);
    NiStream_RegisterLoader("BSPSysSubTexModifier", (void*)BSPSysSubTexModifier_Create);
    NiStream_RegisterLoader("BSPSysScaleModifier", (void*)BSPSysScaleModifier_Create);
    NiStream_RegisterLoader("BSBoneLODExtraData", (void*)BSBoneLODExtraData_Create);
    NiStream_RegisterLoader("BSBehaviorGraphExtraData", (void*)BSBehaviorGraphExtraData_Create);
    NiStream_RegisterLoader("BSProceduralLightningController", (void*)BSProceduralLightningController_CreateObject_fdf50);
    NiStream_RegisterLoader("BSLagBoneController", (void*)BSLagBoneController_Create);
    NiStream_RegisterLoader("BSNonUniformScaleExtraData", (void*)BSNonUniformScaleExtraData_Create_04e60);
    NiStream_RegisterLoader("BSSubIndexTriShape", (void*)BSSubIndexTriShape_Create);
    NiStream_RegisterLoader("BSDistantObjectLargeRefExtraData", (void*)BSDistantObjectLargeRefExtraData_Create_f6e20);
    NiStream_RegisterLoader("BSMeshLODTriShape", (void*)BSMeshLODTriShape_Create);
}

// sub_140fd2630  name: BSStream::GetModifiedTextureFilename  // src: FO4_PDB (BSStream::GetModifiedTextureFilename, Diaphora partial match (Same rare MD Index, ratio 0.869), agrees with candidate rank 1)
// Path manipulation helper (sub_140fd2630)
// static
int BSStream::GetModifiedTextureFilename(char* apDstFileName /* name src: FO4_PDB */, const char* apSrcFileName /* name src: FO4_PDB */, const char* apPostfix /* name src: FO4_PDB */) {
    SKD_FN(140fd2630);
    char ext[16];  // src: GUESS (medium)
    char buf[272];  // src: GUESS (medium)

    strcpy_s(buf, 0x104u, apSrcFileName);
    *apDstFileName = 0;
    char* dot = strrchr(buf, '.');  // src: GUESS (medium)
    char* slash = strrchr(buf, '\\');  // src: GUESS (medium)
    char* under = strrchr(buf, '_');  // src: GUESS (medium)
    // A '_' only counts as a tag if it sits after the last path separator.
    if (slash && under) {
        if (under < slash)
            under = nullptr;
    }
    int res = (int)(uintptr_t)under;  // src: GUESS (low)
    if (dot) {
        strcpy_s(ext, 0xAu, dot);
        if (under)
            *under = 0;
        *dot = 0;
        // Paths not already rooted at DATA\ get the DATA\ prefix.
        if (buf[0] == '\\' || buf[1] == ':' || !_strnicmp(buf, "data", 4u)) {
            strcpy_s(apDstFileName, 0x104u, buf);
        } else {
            strcpy_s(apDstFileName, 0x104u, "DATA\\");
            strcat_s(apDstFileName, 0x104u, buf);
        }
        // Suffix goes before the extension; the last call's result is the return value.
        strcat_s(apDstFileName, 0x104u, apPostfix);
        res = strcat_s(apDstFileName, 0x104u, ext);
    }
    return res;
}
