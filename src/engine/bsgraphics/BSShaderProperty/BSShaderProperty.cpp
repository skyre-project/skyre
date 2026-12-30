// BSShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSRenderPass.h"
#include "types/BSParticleShaderProperty.h"
#include "types/BSParticleShaderEmitter.h"
#include "types/Struct_1414e7640.h"
#include "types/NiStream.h"
#include "types/BSShaderProperty.h"
#include "types/NiBinaryStream.h"
#include "types/NiObjectNET.h"
#include "field_vcall_ref_extra_handle.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSShaderMaterial.h"
#include "types/BSLight.h"
#include "types/BSShader.h"
#include "types/BSGeometry.h"
#include "skd_ints.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <xmmintrin.h>
#include "types/BSShaderLightData.h"
#include "global_names.h"  // global names
#include "types/NiObject.h"
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1415336e0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415336e0_entries {
    unsigned char _pad_0[0x1A];
    unsigned short triangleCount;               // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1415336e0_pairedCount: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415336e0_pairedCount {
    unsigned char _pad_0[0x1A];
    unsigned short triangleCount;               // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1414e72d0_pDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e72d0_pDest {
    unsigned char _pad_0[0x78];
    void* material;                     // 78  // src: FO4_PDB (confidence: medium) (BSShaderProperty::pMaterial)
};
static_assert(sizeof(Struct_1414e72d0_pDest) == 0x80, "Struct_1414e72d0_pDest layout");
}

namespace {
// Struct_1414e7390_material: the part of an object this function uses; src: SHAPE (a view, used as BSShaderMaterial by the code it comes from or goes to, field names from there)
struct Struct_1414e7390_material {
    unsigned char _pad_0[0xC];
    unsigned char texCoordOffset[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char texCoordOffsetBackup[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char texCoordScale[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char texCoordScaleBackup[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e7390_material) == 0x28, "Struct_1414e7390_material layout");
}

namespace {
// Struct_141533280_cachedEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141533280_cachedEntry {
    unsigned char _pad_0[0x18];
    unsigned short emitterType;               // 18  src: GUESS (low) (field of BSParticleShaderEmitter)
};
static_assert(sizeof(Struct_141533280_cachedEntry) == 0x1A, "Struct_141533280_cachedEntry layout");
}
struct MemoryManager;
struct Opaque_1414e7640_member;

namespace {
// Struct_1415336e0_entryA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415336e0_entryA {
    unsigned char _pad_0[0x1A];
    unsigned short triangleCount;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415336e0_entryA) == 0x20, "Struct_1415336e0_entryA layout");
}

namespace {
// Struct_1414e7dd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e7dd0_entry {
    long long shader;                    // 00  src: GUESS (medium)
    long long shaderProperty;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    int passEnum;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414e7dd0_entry) == 0x20, "Struct_1414e7dd0_entry layout");
}
// sub_1414e72d0: copy +0x38 and cached +0x78 pointer from a1 to a2, plus +0x30/+0x34 fields.
struct Cache;
struct Mat;
extern "C" void sub_140f0ede0(char*, char*, void*);
extern "C" void* BSShaderMaterialCache_GetOrCreateMaterial(void* self, void* m, bool unique, bool flag);  // 141563d10
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(long long table, void** handle, void* param_3, void* param_4);  // 141563fc0
extern "C" Cache* DAT_1432309d8;
extern "C" void NiShadeProperty_LoadBinary(void* self, void* stream);  // 140f0edf0
extern "C" __int64 NiPoint2_LoadBinary(void*, NiStream*);  // 140eecd50
extern "C" void NiShadeProperty_SaveBinary();  // 140f0ee20
extern "C" long long NiPoint2_SaveBinary(void*, NiStream*);  // 140eecde0
#define EHC(x) try { x; } catch (...) { throw; }
extern "C" char vtbl_141b2f2d8[];
extern "C" void* DAT_143698be8;
extern "C" void* DAT_1433d3ca0;
struct Node;
extern "C" char DAT_141b2f2d8[];
extern "C" void BSRenderPass_ClearRenderPass(void* node);  // 141555920
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* NiObjectNET_dtor_eabc0(Node* self);  // 140eeabc0
namespace {
struct Scope { ~Scope() {} };  // src: GUESS (low)

__forceinline void releaseRef(void* o /* src: GUESS (medium) */) {
    volatile long* rc = (volatile long*)&((NiRefObject*)o)->_refCount; // src: GUESS (medium)
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
__forceinline void freeList(char* owner /* src: GUESS (high) */, unsigned off /* src: GUESS (medium) */) {
    BSRenderPass* n = (BSRenderPass*)*(void**)(owner + off); // src: GUESS (medium)
    if (n) {
        void* next; // src: GUESS (medium)
        do {
            next = n->next;
            BSRenderPass_ClearRenderPass(n);
            n = (BSRenderPass*)next;
        } while (next);
    }
    *(void**)(owner + off) = 0;
}
}
extern "C" long long DAT_143698b60;
extern "C" long long BSShaderProperty_RenderPassArray_Add(long long* self, BSShader* a2, BSShaderProperty* a3, BSGeometry* a4, int a5, char a6, long long extraArg0, long long extraArg1, long long extraArg2, long long extraArg3);  // 1414e78e0
namespace {
struct TagScope_1414e7dd0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;    // src: GUESS (medium)
    __forceinline TagScope_1414e7dd0(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1414e7dd0() {
        *slot = old;
    }
};
}
// sub_141533280: adds object a2 to the heap array at a1+0x150 (ref-counted), allocating or freeing its 0x270-byte
// extra block depending on the flag at a1+0xD0, and caches the single entry's pointer at a1+0x190 when its type
// field is 3 or 4.
struct IAllocatorFunctor;
extern "C" {
extern char DAT_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern MemoryManager DAT_14369a810;   // MemoryManager singleton
extern int DAT_14369ac98;      // MemoryManager once-init state (2 = ready)
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void operator_delete_sized(void* p, unsigned long long size);
long _InterlockedIncrement(volatile long*);
}
#pragma intrinsic(_InterlockedIncrement)
namespace {
struct HeapFunctor {
    void* vtbl;
    void* owner;
};
}
struct NiShadeProperty;
struct NiStream;
struct NiAVObject;
extern "C" void sub_1414e86a0(void*, NiAVObject*);
// Opaque_1414e8160_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e8160_child;
namespace {
// Struct_1414e8160_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e8160_node {
    unsigned char _pad_0[0x118];
    void* children;                       // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short unk122;              // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1414e8160_node) == 0x128, "Struct_1414e8160_node layout");
}
extern "C" void BSShaderProperty_SetMotionBlurRecurse(NiAVObject* object /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 1414e8160
namespace {
// Struct_1414e81f0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e81f0_self {
    unsigned char _pad_0[0x128];
    void* shaderProperty;                       // 128  src: GUESS (low) (field of BSGeometry)
};
static_assert(sizeof(Struct_1414e81f0_self) == 0x130, "Struct_1414e81f0_self layout");
}
namespace {
// Struct_1414e81f0_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e81f0_c {
    unsigned char _pad_0[0x118];
    void* children;                       // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;              // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1414e81f0_c) == 0x128, "Struct_1414e81f0_c layout");
}
extern "C" char DAT_1433d49d8[];
extern "C" unsigned char BSShaderProperty_SetFlagRecurse(NiAVObject* self, unsigned idx, unsigned char set, unsigned char strict);  // 1414e81f0
extern "C" float DAT_141b5be28;
extern "C" void sub_1414e80d0(NiObject* obj /* src: GUESS (high) */);
namespace {
// Struct_1414e8390_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e8390_map {
    unsigned char _pad_0[0x8];
    unsigned char counts[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e8390_map) == 0x10, "Struct_1414e8390_map layout");
}
namespace { struct Struct_1414e8390_entry; }
namespace {
// Struct_1414e8390_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e8390_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int count;                 // 04  src: GUESS (medium)
    Struct_1414e8390_entry* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e8390_entry) == 0x10, "Struct_1414e8390_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* hashOut, unsigned key);  // 140ce2570
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(void* map, unsigned* key, unsigned* value, unsigned* hash);  // 140293160
extern "C" unsigned char DAT_1420d6ce8;

// sub_1414e72d0  name: BSShaderProperty::CopyMembers  // src: FO4_PDB (BSShaderProperty::CopyMembers, name bridge: our GUESS name, sim 0.71, call graph consistent)
// sub_1414e72d0: copy +0x38 and cached +0x78 pointer from a1 to a2, plus +0x30/+0x34 fields.
unsigned int BSShaderProperty::CopyMembers(char* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(1414e72d0);
    sub_140f0ede0((char*)this, pDest, arCloneData);
    unsigned long long flags = this->flags;  // src: GUESS (medium)
    ((BSShaderProperty*)pDest)->flags = flags;
    BSShaderMaterial* cachedMat = this->material;  // src: GUESS (medium)
    if (cachedMat) {
        bool hasRefs = this->controllers != nullptr || cachedMat->uniqueCode != 0;  // src: GUESS (low)
        Mat* oldMat = (Mat*)((BSShaderProperty*)pDest)->material;  // src: GUESS (medium)
        bool uniqueRefs = hasRefs || ((NiObjectNET*)pDest)->controllers != nullptr;  // src: GUESS (low)
        bool flagBit = (flags & 0x4000000000ULL) != 0;  // src: GUESS (low)
        *(Mat**)&((BSShaderProperty*)pDest)->material = (Mat*)BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, cachedMat, uniqueRefs, flagBit);
        if (oldMat)
            BSShaderProperty_ReleaseMaterial((long long)BSMaterialManager_pInstance, (void**)oldMat, 0, 0);
    } else {
        ((Struct_1414e72d0_pDest*)pDest)->material = nullptr;
    }
    unsigned int value = *(unsigned int*)&this->alpha;  // src: GUESS (low)
    *(unsigned int*)&((BSShaderProperty*)pDest)->alpha = value;
    ((BSShaderProperty*)pDest)->lastRenderPassState = 0x7FFFFFFFu;
    return value;  // src: GUESS (low)
}

// sub_1414e7390  name: BSShaderProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1414e7390: calls sub_140f0edf0, vtable callback updates counter at +8, copies two doubles into *(a1+0x78).
__int64 BSShaderProperty::LoadBinary_1414e7390(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1414e7390);
    Struct_1414e7390_material* material = (Struct_1414e7390_material*)this->material;
    NiShadeProperty_LoadBinary(this, stream);   // hosts2 fix: retail passes this + stream through (rcx/rdx)
    NiBinaryStream* iStr = stream->iStr;
    int bytesToRead = 8;  // src: GUESS (low)
    *(int*)&iStr->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->flags, 8, &bytesToRead, 1);
    NiPoint2_LoadBinary(&material->texCoordOffset, stream);
    __int64 readResult = NiPoint2_LoadBinary(&material->texCoordScale, stream);  // src: GUESS (low)
    double value = *(double*)material->texCoordScale;  // src: GUESS (low)
    *(double*)material->texCoordOffsetBackup = *(double*)material->texCoordOffset;
    *(double*)material->texCoordScaleBackup = value;
    return readResult;  // src: GUESS (low)
}

// sub_1414e7450  name: BSShaderProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1414e7450: vtable-dispatch update of a2+0x2a0 object, then two tail calls via a1+0x78.
void BSShaderProperty::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1414e7450);
    ((void (*)(char*, char*))NiShadeProperty_SaveBinary)((char*)this, (char*)kStream);
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium) (stream->oStr, output binary stream)
    int size = 8;  // src: GUESS (medium) (8-byte flags written through ((char*)oStream) vtable slot 3)
    *(int*)&oStream->_absoluteCurrentPos += ((int (*)(char*, char*, unsigned long long, int*, int))(oStream->_writeFn))((char*)oStream, (char*)&this->flags, 8, &size, 1);
    NiPoint2_SaveBinary(&this->material->texCoordOffset[0], kStream);
    return (void)(NiPoint2_SaveBinary(&this->material->texCoordScale[0], kStream));
}

// sub_1414e7590  name: BSShaderProperty::BSShaderProperty  // src: FO4_PDB (BSShaderProperty::BSShaderProperty, name bridge: our GUESS name, sim 0.72, call graph consistent)
// sub_1414e7590 -- BSShaderProperty constructor: NiProperty base ctor, vtable, zero the members, optionally
// create the material data from the global shader manager, set default alpha/flags.
BSShaderProperty* BSShaderProperty::Construct() {
    SKD_FN(1414e7590);
  EHC(((NiObjectNET*)this)->Construct());
  (*(void**)this) = vtbl_141b2f2d8;
  BSShaderMaterial* materialData = 0;  // src: GUESS (medium) -- result of the shader manager lookup, stored at +0x78
  this->flags = 0;
  this->renderPassList.head = 0;
  (*(void**)&this->renderPassList.unk08) = 0;
  this->debugRenderPassList.head = 0;
  (*(void**)&this->debugRenderPassList.unk08) = 0;
  this->effectData = 0;
  this->lightData = 0;
  this->material = 0;
  this->lastAccumulatedFrameCount = 0;
  if (BSShaderMaterial_pDefault) {
    materialData = (BSShaderMaterial*)BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, BSShaderMaterial_pDefault, this->controllers != 0,
                      (this->flags & 0x4000000000ull) != 0);
  }
  this->material = materialData;
  this->alpha = 1.0f;
  this->lastRenderPassState = 0x7fffffff;
  this->fadeNode = (BSFadeNode*)NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode;
  return this;
}

// sub_1414e7640  name: BSShaderProperty::DestroyMembers  // src: GUESS (confidence: medium) (shared body called by all subclass dtors; frees member lists, material, effect block, then tail-call)
// sub_1414e7640: BSShaderProperty destructor body. Frees singly-linked lists at +0x40 / +0x50 (next at +0x28),
// resets +0x34 to 0x7FFFFFFF, hands +0x78 back to the pool at DAT_1432309d8, drops a shared refcounted block at +0x68
// (3 refcounted members at +0x10/+0x18/+0x20, size 0x88), then tail-calls the base dtor (sub_140eeabc0).
void* BSShaderProperty::DestroyMembers() {
    SKD_FN(1414e7640);
    Scope guard;  // src: GUESS (low)
    *(void**)this = BSShaderProperty_vftable;
    freeList((char*)this, offsetof(BSShaderProperty, renderPassList));
    this->lastRenderPassState = 0x7fffffff;
    BSShaderMaterial* material = this->material;
    this->material = nullptr;
    if (material)
        ((void (*)(long long pool, void* p))BSShaderProperty_ReleaseMaterial)(((long long)BSMaterialManager_pInstance), material);
    this->lightData = nullptr;
    volatile long* effectRef = (volatile long*)this->effectData; // src: GUESS (medium)
    if (effectRef) {
        if (_InterlockedExchangeAdd(effectRef, -1) == 1) {
            Struct_1414e7640* block = (Struct_1414e7640*)this->effectData; // src: GUESS (medium)
            if (block) {
                Opaque_1414e7640_member* member = (Opaque_1414e7640_member*)(block->effectTexture); // src: GUESS (low)
                if (member) releaseRef(member);
                member = (Opaque_1414e7640_member*)(block->unk18);
                if (member) releaseRef(member);
                member = (Opaque_1414e7640_member*)(block->unk10);
                if (member) releaseRef(member);
                operator_delete_sized(block, 0x88);
            }
        }
    }
    freeList((char*)this, offsetof(BSShaderProperty, debugRenderPassList));
    freeList((char*)this, offsetof(BSShaderProperty, renderPassList));
    return NiObjectNET_dtor_eabc0((Node*)this);
}

// sub_1414e7dd0  name: BSShaderProperty::GetSilhouetteRenderPass  // src: FO4_PDB (order: between 1414e7a80 and 1414e7ec0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 211, here 224)
// sub_1414e7dd0: lazily initializes and updates the entry at self + 0x50 under TLS alloc tag 0x1E.
long long* BSShaderProperty::GetSilhouetteRenderPass(long long payload /* src: GUESS (low) */) {
    SKD_FN(1414e7dd0);
    TagScope_1414e7dd0 scope(0x1E);  // src: GUESS (medium) (RAII guard that restores the TLS tag on exit)
    // vtable slot 0x1E8 returns a flag word; nonzero means the entry needs updating
    int flags = this->DetermineUtilityShaderDecl();  // src: GUESS (medium)
    if (flags) {
        Struct_1414e7dd0_entry* entry = (Struct_1414e7dd0_entry*)((long long*)this)[10];  // src: GUESS (medium)
        if (!entry) {
            BSShaderProperty_RenderPassArray_Add((long long*)this + 10, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            entry = (Struct_1414e7dd0_entry*)((long long*)this)[10];
        }
        // only rewrite the record when its stamp differs from the global
        if (entry->shader != BSUtilityShader_pInstance) {
            entry->shader = BSUtilityShader_pInstance;
            entry->shaderProperty = (long long)this;
            entry->unk10 = payload;
            entry->passEnum = (flags | 0x80000) + 0x2B;
        }
    }
    return (long long*)this + 10;
}

// sub_1414e7fb0  name: BSShaderProperty::DoClearRenderPasses  // src: COMMONLIB (vtable slot 0x34: virtual void DoClearRenderPasses())
// Walks the node list at this+0x40, frees each node via sub_141555920, resets head and +0x34.
void BSShaderProperty::DoClearRenderPasses() {
    SKD_FN(1414e7fb0);
  BSRenderPass* node = (BSRenderPass*)*(char**)&this->renderPassList;  // src: GUESS (medium) list head at renderPassList
  if (node) {
    do {
      BSRenderPass* nextNode = node->next;  // src: GUESS (medium) saved before the node is freed
      node->ClearRenderPass();
      node = nextNode;
    } while (node);
  }
  *(void**)&this->renderPassList = 0;  // reset list head
  this->lastRenderPassState = 0x7fffffff;
}

// sub_1414e8000  name: BSShaderProperty::SetMaterial  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1414e8000 -- replace the cached handle at +0x78: create a new one for `source` (sub_141563d10 on
// DAT_1432309d8; `own` forced when the flag is set or +0x18 is non-null; bit 38 of +0x38 as the
// last flag) and release the previous handle (sub_141563fc0).
void BSShaderProperty::SetMaterial(BSShaderMaterial* source /* src: GUESS (low) */, bool force) {
    SKD_FN(1414e8000);
    long long oldHandle = (long long)this->material;  // src: GUESS (medium)
    long long newHandle;  // src: GUESS (medium)
    if (source != 0) {
        bool own;  // src: GUESS (medium)
        if (force || this->controllers != 0) own = true;
        else own = false;
        newHandle = (long long)BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, source, own, (this->flags & 0x4000000000ULL) > 0);
    } else {
        newHandle = 0;
    }
    *(long long*)&this->material = newHandle;
    if (oldHandle != 0) ((void (*)(void*, long long))BSShaderProperty_ReleaseMaterial)(BSMaterialManager_pInstance, oldHandle);
}

// sub_1414e8350  name: BSShaderProperty::QCanBeAffectedByLight  // src: FO4_PDB (?QCanBeAffectedByLight@BSShaderProperty@@QEBA_NPEAVBSLight@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 9.3)
// sub_1414e8350: returns false if *(uint8_t*)(a2 + 0x61) == 0 and (*(uint64_t*)(a1 + 0x38) has bit 0x4000 or 0x400000000000 set).
bool BSShaderProperty::QCanBeAffectedByLight(BSLight* light /* src: GUESS (medium) */) {
    SKD_FN(1414e8350);
    // affectLand gates the flag test below
    if (!light->affectLand) {
        u64 flags = this->flags;
        if ((flags & 0x4000ULL) > 0 || (flags & 0x400000000000ULL) > 0)
            return false;
    }
    return true;
}

// sub_1414e8580  name: BSShaderProperty::~BSShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSShaderProperty() override)
// sub_1414e8580: calls sub_1414e7640(self); if (flag & 1) sub_1415a743c(self, 0x88); returns self.
BSShaderProperty* BSShaderProperty::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1414e8580);
    this->DestroyMembers();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x88);
    return this;
}

// sub_141533280  name: RegisterItemWithOwner  // src: GUESS (confidence: low) (back-links item to self, appends it to ref-counted array at +0x150, allocates or frees 0x270 extra b)
// sub_141533280: adds object a2 to the heap array at a1+0x150 (ref-counted), allocating or freeing its 0x270-byte
// extra block depending on the flag at a1+0xD0, and caches the single entry's pointer at a1+0x190 when its type
// field is 3 or 4.
void BSShaderProperty::sub_141533280(char* item__p /* src: GUESS (medium) */) {
    BSParticleShaderEmitter* item = (BSParticleShaderEmitter*)item__p;
    SKD_FN(141533280);
    if (!item)
        return;
    *(char**)&item->property = (char*)this;
    char* heapArray = (char*)&static_cast<BSParticleShaderProperty*>(this)->particleEmitters;  // src: GUESS (medium) (ref-counted array field at +0x150)
    HeapFunctor functor;  // src: GUESS (medium) (allocator functor passed to the array grow call)
    functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = heapArray;
    unsigned index = BSTArrayBase_AddUninitialized(&static_cast<BSParticleShaderProperty*>(this)->particleEmitters.size, (IAllocatorFunctor*)&functor, static_cast<BSParticleShaderProperty*>(this)->particleEmitters.capacity, 8);  // src: GUESS (medium) (slot index returned by array add)
    if (index != 0xFFFFFFFFu) {
        (*(char***)heapArray)[index] = (char*)item;
        _InterlockedIncrement((volatile long*)&item->_refCount);
    }
    if ((*(char*)&static_cast<BSParticleShaderProperty*>(this)->textureAnimated) != 0) {
        if (item->textureAnims == 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* extra = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x270, 0, false);  // src: GUESS (medium) (0x270-byte extra block)
            if (extra) {
                for (int i = 0; i < 0x4E; ++i)  // src: GUESS (high) (loop index zeroing 0x4E qwords)
                    extra[i] = 0;
                item->textureAnims = extra;
            } else {
                item->textureAnims = 0;
            }
        }
    } else {
        operator_delete_sized(item->textureAnims, 8);
        item->textureAnims = 0;
    }
    Struct_141533280_cachedEntry* cachedEntry;  // src: GUESS (medium) (single entry pointer cached at +0x190)
    if (static_cast<BSParticleShaderProperty*>(this)->particleEmitters.size != 1) {
        cachedEntry = 0;
    } else {
        cachedEntry = (Struct_141533280_cachedEntry*)**(char***)heapArray;
        if ((unsigned short)(cachedEntry->emitterType - 3) > 1)
            cachedEntry = 0;
    }
    (*(char**)&static_cast<BSParticleShaderProperty*>(this)->particleEmitter) = (char*)cachedEntry;
}

// sub_1415336e0  name: GetTotalTriangleCount  // src: GUESS (confidence: low) (sums a ushort at +0x1a over a pointer array at +0x150 count +0x160, unrolled by two)
unsigned int BSShaderProperty::sub_1415336e0() {
    SKD_FN(1415336e0);
  unsigned int count = static_cast<BSParticleShaderProperty*>(this)->particleEmitters.size;  // src: GUESS (medium) (count field at +0x160)
  unsigned int sumEven = 0, sumOdd = 0, sumTail = 0, pairedCount = 0;  // src: GUESS (low) (partial sums for the unrolled loop)
  if (count >= 2) {
    char** entries = ((char**)static_cast<BSParticleShaderProperty*>(this)->particleEmitters.data);  // src: GUESS (medium) (pointer array at +0x150)
    unsigned int pairIters = ((count - 2) >> 1) + 1;  // src: GUESS (medium) (number of two-entry iterations)
    u64 remaining = pairIters;  // src: GUESS (medium) (loop counter)
    pairedCount = 2 * pairIters;
    do {
      Struct_1415336e0_entryA* entryA = (Struct_1415336e0_entryA*)*entries;  // src: GUESS (low)
      entries += 2;
      sumEven += entryA->triangleCount;
      sumOdd += ((Struct_1415336e0_entries*)(entries[-1]))->triangleCount;
      --remaining;
    } while (remaining);
  }
  if (pairedCount < count) {
    char** entries = ((char**)static_cast<BSParticleShaderProperty*>(this)->particleEmitters.data);  // src: GUESS (low)
    sumTail = ((Struct_1415336e0_pairedCount*)entries[pairedCount])->triangleCount;
  }
  return sumTail + sumOdd + sumEven;
}

// sub_1414e74e0  name: BSShaderProperty::LoadBinary  // src: FO4_PDB (order: between 1414e7450 and 1414e7590; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 210, here 146)
// sub_1414e74e0: forwards to helper, vtable-call accumulate into +8, two sub-calls, then copy two qwords into a3.
long long BSShaderProperty::LoadBinary_1414e74e0(NiStream* stream /* src: GUESS (high) */, BSShaderMaterial* out /* src: GUESS (low) */) {
    SKD_FN(1414e74e0);
    ((void (*)(NiShadeProperty*, NiStream*))NiShadeProperty_LoadBinary)(this, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) iStr's underlying stream object
    int size = 8;  // src: GUESS (medium) byte count passed by pointer
    int written = ((int (*)(void*, void*, unsigned, int*, int))binStream->_readFn)(binStream, &this->flags, 8, &size, 1);  // src: GUESS (medium) bytes written
    *(int*)&binStream->_absoluteCurrentPos += written;
    ((long long (*)(void*, NiStream*))NiPoint2_LoadBinary)(out->texCoordOffset, stream);
    long long res = ((long long (*)(void*, NiStream*))NiPoint2_LoadBinary)(out->texCoordScale, stream);  // src: GUESS (high) return value of second sub-call
    *(long long*)&out->texCoordOffset[1].x = *(long long*)&out->texCoordOffset[0].x;
    *(long long*)&out->texCoordScale[1].x = *(long long*)&out->texCoordScale[0].x;
    return res;
}

// sub_1414e7ec0  name: BSShaderProperty::CanMerge  // src: COMMONLIB (vtable slot 0x30: virtual bool CanMerge(const BSShaderProperty* a_other))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414e7ec0: compare +0x38 and delegate equality check to vfunc +0x18 on +0x78
bool BSShaderProperty::CanMerge(BSShaderProperty* other) {
    SKD_FN(1414e7ec0);
    if (this->flags != other->flags)
        return false;
    void* ownMaterial = *(void* const*)((const char*)this + 0x78);
    void* otherMaterial = *(void* const*)((const char*)other + 0x78);
    return (*(bool (**)(void*, void*))(*(char**)ownMaterial + 0x18))(ownMaterial, otherMaterial);
}

// sub_1414e7f80  name: BSShaderProperty::SetFadeNodeRecurse  // src: LE_MAP (?SetFadeNodeRecurse@BSShaderProperty@@SAXPAVNiAVObject@@PAVBSFadeNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.7 above the next one)
// sub_1414e7f80: builds a 3-slot local with p2 in slot 0 and calls sub_1414e86a0(local, p1).
// static
void BSShaderProperty::SetFadeNodeRecurse(BSFadeNode* self /* src: GUESS (low) */, BSFadeNode* value /* src: GUESS (low) */) {
    SKD_FN(1414e7f80);
  unsigned long long slots[3];  // src: GUESS (low)
  slots[0] = (unsigned long long)value;
  sub_1414e86a0(slots, self);
}

// sub_1414e8160  name: BSShaderProperty::SetMotionBlurRecurse  // src: FO4_PDB (BSShaderProperty::SetMotionBlurRecurse, Diaphora partial match (Local affinity, ratio 0.765), agrees with candidate rank 1)
// static
void BSShaderProperty::SetMotionBlurRecurse(NiAVObject* apObject /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned char abMotionBlur /* name src: FO4_PDB */) {
    SKD_FN(1414e8160);
    if (!apObject)
        return;
    // Skip non-geometry objects: only recurse into node children.
    if (!apObject->AsGeometry()) {
        NiNode* node = apObject->AsNode(); // src: GUESS (medium)
        Struct_1414e8160_node* nodeBase = (Struct_1414e8160_node*)node; // src: GUESS (medium)
        if (node) {
            unsigned short childCount = node->children.freeIdx; // src: GUESS (medium)
            unsigned long long byteOffset = 0; // src: GUESS (medium)
            if (childCount) {
                u64 remaining = childCount; // src: GUESS (medium)
                // Walk the child pointer array (8 bytes per entry); null entries are skipped.
                do {
                    Opaque_1414e8160_child* child = (Opaque_1414e8160_child*)*(void**)(byteOffset + (char*)nodeBase->children); // src: GUESS (medium)
                    if (child)
                        BSShaderProperty_SetMotionBlurRecurse((NiAVObject*)child, abMotionBlur);
                    byteOffset += 8;
                    --remaining;
                } while (remaining);
            }
        }
    }
}

// sub_1414e81f0  name: BSShaderProperty::SetFlagRecurse  // src: LE_MAP (?SetFlagRecurse@BSShaderProperty@@SA_NPAVNiAVObject@@W4EShaderPropertyFlag@1@_N2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e81f0 -- recursive bit-flag setter: if obj: if obj->vfn[7]() (leaf): m = obj->+0x128; if m && (!strict || m->vfn[2]()==&DAT_1433d49d8):
// bit = 1<<(idx&63); set ? (m->+0x38 |= bit) : (m->+0x38 &= ~bit); on a change of state m->+0x34 = 0x7fffffff; return 1.
// else: c = obj->vfn[3](); for each child (c->+0x118[i], count u16 at c->+0x122) r |= recurse. returns r.
// static
unsigned char BSShaderProperty::SetFlagRecurse(NiAVObject* self, unsigned idx, unsigned char set, unsigned char strict) {
    SKD_FN(1414e81f0);
  unsigned char r = 0;
  if (self != nullptr) {
    BSGeometry* geometry = self->AsGeometry();  // src: GUESS (medium)
    if (geometry != nullptr) {
      BSShaderProperty* prop = (BSShaderProperty*)((Struct_1414e81f0_self*)self)->shaderProperty;  // src: GUESS (medium)
      if (prop != nullptr && (strict == 0 || prop->GetRTTI() == BSLightingShaderProperty_ms_RTTI)) {
        unsigned long long bit = 1ull << idx;
        unsigned long long cur = prop->flags;
        if (set != 0) {
          if ((cur & bit) == 0) prop->lastRenderPassState = 0x7fffffff;
          prop->flags = cur | bit;
          return 1;
        }
        if ((cur & bit) != 0) prop->lastRenderPassState = 0x7fffffff;
        prop->flags = ~bit & cur;
        return 1;
      }
    } else {
      Struct_1414e81f0_c* c = (Struct_1414e81f0_c*)(char *)self->AsNode();
      if (c != nullptr) {
        long long off = 0;
        if ((unsigned short)off < c->count) {
          unsigned long long cnt = c->count;
          do {
            NiAVObject* child = (NiAVObject*)*(void***)(off + (char*)c->children);
            if (child != nullptr) {
              r |= BSShaderProperty_SetFlagRecurse(child, idx, set, strict);
            }
            off += 8;
            cnt -= 1;
          } while (cnt != 0);
        }
      }
    }
  }
  return r;
}

// sub_1414e8420  name: BSShaderProperty::ProcessFadingLODFeature  // src: FO4_PDB (?ProcessFadingLODFeature@BSShaderProperty@@KA_NMMMAEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 10.2)
// sub_1414e8420: normalised fade factor of a1 over [a3 .. a2]; returns 0 (factor 0) above a3, else 1 with the clamped factor.
// static
char BSShaderProperty::ProcessFadingLODFeature(float value /* src: GUESS (medium) */, float lowerBound /* src: GUESS (medium) */, float upperBound /* src: GUESS (medium) */, float* outFactor /* src: GUESS (high) */) {
    SKD_FN(1414e8420);
    if (value > upperBound) {
        *outFactor = 0.0f;
        return 0;
    }
    if (value < lowerBound || value > upperBound) {
        *outFactor = kFloat_1_copy10;
        return 1;
    }
    __m128 factor = _mm_set_ss((value - upperBound) / (lowerBound - upperBound));  // src: GUESS (medium)
    factor = _mm_max_ss(factor, _mm_setzero_ps());
    factor = _mm_min_ss(factor, _mm_set_ss(kFloat_1_copy10));
    *outFactor = _mm_cvtss_f32(factor);
    return 1;
}

// sub_1414e8480  name: BSShaderProperty::ProcessFadingLODFeature  // src: FO4_PDB (?ProcessFadingLODFeature@BSShaderProperty@@KA_NMMMMAEAMAEAH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 4.5)
// sub_1414e8480: range-clamped interpolation factor and boundary crossing check
// static
// body: MUDCRAB (bsshader/BSShaderProperty_14e8480.cpp)
bool BSShaderProperty::ProcessFadingLODFeature_1414e8480(float value /* src: GUESS (low) */, float previousValue /* src: GUESS (low) */, float rangeStart /* src: GUESS (low) */, float rangeEnd /* src: GUESS (low) */, float* outFactor /* src: GUESS (medium) */, uint32_t* outFlag /* src: GUESS (low) */) {
    SKD_FN(1414e8480);
    bool visible = true;
    if (value > rangeEnd) {
        if (!(previousValue > rangeEnd)) {
            *outFlag = 0x7FFFFFFFu;
        }
        visible = false;
    } else if (value > rangeStart) {
        const float factor = (value - rangeEnd) / (rangeStart - rangeEnd);  // src: GUESS (low)
        const float low = factor > 0.0f ? factor : 0.0f;
        *outFactor = low < 1.0f ? low : 1.0f;
        if (previousValue > rangeEnd) {
            *outFlag = 0x7FFFFFFFu;
        }
    } else {
        *outFactor = 1.0f;
    }
    return visible;
}

// sub_1414e77b0  name: BSShaderProperty::SetLightState  // src: COMMONLIB (vtable slot 0x29: void SetLightState(std::int32_t lightIndex) override)
// sub_1414e77b0 -- BSLightingShaderProperty vslot 29 (+0xE8): SetUserVersion-style hook. Operates on the
// material flags word at material(+0x70)->+0x1C: 0xFFFF clears it (and, if it was non-zero, resets
// this->+0x34 to 0x7FFFFFFF); any other n sets bit (n-1). (eax on return is scratch; callers ignore it.)
void BSShaderProperty::SetLightState(int lightIndex /* src: GUESS (medium) */) {
    SKD_FN(1414e77b0);
  BSShaderLightData* material = (BSShaderLightData*)*(char**)&this->lightData;  // src: GUESS (high)
  if (!material) return;
  if (lightIndex == 0xffff) {
    unsigned oldFlags = material->renderPassFlags;  // src: GUESS (high)
    material->renderPassFlags = 0;
    if (oldFlags) this->lastRenderPassState = 0x7fffffff;
  } else {
    volatile unsigned* flags = &material->renderPassFlags;  // src: GUESS (high)
    *flags |= 1u << (lightIndex - 1);
  }
}

// sub_1414e80d0  name: BSShaderProperty::ToggleMotionBlurRecurse  // src: FO4_PDB (?ToggleMotionBlurRecurse@BSShaderProperty@@SAXPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 7.4 above the next one)
// Recursive walk over a node's children; leaf geometry (AsGeometry slot 0x38) is skipped.
// static
void BSShaderProperty::ToggleMotionBlurRecurse(NiObject* obj /* src: GUESS (high) */) {
    SKD_FN(1414e80d0);
    if (obj) {
        // Skip geometry objects: vtbl slot 0x38 (AsGeometry) returns non-null for them.
        if (!obj->AsGeometry()) {
            // vtbl slot 0x18 (AsNode): child-holding node view of obj.
            NiNode* node = obj->AsNode();  // src: GUESS (medium)
            if (node) {
                unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium)
                s64 byteOffset = 0;  // src: GUESS (medium)
                if (childCount) {
                    u64 remaining = childCount;  // src: GUESS (medium)
                    do {
                        NiObject* child = *(NiObject**)((char*)node->children.data + byteOffset);  // src: GUESS (medium)
                        if (child)
                            sub_1414e80d0(child);
                        byteOffset += 8;
                        --remaining;
                    } while (remaining);
                }
            }
        }
    }
}

// sub_1414e8390  name: BSTHashMap<u32,u32>::IncrementCount  // src: GUESS (confidence: medium) (hash lookup then store of count + 1)
// sub_1414e8390: increment the counter stored for key a2 in a hash map (BSTHashMap<u32,u32>-like) at a1.
//   hash = sub_140ce2570(key); bucket array = *(a1+0x28), mask = *(u32*)(a1+0xc) - 1, bucket stride 0x10:
//   {u32 key @0, u32 value @4, next* @8}; chain end sentinel = *(a1+0x18); an empty bucket has next == 0.
// The current value (0 if absent) + 1 is then (re)inserted with sub_140293160(a1+8, &key, &newValue, &hash).
// No BSShaderProperty header matches this map's layout (offsets 0x28/0xc/0x18), so a1 stays a raw pointer.
long long BSShaderProperty::IncrementCount(unsigned id /* src: GUESS (medium) */) {
    SKD_FN(1414e8390);
    clib::BSTScatterTable* map /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    unsigned key = id;                // src: GUESS (medium)
    unsigned hash;                    // src: GUESS (high)
    unsigned cur = 0;                 // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hash, id);
    char* buckets = (char*)map->entries;
    if (buckets) {
        Struct_1414e8390_entry* entry = (Struct_1414e8390_entry*)(buckets + 0x10 * (unsigned long long)(hash & (map->capacity - 1)));  // src: GUESS (medium)
        if (entry->next) {
            for (;;) {
                if (entry->key == id) {
                    cur = entry->count;
                    break;
                }
                entry = entry->next;
                if ((char*)entry == (char*)map->sentinel)
                    break;
            }
        }
    }
    unsigned newValue = cur + 1;      // src: GUESS (high)
    return BSTScatterTable_int_int_InsertOrAssign(((Struct_1414e8390_map*)map)->counts, &key, &newValue, &hash);
}

// sub_141519cc0  name: BSShaderProperty::BuildPackedShaderFlags  // src: GUESS (confidence: low) (packs flag bits into a word plus category byte from self->flags; sole caller is a lighting shader pr)
// Derive packed flag word and category byte from the qword at a1+0x38.
unsigned int BSShaderProperty::BuildPackedShaderFlags() {
    SKD_FN(141519cc0);
    unsigned long long flags = this->flags;
    unsigned long long flag61 = flags & 0x2000000000000000ULL;            // src: GUESS (low)
    unsigned long long flag41 = flags & 0x20000000000ULL;                 // src: GUESS (low)
    bool flag0Or41 = (flags & 1) != 0 || flag41 != 0;                     // src: GUESS (low)
    unsigned long long flag7 = flags & 0x80ULL;                           // src: GUESS (low)
    unsigned long long flag38 = flags & 0x4000000000ULL;                  // src: GUESS (low)
    unsigned long long flag11 = flags & 0x800ULL;                         // src: GUESS (low)
    unsigned long long flag28 = flags & 0x10000000ULL;                    // src: GUESS (low)
    unsigned long long flag18 = flags & 0x40000ULL;                       // src: GUESS (low)
    unsigned long long flag10 = flags & 0x400ULL;                         // src: GUESS (low)
    unsigned long long flag21 = flags & 0x200000ULL;                      // src: GUESS (low)
    unsigned long long flag14 = flags & 0x4000ULL;                        // src: GUESS (low)
    unsigned long long flag46 = flags & 0x400000000000ULL;                // src: GUESS (low)
    unsigned long long flag33 = flags & 0x200000000ULL;                   // src: GUESS (low)
    unsigned long long flag34 = flags & 0x400000000ULL;                   // src: GUESS (low)
    unsigned long long flag63 = flags & 0x8000000000000000ULL;            // src: GUESS (low)
    unsigned long long flag23 = flags & 0x800000ULL;                      // src: GUESS (low)
    unsigned long long flag56 = flags & 0x100000000000000ULL;             // src: GUESS (low)
    unsigned long long flag17 = flags & 0x20000ULL;                       // src: GUESS (low)
    bool flag26or27 = (flags & 0x4000000) != 0 || (flags & 0x8000000) != 0; // src: GUESS (low)
    bool bit60Ok = (flags & 0x1000000000000000ULL) != 0 && !flag33 && !flag34 && !flag46 && !flag63 && bEnableImprovedSnow_Display; // src: GUESS (low)
    bool bit30Ok = (flags & 0x40000000ULL) != 0 && !flag33 && !flag34 && !flag46 && !flag63 && bEnableImprovedSnow_Display;       // src: GUESS (low)
    unsigned int category = 0;                                            // src: GUESS (medium)
    bool flag37 = (flags & 0x2000000000ULL) != 0;                         // src: GUESS (low)
    int word1 = (int)flag37 | 2;                                          // src: GUESS (low)
    if ((flags & 2) == 0)
        word1 = (int)flag37;
    int word2 = word1 | 4;                                                // src: GUESS (low)
    if ((flags & 0x1000) == 0)
        word2 = word1;
    int word3 = word2 | 0x200;                                            // src: GUESS (low)
    if (!flag0Or41)
        word3 = word2;
    int word4 = word3 | 0x400;                                            // src: GUESS (low)
    if ((flags & 0x200000000000000ULL) == 0)
        word4 = word3;
    int word5 = word4 | 0x800;                                            // src: GUESS (low)
    if ((flags & 0x400000000000000ULL) == 0)
        word5 = word4;
    int word6 = word5 | 0x1000;                                           // src: GUESS (low)
    if ((flags & 0x800000000000000ULL) == 0)
        word6 = word5;
    if ((flags & 0x800000ULL) != 0) {
        word6 |= 0x8000;
        if (bit30Ok)
            word6 |= 0x80000;
    }
    int word7 = word6 | 0x10000;                                          // src: GUESS (low)
    if ((flags & 0x20000000000000ULL) == 0)
        word7 = word6;
    if (bit60Ok || bit30Ok)
        word7 |= 0x200000;
    unsigned long long flag18Copy;                                        // src: GUESS (low)
    if (flag26or27) {
        word7 |= 0x100000;
        bool flag40Clear = (flags & 0x100000000ULL) == 0;                 // src: GUESS (low)
        flag18Copy = flags & 0x40000ULL;
        if (!flag40Clear && flag18)
            word7 |= 0x8000;
    } else {
        flag18Copy = flags & 0x40000ULL;
    }
    category = (flag7 != 0) ? 1 : 0;
    if (flag38)
        category = 2;
    if (flag11 && !flag28)
        category = 3;
    if (flag10)
        category = 4;
    if (flag21)
        category = 5;
    if (flag18Copy)
        category = 6;
    if (flag28)
        category = 7;
    if (flag14)
        category = 8;
    if (flag46)
        category = 0x13;
    if (flag33)
        category = 0x12;
    if (flag56)
        category = 0xB;
    if (flag61)
        category = 0xC;
    if (flag34)
        category = 0xD;
    if (flag63)
        category = 0xF;
    if (flag41 && flag23)
        category = 0xE;
    if (flag17)
        category = 0x10;
    return (category << 0x18) | (unsigned int)word7;
}
