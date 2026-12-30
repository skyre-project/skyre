// TESWaterSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterSystem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESWaterSystem.cpp.
#include "types/TESWaterSystem.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/TESWaterReflections.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/TESWaterObject.h"
#include "global_names.h"  // global names
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include <stddef.h>
#include <new>
#include "types/NiAVObject.h"
#include "types/ShadowSceneNode.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "types/InterfaceStrings.h"
#include "types/NiCamera.h"
#include "types/NiTimeController.h"

namespace {
// Struct_14052c550_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052c550_entry {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14052c550_entry) == 0x40, "Struct_14052c550_entry layout");
}

namespace {
// Struct_14052d260_elem_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14052d260_elem::unk20; class not known)
struct Struct_14052d260_elem_unk20 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14052d260_elem_unk20) == 0xF8, "Struct_14052d260_elem_unk20 layout");
}

namespace {
// Struct_14052d260_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052d260_elem {
    unsigned char _pad_0[0x20];
    Struct_14052d260_elem_unk20* shaderProperty;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14052d260_elem) == 0x28, "Struct_14052d260_elem layout");
}

namespace {
// Struct_14052c460_entry_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14052c460_entry::unk20; class not known)
struct Struct_14052c460_entry_unk20 {
    unsigned char _pad_0[0xF4];
    unsigned char unkF4[0x4];  // F4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14052c460_entry_unk20) == 0xF8, "Struct_14052c460_entry_unk20 layout");
}
namespace {
// Struct_14052c460_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052c460_entry {
    unsigned char _pad_0[0x20];
    Struct_14052c460_entry_unk20* geometry;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    char waterFlags;  // 70  src: GUESS (medium)
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_14052c460_entry) == 0x78, "Struct_14052c460_entry layout");
}
namespace {
// Struct_14052c460_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052c460_obj {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052c460_obj) == 0xF8, "Struct_14052c460_obj layout");
}
extern "C" void TESWaterSystem_ClearWaterRoot(TESWaterSystem* self /* src: GUESS (high) */);  // 14052c550
namespace {
// Struct_14052cfd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052cfd0_entry {
    unsigned char _pad_0[0x10];
    void* entryObj;                        // 10  src: GUESS (low)
    float height;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14052cfd0_entry) == 0x20, "Struct_14052cfd0_entry layout");
}
extern "C" bool TESWaterForm_TestFlags_07010(char* form /* src: GUESS (low) */);  // 140307010
extern "C" char DAT_1420d6d78[];
extern "C" char DAT_1420b3730[];
extern "C" void BSTArray_ReleaseRefCountedElements_2f550(void* arr, char a2);  // 14052f550
extern "C" void BSTArray_ReleaseRefCountedElements_2f5e0(char* array, char a2);  // 14052f5e0
extern "C" void BSTArrayRefs_ReleaseAll(char* array, char a2);  // 14052f4c0
extern "C" void* DAT_143203fe0;
extern "C" unsigned char DAT_143436468;
extern "C" void BGSWaterAudio_SetUnderWater(void* self, unsigned int begin);  // 140524080
struct BSTriShape;
struct MemoryManager;
struct NiAVObject;
struct NiNode;
namespace {
// Struct_1405293a0_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405293a0_root {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405293a0_root) == 0x120, "Struct_1405293a0_root layout");
}
namespace {
// Struct_1405293a0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405293a0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405293a0_vt) == 0x10, "Struct_1405293a0_vt layout");
}
namespace {
// Struct_1405293a0_subchildren: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405293a0_subchildren {
    void* firstChild;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405293a0_subchildren) == 0x8, "Struct_1405293a0_subchildren layout");
}
namespace {
struct Node {
    Struct_1405293a0_vt* vt;
    volatile long rc;
    char pad[0x118];
    unsigned short unk124;  // 124
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void* NiPointer_NiAVObject_assign(void* self, NiAVObject* p);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" long long crt_NiMalloc(long long id);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);
extern "C" int BSModelDB_Demand_c92c0(const char* a, void* out, const void*);
extern "C" BSTriShape* CreateQuadTriShape(float width, float height, unsigned int uvTile, bool hasNormals, bool hasColors);
extern "C" void* BGSWaterAudio_ctor(void* self);
extern "C" void* DAT_1421a05e8;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" char vtbl_1418e5ea0[];
extern "C" char vtbl_1418e5ee0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_1420b3970;
extern "C" unsigned int DAT_1420b3988;
extern "C" float DAT_1420b3928;
extern "C" char DAT_143204090[];
namespace {

struct SubArr {
    char d1[0x10];
    char d2[0x08];
    __forceinline SubArr() {
        BSTArrayHeapAllocator_ctor(d1);
        BSTArrayBase_ctor(d2);
    }
    __forceinline ~SubArr() {
        _ReadWriteBarrier();
    }
};

struct MapMember {
    void* vt;
    unsigned int numBuckets;
    unsigned int pad0C;
    void* buckets;
    unsigned int count;
    unsigned int pad1C;

    __forceinline MapMember() {
        vt = vtbl_1418e5ea0;
        numBuckets = 0x25;
        count = 0;
        void* p = (void*)crt_NiMalloc(0x128);
        buckets = p;
        memset(p, 0, 8ULL * numBuckets);
        vt = vtbl_1418e5ee0;
    }
    __forceinline ~MapMember() {
        _ReadWriteBarrier();
    }
};

struct HeapNode {
    char data[0x128];
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline HeapNode() {
        NiNode_Ctor((NiNode*)this, 0);
    }
};

struct HeapStr {
    char* data;
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline HeapStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
};

struct RefGuard {
    Node* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        Node* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

// retail packs this 4-byte (fBC at +0xbc): natural alignment put it at +0xc0 and shifted the fields after it
#pragma pack(push, 4)
struct WaterSystem {
    char pad00[0x08];
    void* str08;
    unsigned int f10;
    unsigned int pad14;
    uint64_t f18;
    SubArr a20;
    SubArr a38;
    SubArr a50;
    SubArr a68;
    unsigned int f80;
    float f84;
    float f88;
    unsigned int pad8C;
    Node* f90;
    uint64_t f98;
    unsigned int fA0;
    unsigned int fA4;
    uint64_t fA8;
    unsigned char fB0;
    char padB1[3];
    unsigned int fB4;
    unsigned char fB8;
    char padB9[3];
    uint64_t fBC;
    unsigned short fC4;
    unsigned char fC6;
    unsigned char padC7;
    unsigned char fC8;
    char padC9[3];
    uint64_t fCC;
    float fD4;
    MapMember mapD8;
    uint64_t fF8;
    uint64_t f100;
    unsigned int f108;
    unsigned int pad10C;
    unsigned char f110;
    char pad111[7];
    uint64_t f118;
    uint64_t f120;
    Node* f128;

    __forceinline WaterSystem() {
        TESWaterSystem_pInstance = this;
        f10 = 0;
        f18 = 0;
    }
};
#pragma pack(pop)
static_assert(sizeof(WaterSystem) == 0x130, "WaterSystem layout");
static_assert(offsetof(WaterSystem, fBC) == 0xbc, "WaterSystem layout");
static_assert(offsetof(WaterSystem, fF8) == 0xf8, "WaterSystem layout");
static_assert(offsetof(WaterSystem, f128) == 0x128, "WaterSystem layout");

}
struct NiUpdateData;
namespace {
// Struct_14052a890_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052a890_sub {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_14052a890_sub) == 0xF8, "Struct_14052a890_sub layout");
}
struct PlayerCharacter;
struct TES;
namespace {
// Struct_14052a890_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052a890_item {
    unsigned char _pad_0[0x18];
    float height;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char itemFlags;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    void* waterObject;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052a890_item) == 0x30, "Struct_14052a890_item layout");
}
struct ShadowSceneNode;
struct Struct_141169d20;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);
extern "C" bool UI_GetMenuOpen_69530(void* self, void* lookupKey);
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" float DAT_143204070;
extern "C" float DAT_143204074;
extern "C" float DAT_143204078;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143436460;
extern "C" float DAT_143436464;
extern "C" float DAT_1434364b0;
extern "C" float DAT_1434364b4;
extern "C" float DAT_1434364b8;
extern "C" float DAT_1434364bc;
extern "C" float DAT_143486920;
extern "C" float DAT_143486924;
namespace {
struct IntRect {
    int x0;
    int y0;
    int x1;
    int y1;
};
}
struct NiCamera;
// Opaque_14052c6f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052c6f0_ctx;
extern "C" char* Main_WorldRootCamera();
extern "C" char NodeInFrustum(NiAVObject* self, NiCamera* p);
extern "C" char DAT_14332e3c0[];
namespace {

struct Elem {
    char pad0[0x10];
    uint8_t flags;

    __forceinline bool TestBit2() const { return (flags >> 2) & 1; }
    __forceinline bool TestBit1() const { return (flags >> 1) & 1; }
};

struct Container {
    char pad0[0x38];
    Elem** data;
    uint64_t pad40;
    uint32_t size;
};

}

// sub_14052c460  name: TESWaterSystem::DisplayWater  // src: LE_MAP (?DisplayWater@TESWaterSystem@@QAEX_N00@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14052c460: store flag byte at +0xBA, then set/clear/toggle bit0 of dword +0xF4 on each entry of the array at +0x20
void TESWaterSystem::DisplayWater(char flag /* src: GUESS (medium) */, char onlyFlagged /* src: GUESS (low) */, char toggle /* src: GUESS (medium) */) {
    SKD_FN(14052c460);
    *((char*)&this->waterVisible) = flag;
    for (unsigned int i = 0; i < this->waterObjects.size; i = i + 1) {
        Struct_14052c460_entry* entry = (Struct_14052c460_entry*)((char**)this->waterObjects.data)[(unsigned long long)i];  // src: GUESS (medium)
        // only entries with flag bit 1 at +0x70 are gated when onlyFlagged is set
        if (onlyFlagged && (entry->waterFlags & 2) != 0) {
            Struct_14052c460_obj* obj = (Struct_14052c460_obj*)entry->geometry;  // src: GUESS (medium)
            unsigned int bits = obj->nodeFlags;  // src: GUESS (medium)
            if (toggle) {
                unsigned int cleared = bits & 0xFFFFFFFEu;  // src: GUESS (high)
                unsigned int setBits = bits | 1u;  // src: GUESS (high)
                if ((bits & 1) != 0)
                    setBits = cleared;
                obj->nodeFlags = setBits;
            } else {
                unsigned int setBits = bits | 1u;  // src: GUESS (high)
                unsigned int cleared = bits & 0xFFFFFFFEu;  // src: GUESS (high)
                if (!flag)
                    cleared = setBits;
                obj->nodeFlags = cleared;
            }
        } else {
            unsigned int* bitsPtr = (unsigned int*)&entry->geometry->unkF4;  // src: GUESS (medium)
            if (toggle) {
                unsigned int value = *bitsPtr | 1u;  // src: GUESS (high)
                if ((*bitsPtr & 1) != 0)
                    value = *bitsPtr & 0xFFFFFFFEu;
                *bitsPtr = value;
            } else {
                unsigned int value = *bitsPtr;  // src: GUESS (high)
                if (flag)
                    value = value & 0xFFFFFFFEu;
                else
                    value = value | 1u;
                *bitsPtr = value;
            }
        }
    }
}

// sub_14052c550  name: TESWaterSystem::ClearWaterRoot  // src: GUESS (confidence: medium) (nulls the root's entry array and count, releases each refcounted entry, then releases and clears wat)
void TESWaterSystem::ClearWaterRoot() {
    SKD_FN(14052c550);
    // waterRoot is reused here as an opaque refcounted object (not a NiNode).
    NiNode* root = this->waterRoot;  // src: GUESS (medium)
    if (root) {
        unsigned int entryIndex = 0;  // src: GUESS (low)
        unsigned short entryCount = root->children.freeIdx;  // src: GUESS (medium)
        if (entryCount) {
            do {
                Struct_14052c550_entry* entry = (Struct_14052c550_entry*)*(char**)((char*)root->children.data + 8 * (size_t)entryIndex);  // src: GUESS (medium)
                if (entry)
                    entry->unk38 = -1;
                ++entryIndex;
                entryCount = root->children.freeIdx;
            } while (entryIndex < entryCount);
        }
        unsigned short refIndex = 0;  // src: GUESS (low)
        if (entryCount) {
            do {
                volatile long** slot = (volatile long**)((char*)root->children.data + 8 * (size_t)refIndex);  // src: GUESS (low)
                NiRefObject* ref = (NiRefObject*)*slot;  // src: GUESS (low)
                if (ref) {
                    *slot = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                        ref->DeleteThis();
                }
                ++refIndex;
            } while (refIndex < root->children.freeIdx);
        }
        *(int*)&root->children.freeIdx = 0;
    }
    NiNode* rootRef = this->waterRoot;  // src: GUESS (medium)
    if (rootRef) {
        this->waterRoot = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)rootRef + 2, -1) == 1)
            rootRef->DeleteThis();
    }
}

// sub_14052cee0  name: TESWaterSystem::EnableWaterSystem  // src: LE_MAP (?EnableWaterSystem@TESWaterSystem@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.1)
// sub_14052cee0 -- first element in ptr array (+0x38, count +0x48) whose flags(+0x10) match (&0x1e0)==0x100 && (&0x600)==0
TESWaterReflections* TESWaterSystem::EnableWaterSystem() {
    SKD_FN(14052cee0);
    unsigned i = 0;
    if (this->waterReflections.size != 0) {
        do {
            TESWaterReflections* reflection = *(TESWaterReflections**)(((char*)this->waterReflections.data) + (unsigned long long)i * 8);  // src: GUESS (medium)
            unsigned short flags = reflection->flags;  // src: GUESS (medium)
            if ((flags & 0x1e0) == 0x100 && (flags & 0x600) == 0) return reflection;
            i++;
        } while (i < *(unsigned*)((char*)this + offsetof(TESWaterSystem, waterReflections.size)));
    }
    return nullptr;
}

// sub_14052cfd0  name: TESWaterSystem::FindWaterDisplacement  // src: GUESS (confidence: medium) (linear search of displacement list by object and height)
char* TESWaterSystem::FindWaterDisplacement(float z /* src: GUESS (low) */, char* target /* src: GUESS (medium) */) {
    SKD_FN(14052cfd0);
    unsigned index = 0;  // src: GUESS (high)
    if (this->waterDisplacement.size == 0)
        return 0;
    for (;;) {
        Struct_14052cfd0_entry* entry = (Struct_14052cfd0_entry*)*(char**)((char*)this->waterDisplacement.data + index * 8);  // src: GUESS (medium)
        char* entryObj = (char*)entry->entryObj;  // src: GUESS (medium)
        if (entryObj == target) {
            bool sameKind = TESWaterForm_TestFlags_07010(entryObj);  // src: GUESS (medium)
            if (sameKind == TESWaterForm_TestFlags_07010(target)) {
                // height match within 0.01 tolerance
                float diff = entry->height - z;  // src: GUESS (medium)
                unsigned diffBits = *(unsigned*)&diff & 0x7FFFFFFFu;  // src: GUESS (high)
                float absDiff = *(float*)&diffBits;  // src: GUESS (high)
                if (absDiff <= 0.0099999998f)
                    break;
            }
        }
        index++;
        if (index >= this->waterDisplacement.size)
            return 0;
    }
    return *(char**)((char*)this->waterDisplacement.data + index * 8);
}

// sub_14052d260  name: TESWaterSystem::Enable  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14052d260 -- one-shot reset of the water system's object array: marks it dirty (DAT_1420d6d78 = 1) and,
// if not already flagged (+0xb0) and the global enable byte DAT_1420b3730 is set, sets +0xb0/+0xba and clears
// bit 0 of the dword at +0xf4 of each element's sub-object (element +0x20). Returns true when it ran.
bool TESWaterSystem::Enable() {
    SKD_FN(14052d260);
    BSWaterShaderProperty_bEnabled[0] = 1;
    if (this->enabled || !bUseWater_Water[0])
        return false;
    this->enabled = true;
    this->waterVisible = true;
    uint32_t i = 0;  // src: GUESS (medium) loop index over the object array
    // +0x30 is the array count inside waterObjects; loop walks the element pointers at +0x20
    if (i < this->waterObjects.size) {
        do {
            Struct_14052d260_elem* elem = (Struct_14052d260_elem*)((char**)this->waterObjects.data)[i];  // src: GUESS (medium) array element sub-object
            i++;
            elem->shaderProperty->unkF4 &= 0xfffffffeu;
        } while (i < this->waterObjects.size);
    }
    return true;
}

// sub_14052d2d0  name: TESWaterSystem::Disable  // src: GUESS (confidence: medium) (clears the enabled flag, optionally resets sub-objects via ReleaseAll, then marks water objects dirt)
// sub_14052d2d0: clears the +0xB0 flag; if a2&&a3 runs three sub-object calls; if !a3 sets flag bit 0 on array entries.
char TESWaterSystem::Disable(char resetSubObjects /* src: GUESS (low) */, char keepWater /* src: GUESS (low) */) {
    SKD_FN(14052d2d0);
    char enabledFlag = this->enabled;  // src: GUESS (medium)
    if (enabledFlag) {
        this->enabled = 0;
        (*(char*)&BSWaterShaderProperty_bEnabled) = 0;
        if (resetSubObjects && keepWater) {
            // reset the three sub-object arrays (waterObjects, waterReflections, waterNormals-slot)
            BSTArray_ReleaseRefCountedElements_2f550(&this->waterObjects, 1);
            BSTArray_ReleaseRefCountedElements_2f5e0((char*)&this->waterReflections, 1);
            BSTArrayRefs_ReleaseAll((char*)&this->waterDisplacement, 1);
        }
        unsigned int i = 0;  // src: GUESS (medium)
        this->activeWaterGroups = 0;
        if (!keepWater) {
            this->waterVisible = 0;
            if (this->waterObjects.size) {
                do {
                    // flag bit 0 on each water object's sub-object at +0x20
                    TESWaterObject* waterObject = *(TESWaterObject**)((char*)this->waterObjects.data + 8 * i);  // src: GUESS (medium)
                    i = i + 1;
                    *(unsigned int*)((char*)waterObject->shape + 0xF4) |= 1u;
                } while (i < this->waterObjects.size);
            }
        }
        this->enabled = 0;
        return 0;
    }
    return enabledFlag;  // src: GUESS (low)
}

// sub_14052d3a0  name: TESWaterSystem::SetUnderwaterVariables  // src: FO4_PDB (TESWaterSystem::SetUnderwaterVariables, Diaphora partial match (Local affinity, ratio 0.811), agrees with candidate rank 1)
// sub_14052d3a0: sets float at +0xC0 when flag set, calls sub_140524080 on flag change, stores flag at +0xB8 and global.
void TESWaterSystem::SetUnderwaterVariables(unsigned char abUnderwater /* name src: FO4_PDB */, float afCameraZ /* name src: FO4_PDB */) {
    SKD_FN(14052d3a0);
    // Height is only latched when the underwater flag is set.
    if (abUnderwater)
        this->underwaterHeight = afCameraZ;
    if (abUnderwater == *(unsigned char*)&this->playerUnderwater) {
        *(unsigned char*)&this->playerUnderwater = abUnderwater;
    } else {
        // Player crossed the water surface: notify the handler on the global object.
        BGSWaterAudio_SetUnderWater(BGSWaterAudio_pInstance, abUnderwater);
        *(unsigned char*)&this->playerUnderwater = abUnderwater;
    }
    BSWaterShader_bUnderWater = abUnderwater;
}

// sub_1405293a0  name: TESWaterSystem::TESWaterSystem  // src: LE_MAP (??0TESWaterSystem@@QAE@XZ, matched by unique string "%s?Water?Water2048.NIF")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405293a0: TESWaterSystem constructor
void* TESWaterSystem::Construct_1405293a0() {
    SKD_FN(1405293a0);
    void* mem /* src: GUESS (medium) */ = (void*)this;
    __assume(mem != nullptr);
    WaterSystem* self = new (mem) WaterSystem();

    self->f84 = NiPoint2_ZERO;
    self->f88 = g_PlayerControls_Ctor_float;
    self->f90 = nullptr;
    self->f98 = 0;
    self->fA8 = 0;
    self->fB0 = 0;
    self->fB4 = 0;
    self->fB8 = 0;
    self->fBC = 0;  // src: GUESS (confidence: medium) (read off the code: member none)

    self->f108 = 0;
    self->fF8 = 0;
    self->f100 = 0;
    self->f120 = 0;
    self->f128 = nullptr;
    self->f80 = 0;
    (*(char*)&BSWaterShaderProperty_bEnabled) = 0;
    self->fC8 = 1;

    if (!self->f90) {
        Node* n = (Node*)new HeapNode();
        Node* old = self->f90;
        if (old != n) {
            if (n)
                _InterlockedIncrement(&n->rc);
            self->f90 = n;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
                ((NiNode*)old)->DeleteThis();  // src: GUESS (confidence: medium) (read off the code: vcall NiNode)
        }
        NiNode* objRoot = g_tes->objRoot;
        if (objRoot) {
            objRoot->AttachChild((NiAVObject*)self->f90, true);
        }
    }

    self->str08 = new HeapStr("WATER");
    self->fA0 = uMaxExteriorWaterReflections_Water;
    self->fA4 = uMaxInteriorWaterReflections_Water;
    self->fD4 = 10.0f;
    self->f118 = 0;
    self->f110 = 0;
    self->fC4 = 0;
    self->fC6 = 1;
    self->fCC = 8;

    RefGuard nifRef;  // src: GUESS (medium)
    char buffer[0x108];
    crt_sprintf_s_18990(buffer, 0x104, "%s\\Water\\Water2048.NIF", "Meshes");
    unsigned int loadArgs[3];  // src: GUESS (low)
    loadArgs[0] = 0;
    loadArgs[1] = 3;
    loadArgs[2] = 0x1010001;
    BSModelDB_Demand_c92c0(buffer, &nifRef.p, loadArgs);

    Node* root = nifRef.p;
    if (root && root->unk124 != 0) {
        Node** children = (Node**)((Struct_1405293a0_root*)root)->children;
        Node* child = *children;
        if (child) {
            if (((NiObject*)child)->AsMultiBoundNode() && child->unk124 != 0) {
                Struct_1405293a0_subchildren* subchildren = (Struct_1405293a0_subchildren*)*(void***)&((Struct_1405293a0_root*)child)->children;
                NiPointer_NiAVObject_assign(&self->f128, (NiAVObject*)subchildren->firstChild);
            }
        }
    }

    if (!self->f128) {
        float val = fWadingWaterQuadSize_Water;
        Node* quadPart = (Node*)CreateQuadTriShape(val, val, 1, true, false);
        Node* old2 = self->f128;
        if (old2 != quadPart) {
            if (quadPart)
                _InterlockedIncrement(&quadPart->rc);
            self->f128 = quadPart;
            if (old2 && _InterlockedExchangeAdd(&old2->rc, -1) == 1)
                ((NiRefObject*)old2)->DeleteThis();
        }
    }

    if (!BGSWaterAudio_pInstance) {
        BGSWaterAudio_pInstance = BGSWaterAudio_ctor(g_BGSWaterAudio);
    }

    return self;
}

// sub_14052a890  name: TESWaterSystem::UpdateWaterDisplacementGeometry  // src: LE_MAP (?UpdateWaterDisplacementGeometry@TESWaterSystem@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14052a890: updates snapped position globals and per-entry bounds/shader constants
void TESWaterSystem::UpdateWaterDisplacementGeometry() {
    SKD_FN(14052a890);
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu))
        return;

    PlayerCharacter* cam = g_pPlayer;  // src: GUESS (medium) (camera/player ref read from global)
    bool updated = false;  // src: GUESS (medium) (set when the snapped origin moved)
    float z = cam->data.location.z;  // src: GUESS (medium) (camera height)
    float x = cam->data.location.x;  // src: GUESS (medium) (camera x, snapped below)
    float y = cam->data.location.y;  // src: GUESS (medium) (camera y, snapped below)
    float oldX = g_TESWaterSystem_UpdateWaterDisplacementGeometry_float;  // src: GUESS (medium) (previous snapped x)
    float oldY = g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_2;  // src: GUESS (medium) (previous snapped y)

    if (fabsf(x - oldX) > 4.0f || fabsf(y - oldY) > 4.0f) {
        updated = true;
        x = floorf(x * 0.25f) * 4.0f;
        y = floorf(y * 0.25f) * 4.0f;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float = x;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_3 = z;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_2 = y;

        IntRect rect;  // src: GUESS (medium) (grid rect filled by sub_1401a22f0)
        g_tes->GetLoadedAreaRect((int*)&rect, 0.0f);

        float loX = rect.x0;  // src: GUESS (low) (rect min x as float)
        float hiX = rect.x1;  // src: GUESS (low) (rect max x as float)
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_6 = (x - loX) / (hiX - loX);

        float loY = rect.y0;  // src: GUESS (low) (rect min y as float)
        float hiY = rect.y1;  // src: GUESS (low) (rect max y as float)
        float inv4096 = 1.0f / 4096.0f;  // src: GUESS (medium) (1/4096 scale constant)
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_7 = (y - loY) / (hiY - loY);
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_8 = *(int*)&this->flowMapOffsetX;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_9 = *(int*)&this->flowMapOffsetY;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_4 = x * inv4096;
        g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_5 = y * inv4096;
    }

    unsigned int count = this->waterDisplacement.size;  // src: GUESS (medium) (entry count)
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
        Struct_14052a890_item* item = (Struct_14052a890_item*)((char**)this->waterDisplacement.data)[i];  // src: GUESS (low) (array entry)
        if (10.0f > this->timeSinceLastRipplePlaced && (item->itemFlags & 1) != 0) {
            Struct_14052a890_sub* sub = (Struct_14052a890_sub*)item->waterObject;  // src: GUESS (low) (entry's object)
            sub->flags &= ~1u;
            item->itemFlags &= ~1u;
        }
        if (updated) {
            float* sub = (float*)item->waterObject;  // src: GUESS (low) (entry's object as float array)
            float w = item->height;  // src: GUESS (low) (entry width/radius)
            ((NiAVObject*)sub)->local.translate.x = x;
            ((NiAVObject*)sub)->local.translate.y = y;
            ((NiAVObject*)sub)->local.translate.z = w;
            uint64_t dummy = 0;  // src: GUESS (low) (out-param for sub_140ee0930)
            NiAVObject_Update((NiAVObject*)item->waterObject, (NiUpdateData*)&dummy);

            float half = fWadingWaterQuadSize_Water * 0.5f;  // src: GUESS (medium) (half span)
            float negHalf = -half;  // src: GUESS (medium) (negated half span)
            float invSpan = 1.0f / (half - negHalf);  // src: GUESS (medium) (inverse span)
            g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_10 = ((x - oldX - negHalf) * invSpan) - 0.5f;
            g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_11 = 0.5f - ((y - oldY + half) * invSpan);
            g_pMainShadowSceneNode->UpdateObjectLighting((NiAVObject*)item->waterObject, 0);
        } else {
            *(uint64_t*)&g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_10 = 0;
        }
    }
}

// sub_14052c6f0  name: TESWaterSystem::IsWaterObjectVisible  // src: FO4_PDB (order: between 14052c460 and 14052d0d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 98)
// sub_14052c6f0: null-guarded type check on a2+0x30 chain, else tail-dispatch to sub_140224640.
char TESWaterSystem::IsWaterObjectVisible(NiAVObject* owner /* src: GUESS (low) */) {
    SKD_FN(14052c6f0);
    Opaque_14052c6f0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14052c6f0_ctx*)this;
    if (!owner)
        return 0;
    NiNode* holder = owner->parent;  // src: GUESS (low)
    if (holder && (char*)holder->GetRTTI() == BSMultiBoundNode_ms_RTTI) {
        // +0x128 on the TESWaterSystem object is defaultDisplacementWaterObject
        TESWaterSystem* waterSys = (TESWaterSystem*)owner->parent;  // src: GUESS (low)
        NiAVObject* waterObj = waterSys->defaultDisplacementWaterObject;  // src: GUESS (low)
        NiTimeController* parentNode = waterObj->controllers;  // src: GUESS (low)
        return *(int*)&parentNode->flags == 1;
    }
    // Main::WorldRootCamera supplies the second argument of the fallback dispatch
    NiCamera* worldCamera = (NiCamera*)Main_WorldRootCamera();  // src: GUESS (medium)
    return NodeInFrustum(owner, worldCamera);
}

// sub_14052cf60  name: TESWaterSystem::FindWaterReflectionCubeMap  // src: FO4_PDB (TESWaterSystem::FindWaterReflectionCubeMap, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.19; callees same 0, other 0)
// Scans the array at +0x38 (count at +0x48) for the first element with bit 2 (!a2) or bit 1 (a2) set at +0x10.
void* TESWaterSystem::FindWaterReflectionCubeMap(bool useBit1 /* src: GUESS (medium) */) {
    SKD_FN(14052cf60);
    Container* container /* src: GUESS (high) */ = (Container*)this;
    uint32_t count = container->size;  // src: GUESS (high)
    for (uint32_t index = 0; index < count; ++index) {  // src: GUESS (high)
        if (!useBit1 && container->data[index]->TestBit2()) {
            return container->data[index];
        }
        if (useBit1 && container->data[index]->TestBit1()) {
            return container->data[index];
        }
    }
    return nullptr;
}
