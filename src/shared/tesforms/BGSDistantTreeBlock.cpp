// BGSDistantTreeBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDistantTreeBlock.h
#include "types/BSInstanceTriShape.h"
#include "polymorphic_object.h"
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSDistantTreeBlock.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "types/NiNode.h"
#include <intrin.h>
#include "types/BGSTerrainNode.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include <stddef.h>
#include "types/NiObjectNET.h"
#include "types/TESForm.h"
#include <string.h>
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESDataHandler.h"
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names
#include "types/NiSourceTexture.h"
#include "types/NiAlphaProperty.h"
#include "types/BSTriShape.h"
#include "types/ScrapHeap.h"
#include "array_element.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_14050b050_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050b050_b_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14050b050_b_2) == 0x10, "Struct_14050b050_b_2 layout");
}

namespace {
// Struct_14050b2b0_curNode2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b2b0_curNode2 {
    unsigned char _pad_0[0x128];
    unsigned char fadeNode[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050b2b0_curNode2) == 0x130, "Struct_14050b2b0_curNode2 layout");
}

namespace {
// Struct_14050b050_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050b050_b {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050b050_b) == 0x18, "Struct_14050b050_b layout");
}

namespace {
// Struct_14050b2b0_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050b2b0_manager {
    unsigned char _pad_0[0xCC];
    char isDirty;  // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_14050b2b0_manager) == 0xCD, "Struct_14050b2b0_manager layout");
}

namespace {
// Struct_14050b2b0_lodInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b2b0_lodInfo {
    unsigned char _pad_0[0x20];
    char* modelName;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050b2b0_lodInfo) == 0x28, "Struct_14050b2b0_lodInfo layout");
}

// Opaque_14050abd0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050abd0_node;

namespace {
// Struct_14050b050_n2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b050_n2 {
    void* treeObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14050b050_n2) == 0x8, "Struct_14050b050_n2 layout");
}

namespace {
// Struct_14050b2b0_treeGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050b2b0_treeGroup {
    void* treeNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x1D];
    unsigned char lodIndex;  // 25  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14050b2b0_treeGroup) == 0x28, "Struct_14050b2b0_treeGroup layout");
}

namespace {
// Struct_14050b050_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050b050_node {
    void* instanceShape;                        // 00  src: GUESS (medium)
    void* instances;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int instanceCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14050b050_node) == 0x20, "Struct_14050b050_node layout");
}

namespace {
// Struct_14050b2b0_treeNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050b2b0_treeNode {
    void* unk00;  // 00
    unsigned char _pad_8[0x64];
    float worldX;                        // 6C  src: GUESS (low)
    float worldY;                        // 70  src: GUESS (low)
    unsigned int worldZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_14050b2b0_treeNode) == 0x78, "Struct_14050b2b0_treeNode layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1420b3358[];
extern "C" char DAT_1420b3354[];
extern "C" int DAT_1431f4de0;
namespace {
struct SubA {
    char* self;
    __forceinline SubA(char* p) : self(p) { BSTArrayHeapAllocator_ctor(p); }
    ~SubA() {}
};
struct SubB {
    char* self;
    __forceinline SubB(char* p) : self(p) { BSTArrayBase_ctor(p); }
    ~SubB() {}
};
}
extern "C" void EmptyFunction_0f0e0(char* node, char* val);  // 14050f0e0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* sizep);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void** holder);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" NiNode* DAT_143203520;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1431f4e08;
extern "C" char* DAT_1431f4e10;
extern "C" unsigned int DAT_1431f4e20;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSMultiStreamInstanceTriShape* BSMultiStreamInstanceTriShape_ctor_e2410(char* self, char* a2, unsigned int a3);  // 140fe2410
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, char bit, char on);  // 1414e7ef0
extern "C" char* BSDistantTreeShaderProperty_ctor(char* self);  // 141558a80
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void AssignRef(RefObj** slot, RefObj* next) {
    RefObj* prev = *slot;
    if (prev != next) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *slot = next;
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1)
            ((NiRefObject*)prev)->DeleteThis();
    }
}

struct Obj1A0 {
    char pad[0x1A0];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj1A0(char* arg, unsigned int count) {
        BSMultiStreamInstanceTriShape_ctor_e2410((char*)this, arg, count);
    }
};

struct ObjB0 {
    char pad[0xB0];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline ObjB0() {
        BSDistantTreeShaderProperty_ctor((char*)this);
    }
};

}
struct RCObj {
    void** vftable;
    uint64_t unk08;
    volatile long refCount;
};
extern "C" void* vtbl_1417ff478[];
extern "C" unsigned char DAT_1431f4de8;
extern "C" struct NiAlphaProp* DAT_1431f4e00;
extern "C" struct NiAlphaProp* DAT_143486718;
extern "C" void BGSDistantTreeBlock_ReadTypes(void* a1);  // 14050b8b0
extern "C" int FormatTerrainTreeLODPath(char* dst, unsigned int cap, const char* name);  // 14051cb90
extern "C" int BuildTerrainTreeLSTPath(char* buffer, unsigned int bufferSize, const char* a3);  // 14051cbc0
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);  // 140eceac0
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);  // 140eeb940
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);  // 140f014c0
extern "C" int BSTextureDB_Demand(char* param_1, long long* param_2, unsigned char param_3, char param_4, unsigned int param_5, unsigned char param_6, char param_7);  // 140fd39a0
struct NiAlphaProp {
    void* vftable;
    volatile long refCount;
    int pad0C;
    char pad10[0x20];
    unsigned short flags;
    unsigned char threshold;
    char pad33[5];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiAlphaProp() {
        NiObjectNET_ctor(&vftable);
        vftable = vtbl_1417ff478;
        flags = 0xEC;
        threshold = 0;
    }
};
namespace {

struct TagScope_14050c100 {
    unsigned int old;
    __forceinline TagScope_14050c100(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14050c100() {
        core1_tlsAllocTag = old;
    }
};

struct StreamGuard {
    RCObj* p;
    __forceinline StreamGuard() : p(nullptr) {}
    __forceinline ~StreamGuard() {
        RCObj* rcx = p;
        if (rcx) {
            long eax = rcx->refCount;
            long edx;
            long r8d;
            do {
                edx = eax;
                r8d = eax - 0x1000;
                eax = _InterlockedCompareExchange(&rcx->refCount, eax - 0x1000, eax);
            } while (eax != edx);
            if ((r8d & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)rcx)->DeletingDtor(1);
            }
        }
    }
};

struct NiPtrGuard {
    NiAlphaProp* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline ~NiPtrGuard() {
        NiAlphaProp* rcx = p;
        if (rcx) {
            if (_InterlockedExchangeAdd(&rcx->refCount, -1) == 1) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct ReaderScope {
    long long data[7];
    __forceinline ReaderScope(RCObj** stream) {
        BSResourceNiBinaryStream_ctor_012f0(data, (long long*)stream, 1, 0);
    }
    __forceinline ~ReaderScope() {
        BSResourceNiBinaryStream_dtor_014c0(data);
    }
};

}
namespace {
// Struct_14050ac70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050ac70_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x30];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050ac70_self) == 0x58, "Struct_14050ac70_self layout");
}
extern "C" void BSResource_EntryArray_Clear_0d250(void* self);
extern "C" void BSResourceEntryArray_Clear_0d310(void* self);
namespace {
// Struct_14050b8b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050b8b0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050b8b0_vftable) == 0x10, "Struct_14050b8b0_vftable layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {

struct RefObj_14050b8b0 {
    Struct_14050b8b0_vftable* vftable;
    volatile long refCount;
};

struct Elem {
    int f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    RefObj_14050b8b0* ptr;
};

struct IAllocatorFunctor {
    void* vftable;
    void* data;

    __forceinline IAllocatorFunctor(void* d) {
        vftable = vtbl_1417e16e8;
        data = d;
    }
    __forceinline ~IAllocatorFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct TagScope_14050b8b0 {
    unsigned old;
    __forceinline TagScope_14050b8b0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x57;
    }
    __forceinline ~TagScope_14050b8b0() {
        core1_tlsAllocTag = old;
    }
};

struct PtrGuard {
    int f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    RefObj_14050b8b0* p;

    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        RefObj_14050b8b0* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct Stream {
    char pad0[8];
    unsigned totalRead;
    unsigned padC;
    unsigned (*read)(Stream*, void*, unsigned, int*, int);
};

}
extern "C" unsigned DAT_1431f4e18;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned int BGSDistantTreeBlock_AllocateStaticDataForTreeType(void* elem);
// Opaque_14050bc80_node1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050bc80_node1;
namespace {
// Struct_14050bc80_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050bc80_node2 {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_14050bc80_node2) == 0xF8, "Struct_14050bc80_node2 layout");
}
namespace {
// Struct_14050bc80_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050bc80_subObj {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14050bc80_subObj) == 0x138, "Struct_14050bc80_subObj layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);
extern "C" uint16_t ConvertFloatToHalfFloat(float val);
extern "C" float DAT_141b5be28;
extern "C" uint8_t DAT_1420d6cd0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" uint32_t DAT_1431f4de4;
extern "C" uint32_t DAT_1431f4df8;
namespace {
struct Entry {
    uint32_t formId;
    uint8_t pad04[10];
    uint16_t val0E;
    uint8_t flags10;
    uint8_t pad11[3];
};

struct SubGroup {
    void* pad00;
    Entry* entries;
    void* pad10;
    uint32_t count;
    uint32_t pad1C;
    uint32_t pad20;
    uint8_t byte24;
};
}
namespace {
// Struct_14050bfa0_DAT_1431f4e10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050bfa0_DAT_1431f4e10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050bfa0_DAT_1431f4e10) == 0x28, "Struct_14050bfa0_DAT_1431f4e10 layout");
}
namespace {
// Struct_14050bfa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050bfa0_entry {
    unsigned char _pad_0[0x20];
    void* ref;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050bfa0_entry) == 0x28, "Struct_14050bfa0_entry layout");
}
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_14050bfa0 {
    unsigned* slot;
    unsigned old;
    TagScope_14050bfa0(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_14050bfa0() { *slot = old; }
};

__forceinline void relRef(void* p) {
    char* o = (char*)p;
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
struct BSTriShape;
struct NiPoint3;
namespace {
// Struct_14050c410_extents: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050c410_extents {
    unsigned char _pad_0[0x4];
    float width;                        // 04  src: GUESS (medium)
    float extZ;                        // 08  src: GUESS (low)
    float uvS;                        // 0C  src: GUESS (low)
    float uvT;                        // 10  src: GUESS (low)
    float uvU;                        // 14  src: GUESS (low)
    float uvV;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* shape;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050c410_extents) == 0x28, "Struct_14050c410_extents layout");
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" BSTriShape* BSTriShape_Create(int triangleCount, const void* indices, unsigned int vertexCount, const NiPoint3* positions, const void* firstTexCoords, const void* secondTexCoords, const void* normals, const void* tangents, const void* bitangents, const void* colors, const void* boneWeights, const void* boneIndices, const void* extra0, const void* extra1, const void* extra2);
namespace {
struct TagScope_14050c410 {
    unsigned old;
    __forceinline TagScope_14050c410(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14050c410() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_14050acd0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14050acd0_data_el {
    unsigned char instance[0x14];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_14050acd0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050acd0_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14050acd0_dst) == 0x18, "Struct_14050acd0_dst layout");
}
namespace {
// Struct_14050acd0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050acd0_record {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14050acd0_record) == 0x18, "Struct_14050acd0_record layout");
}
namespace {
// Struct_14050acd0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050acd0_elem {
    unsigned int instanceId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14050acd0_elem) == 0x18, "Struct_14050acd0_elem layout");
}
namespace {
// Struct_14050acd0_nodeVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050acd0_nodeVal {
    unsigned long long unk00;           // 00
    unsigned long long instances;           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int groupIndex;                 // 20  src: GUESS (medium)
    char unk24;                         // 24
    char treeType;                         // 25  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14050acd0_nodeVal) == 0x28, "Struct_14050acd0_nodeVal layout");
}
namespace {
// Struct_14050acd0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050acd0_n {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* group;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050acd0_n) == 0x18, "Struct_14050acd0_n layout");
}
namespace {
// Struct_14050acd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050acd0_node {
    unsigned long long unk00;           // 00
    unsigned char instances[0x8];           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int groupIndex;                 // 20  src: GUESS (medium)
    char unk24;                         // 24
    char recordKey;                         // 25  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14050acd0_node) == 0x28, "Struct_14050acd0_node layout");
}
struct IAllocatorFunctor_14050acd0;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);
extern "C" char BSScatterTable_InsertOrUpdate(char* a1, unsigned* key, void* val, void* out);
extern "C" char BSTScatterTable_InsertOrUpdate_0ca30(char* a1, unsigned* key, void* val, void* out);
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
namespace {
// Struct_14050b550_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b550_dst {
    unsigned int formId;                 // 00  src: GUESS (medium)
    unsigned short posX;               // 04  src: GUESS (low)
    unsigned short posY;               // 06  src: GUESS (low)
    unsigned short posZ;               // 08  src: GUESS (low)
    unsigned short rotation;               // 0A  src: GUESS (medium)
    unsigned short scale;               // 0C  src: GUESS (medium)
    unsigned short unk0E;               // 0E
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14050b550_dst) == 0x18, "Struct_14050b550_dst layout");
}
namespace {
// Struct_14050b550_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b550_src {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    float rotation;                        // 0C  src: GUESS (medium)
    float scale;                        // 10  src: GUESS (medium)
    unsigned int formId;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char flags;  // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_14050b550_src) == 0x20, "Struct_14050b550_src layout");
}
// sub_14050b5f0: convert five u16 fields to floats, copy a 24-bit int and a flag byte into the output record.
namespace {
// Struct_14050b5f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b5f0_dst {
    float posX;                        // 00  src: GUESS (low)
    float posY;                        // 04  src: GUESS (low)
    float posZ;                        // 08  src: GUESS (low)
    float rotation;                        // 0C  src: GUESS (medium)
    float scale;                        // 10  src: GUESS (medium)
    unsigned int formId;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    char isHidden;  // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_14050b5f0_dst) == 0x20, "Struct_14050b5f0_dst layout");
}
namespace {
// Struct_14050b5f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050b5f0_src {
    unsigned int formId;                 // 00  src: GUESS (medium)
    unsigned short posX;               // 04  src: GUESS (low)
    unsigned short posY;               // 06  src: GUESS (low)
    unsigned short posZ;               // 08  src: GUESS (low)
    unsigned short rotation;               // 0A  src: GUESS (medium)
    unsigned short scale;               // 0C  src: GUESS (medium)
    unsigned char _pad_E[0x2];
    char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14050b5f0_src) == 0x18, "Struct_14050b5f0_src layout");
}
extern "C" float Float16ToFloat32(unsigned short v);
namespace {
struct Elem_14050bf50 {
    char pad[0xF4];
    uint32_t flags;
};

struct ElemHolder {
    Elem_14050bf50* elem;
};

struct Container {
    ElemHolder** data;
    uint64_t unk08;
    uint32_t size;
};
}

// sub_14050abd0  name: BGSDistantTreeBlock::BGSDistantTreeBlock  // src: FO4_PDB (order: between 14050aab0 and 14050b050; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 148)
// sub_14050abd0: ctor-style init of object at a1 (two sub-ctors, field stores, sets global from a3); returns a1.
BGSDistantTreeBlock* BGSDistantTreeBlock::Construct(Opaque_14050abd0_node* node /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(14050abd0);
    BGSDistantTreeBlock* const self = this;  // src: GUESS (high)
    SubA guardA((char*)this);  // src: GUESS (low)
    SubB guardB(((char*)this) + 0x10);  // src: GUESS (low)
    *(long long*)(((char*)this) + 0x24) = 0;
    self->instanceMap.good = 0;
    self->instanceMap.sentinel = g_BGSBttDB_DBTraits_Create_data_2;
    self->instanceMap.entries = nullptr;
    *(long long*)(((char*)this) + 0x54) = 0;
    self->nextGroup.good = 0;
    self->nextGroup.sentinel = g_BGSBttDB_DBTraits_Create_data;
    self->nextGroup.entries = nullptr;
    *(void**)&self->node = node;
    *(unsigned short*)(((char*)this) + 0x80) = 0;
    *(unsigned char*)&self->allVisible = 1;
    g_BGSBttDB_DBTraits_Create_int = value;
    return this;  // src: GUESS (low)
}

// sub_14050b050  name: BGSDistantTreeBlock::ClearTrees  // src: LE_MAP (?ClearTrees@BGSDistantTreeBlock@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BGSDistantTreeBlock::Detach)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14050b050: tear down the chunk list at a1 (data +0, cap +8, size +0x10; alloc tag 0x57): for each 0x28-byte
// node call its first member's vslot 0x1e8, free its record array, detach from the global manager, release its
// ref and sized-delete it; then free the list and clear the map at +0x1c..+0x2c.
void BGSDistantTreeBlock::ClearTrees() {
    SKD_FN(14050b050);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) saved TLS alloc tag, restored at exit
    core1_tlsAllocTag = 0x57;
    unsigned i = 0;  // src: GUESS (medium) loop index over treeGroups
    if (this->treeGroups.size) {
        do {
            u64 off = 8ull * i;  // src: GUESS (medium) byte offset of group slot i
            Struct_14050b050_node* node = (Struct_14050b050_node*)*(char**)(*(char**)this + off);  // src: GUESS (medium) chunk node pointer
            char* first = (char*)node->instanceShape;  // src: GUESS (medium) node's first member object
            if (first)
                ((BSInstanceTriShape*)first)->RemoveGroup(0);
            node = (Struct_14050b050_node*)*(char**)(*(char**)this + off);
            if (node->instances) {
                BSTArrayHeapAllocator_Deallocate(&node->instances);
                node->instanceCount = 0;
            }
            NiNode* mgr = NiPointer_NiNode_BGSTerrainManager_spTreeNode;  // src: GUESS (medium) global manager
            if (mgr) {
                Struct_14050b050_n2* treeNodeA = (Struct_14050b050_n2*)*(char**)(*(char**)this + off);  // src: GUESS (low) node reloaded
                NiAVObject* treeObject = (NiAVObject*)treeNodeA->treeObject;  // src: GUESS (low) node's first member
                if (treeObject) {
                    mgr->DetachChild2(treeObject);
                    Struct_14050b050_n2* treeNodeB = (Struct_14050b050_n2*)*(char**)(*(char**)this + off);  // src: GUESS (low) node reloaded
                    char* c = (char*)treeNodeB->treeObject;  // src: GUESS (medium) refcounted object held by node
                    if (c) {
                        treeNodeB->treeObject = 0;
                        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1)
                            ((NiRefObject*)c)->DeleteThis();
                    }
                }
            }
            node = (Struct_14050b050_node*)*(char**)(*(char**)this + off);
            if (node) {
                if (node->instances) {
                    BSTArrayHeapAllocator_Deallocate(&node->instances);
                    node->instanceCount = 0;
                }
                BSTArrayBase_dtor_e0ca0(&node->instanceCount);
                BSTArrayHeapAllocator_dtor(&node->instances);
                char* c = (char*)node->instanceShape;  // src: GUESS (medium) refcounted object held by node
                if (c && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1)
                    ((NiRefObject*)c)->DeleteThis();
                operator_delete_sized(node, 0x28);
            }
            ++i;
        } while (i < this->treeGroups.size);
    }
    if (*(void**)this) {
        BSTArrayHeapAllocator_Deallocate((void**)this);
        this->treeGroups.size = 0;
    }
    Struct_14050b050_b* b = (Struct_14050b050_b*)this->instanceMap.entries;  // src: GUESS (medium) map entry cursor
    unsigned n;  // src: GUESS (medium) remaining bucket count
    if (b) {
        n = this->instanceMap.capacity;
        if (n) {
            do {
                --n;
                if (b->next) {
                    EmptyFunction_0f0e0((char*)b, (char*)((Struct_14050b050_b_2*)b)->payload);
                    b->next = 0;
                }
                ++b;
            } while (n);
            n = this->instanceMap.capacity;
        }
    } else {
        this->instanceMap.capacity = 0;
        n = 0;
    }
    this->instanceMap.free = n;
    this->instanceMap.good = n;
    core1_tlsAllocTag = oldTag;
}

// sub_14050b2b0  name: BGSDistantTreeBlock::Attach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14050b2b0 — creates fade nodes and LOD multi-index tri-shapes for cell grass/land entries
void BGSDistantTreeBlock::Attach() {
    SKD_FN(14050b2b0);
    TagScope tag(0x57);
    if (*(char*)&this->doneLoading != 0 && *(char*)&this->attached == 0) {
        unsigned int i = 0;  // src: GUESS (high) loop index over treeGroups
        if (this->treeGroups.size > 0) {
            do {
                Struct_14050b2b0_treeGroup* treeGroup = (Struct_14050b2b0_treeGroup*)((char***)this)[0][i];  // src: GUESS (medium) TreeGroup slot in treeGroups
                unsigned int lodIndex = treeGroup->lodIndex;  // src: GUESS (medium) LOD level byte of the group
                Struct_14050b2b0_lodInfo* lodInfo;  // src: GUESS (medium) LOD table entry (0x28 stride)
                if (lodIndex < g_BGSDistantTreeBlock_BSTArrayBase)
                    lodInfo = &((Struct_14050b2b0_lodInfo*)BSTArray_BGSDistantTreeBlock_TreeTypes)[(unsigned long long)lodIndex];
                else
                    lodInfo = (Struct_14050b2b0_lodInfo*)BSTArray_BGSDistantTreeBlock_TreeTypes;

                Obj1A0* lodNode = new Obj1A0(lodInfo->modelName, 0xE1);  // src: GUESS (medium) multi-index LOD node
                AssignRef((RefObj**)treeGroup, (RefObj*)lodNode);

                BGSTerrainNode* terrainNode = this->node;  // src: GUESS (medium) cell whose grid coords are read
                short cellX = terrainNode->baseCellX;  // src: GUESS (medium) grid X
                short cellY = terrainNode->baseCellY;  // src: GUESS (medium) grid Y
                float worldY = (float)cellY * 4096.0f;  // src: GUESS (medium) world-space Y from grid
                float worldX = (float)cellX * 4096.0f;  // src: GUESS (medium) world-space X from grid
                Struct_14050b2b0_treeNode* treeNode = (Struct_14050b2b0_treeNode*)treeGroup->treeNode;  // src: GUESS (low) scene node of the group
                treeNode->worldX = worldX;
                treeNode->worldY = worldY;
                treeNode->worldZ = 0;

                ObjB0* fadeNode = new ObjB0();  // src: GUESS (medium) fade node per the function summary
                BSShaderProperty_SetFlags((char*)fadeNode, 0x24, 1);
                this->SetupInstanceVB((BSInstanceTriShape*)treeGroup);

                Struct_14050b2b0_curNode2* curNode2 = (Struct_14050b2b0_curNode2*)treeGroup->treeNode;
                if (fadeNode) {
                    ((NiAVObject*)fadeNode)->AttachProperty((NiAlphaProperty*)curNode2);
                }
                AssignRef((RefObj**)&curNode2->fadeNode, (RefObj*)fadeNode);

                BSMultiStreamInstanceTriShape* curNode3 = (BSMultiStreamInstanceTriShape*)treeGroup->treeNode;  // src: GUESS (confidence: medium) (read off the code: curNode3 -> BSMultiStreamInstanceTriShape)
                curNode3->AttachProperty((NiAlphaProperty*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha);

                NiNode* mgr = NiPointer_NiNode_BGSTerrainManager_spTreeNode;
                mgr->AttachChild((NiAVObject*)(treeGroup->treeNode), true);

                BGSTerrainNode* cell2 = this->node;
                ((Struct_14050b2b0_manager*)cell2->manager)->isDirty = 1;

                ++i;
            } while (i < this->treeGroups.size);
        }
        *(char*)&this->attached = 1;
    }
}

// sub_14050c100  name: BGSDistantTreeBlock::AllocateStaticData  // src: LE_MAP (?AllocateStaticData@BGSDistantTreeBlock@@SAXPAVTESWorldSpace@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14050c100
// static
void BGSDistantTreeBlock::AllocateStaticData(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14050c100);
    TagScope_14050c100 tag(0x57);

    char buf1[0x110];  // src: GUESS (medium) scratch buffer for the editor ID
    memset(buf1, 0, 0x104);
    const char* treeEditorId = form->GetFormEditorID();
    BuildTerrainTreeLSTPath(buf1, 0x104, treeEditorId);

    StreamGuard stream;
    if (BSResource_OpenFileAtLocation(buf1 + 5, &stream.p, false, nullptr) == 0) {
        char buf2[0x110];  // src: GUESS (medium) scratch buffer for the editor ID
        memset(buf2, 0, 0x104);
        const char* lodEditorId = form->GetFormEditorID();
        FormatTerrainTreeLODPath(buf2, 0x104, lodEditorId);

        NiPtrGuard tex;  // src: GUESS (medium) holds the looked-up alpha prop
        BSTextureDB_Demand(buf2, (long long*)&tex.p, 1, 0, 3, 0, 0);

        NiAlphaProp* newProp = tex.p;  // src: GUESS (medium) prop just looked up
        NiAlphaProp* curProp = NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture;  // src: GUESS (low)
        if (curProp != newProp) {
            NiAlphaProp* oldProp = curProp;  // src: GUESS (medium) previous global prop
            if (newProp)
                _InterlockedIncrement(&newProp->refCount);
            curProp = newProp;
            NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture = newProp;
            if (oldProp) {
                if (_InterlockedExchangeAdd(&oldProp->refCount, -1) == 1)
                    ((NiRefObject*)oldProp)->DeleteThis();
                curProp = NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture;
            }
        }
        g_pNiAlphaProp = curProp;

        if (curProp) {
            ReaderScope reader(&stream.p);
            BGSDistantTreeBlock_ReadTypes(reader.data);

            NiAlphaProp* prop = new NiAlphaProp();
            NiAlphaProp* cur = ((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha);
            if (cur != prop) {
                NiAlphaProp* old = cur;
                if (prop)
                    _InterlockedIncrement(&prop->refCount);
                cur = prop;
                NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha = prop;
                if (old) {
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                        ((NiRefObject*)old)->DeleteThis();
                    cur = ((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha);
                }
            }
            cur->flags |= 0x200;
            ((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha)->flags &= 0xFFFE;
            ((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha)->threshold = 0x80;
            ((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha)->flags = (((struct NiAlphaProp*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha)->flags & 0xF3FF) | 0x1000;
        }
    }

    BGSDistantTreeBlock_bStaticDataLoaded = 1;
}

// sub_14050ac70  name: BGSDistantTreeBlock::~BGSDistantTreeBlock  // src: FO4_PDB (order: between 14050aab0 and 14050b050; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 70, here 90)
// sub_14050ac70: teardown of a 0x50+ object: optional holder release, clear +0x10, then finalizers.
void BGSDistantTreeBlock::Destruct_14050ac70() {
    SKD_FN(14050ac70);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    try {
        BSResourceEntryArray_Clear_0d310(((Struct_14050ac70_self*)self)->unk50);
        BSResource_EntryArray_Clear_0d250(((Struct_14050ac70_self*)self)->unk20);
        if (self->data) {
            // release the holder at offset 0, then reset the count
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(self);
            self->size = 0;
        }
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&self->size);
        ((void (*)(void* self))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}

// sub_14050b8b0  name: BGSDistantTreeBlock::ReadTypes  // src: FO4_PDB (order: between 14050b2b0 and 14050bc00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 706, here 841)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14050b8b0: deserialize global array at 0x1431f4e10 from stream
// static
void BGSDistantTreeBlock::ReadTypes(void* stream__p) {
    SKD_FN(14050b8b0);
    Stream* stream /* src: GUESS (high) (read/totalRead used as input source) */ = (Stream*)stream__p;
    TagScope_14050b8b0 outerTag;  // src: GUESS (medium) (saves and restores TLS alloc tag)

    if ((*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes)) {
        if ((*(unsigned*)&g_BGSDistantTreeBlock_BSTArrayBase)) {
            RefObj_14050b8b0** p = &(*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes)[0].ptr;  // src: GUESS (medium) (walks element ptr fields)
            uint64_t count = (*(unsigned*)&g_BGSDistantTreeBlock_BSTArrayBase);  // src: GUESS (medium) (old element count)
            do {
                RefObj_14050b8b0* obj = *p;  // src: GUESS (medium) (element's ref to release)
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                p += 5;
                --count;
            } while (count);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&(*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes));
        (*(unsigned*)&g_BGSDistantTreeBlock_BSTArrayBase) = 0;
    }

    unsigned count = 0;  // src: GUESS (high) (element count read from stream)
    int step0 = 1;  // src: GUESS (low) (read size/count argument)
    stream->totalRead += stream->read(stream, &count, 4, &step0, 1);

    unsigned i = 0;  // src: GUESS (high) (loop index)
    if (count > 0) {
        do {
            PtrGuard item;  // src: GUESS (medium) (staging element read from stream)

            int readSizeA = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f0, 4, &readSizeA, 1);
            int readSizeB = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f1, 4, &readSizeB, 1);
            int readSizeC = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f2, 4, &readSizeC, 1);
            int readSizeD = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f3, 4, &readSizeD, 1);
            int readSizeE = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f4, 4, &readSizeE, 1);
            int readSizeF = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f5, 4, &readSizeF, 1);
            int readSizeG = 4;  // src: GUESS (low) (read size argument)
            stream->totalRead += stream->read(stream, &item.f6, 4, &readSizeG, 1);
            int readSizeH = 4;  // src: GUESS (low) (read size argument)
            int dummy;  // src: GUESS (low) (field read and discarded)
            stream->totalRead += stream->read(stream, &dummy, 4, &readSizeH, 1);

            item.p = nullptr;

            {
                TagScope_14050b8b0 innerTag;  // src: GUESS (medium) (TLS alloc tag for append)
                unsigned idx;  // src: GUESS (medium) (slot index returned by ReserveSlot)
                {
                    IAllocatorFunctor alloc(&(*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes));  // src: GUESS (medium) (allocator over element array)
                    idx = BSTArrayBase_AddUninitialized(&(*(unsigned*)&g_BGSDistantTreeBlock_BSTArrayBase), &alloc, g_AddRecordToGlobalArray_int, 0x28);
                }
                if (idx != 0xFFFFFFFF) {
                    Elem* dst = &(*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes)[idx];  // src: GUESS (medium) (newly reserved element)
                    dst->f0 = item.f0;
                    dst->f1 = item.f1;
                    dst->f2 = item.f2;
                    dst->f3 = item.f3;
                    dst->f4 = item.f4;
                    dst->f5 = item.f5;
                    dst->f6 = item.f6;
                    dst->ptr = item.p;
                    RefObj_14050b8b0* ptr = item.p;  // src: GUESS (medium) (ref to add a reference to)
                    if (ptr) {
                        _InterlockedIncrement(&ptr->refCount);
                    }
                    dst->ptr = ptr;
                }
                BGSDistantTreeBlock_AllocateStaticDataForTreeType(&(*(Elem**)&BSTArray_BGSDistantTreeBlock_TreeTypes)[(*(unsigned*)&g_BGSDistantTreeBlock_BSTArrayBase) - 1]);
            }

            ++i;
        } while (i < count);
    }
}

// sub_14050bc80  name: BGSDistantTreeBlock::UpdateTreeVisibility  // src: LE_MAP (?UpdateTreeVisibility@BGSDistantTreeBlock@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14050bc80: updates nested form entries, resolves mod-index form IDs, and syncs state/alpha flags
void BGSDistantTreeBlock::UpdateTreeVisibility() {
    SKD_FN(14050bc80);
    uint32_t outerCount = this->treeGroups.size;
    for (uint32_t i = 0; i < outerCount; ++i) {
        SubGroup* group = ((SubGroup**)(this->treeGroups.data))[i];
        uint32_t j = 0;
        if (group->count > 0) {
            do {
                Entry* entries = group->entries;
                Entry* entry = &entries[j];
                TESObjectREFR* ref = nullptr;

                // flag 2 = entry already resolved to a valid reference
                if ((entry->flags10 & 2) == 0) {
                    uint32_t maxIdx = g_BGSTerrainManager_Update_int_2;
                    uint32_t altMax = g_pTESDataHandler->compiledFileCollection.files.size;
                    uint32_t curIdx = g_BGSTerrainManager_Update_int;
                    if (altMax < maxIdx) {
                        maxIdx = altMax;
                    }
                    uint32_t candidateId = 0;
                    for (; curIdx < maxIdx && !ref; ++curIdx) {
                        candidateId = (entry->formId & 0xFFFFFFu) | (curIdx << 24);
                        TESForm* form = TESForm_GetFormByNumericID(candidateId);
                        if (form) {
                            ref = form->AsReference2();
                            if (ref) {
                                TESBoundObject* baseObj = ref->data.objectReference;
                                if (baseObj) {
                                    uint32_t baseFlags = baseObj->formFlags;
                                    if (((baseFlags >> 6) & 1) != 0 || baseObj->formType == 0x26) {
                                        continue;
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                        ref = nullptr;
                    }
                    uint8_t f = entry->flags10 | 4;
                    entry->flags10 = f;
                    if (ref) {
                        entry->formId = candidateId;
                        entry->flags10 = f | 2;
                    }
                } else {
                    TESForm* form = TESForm_GetFormByNumericID(entry->formId);
                    if (form) {
                        ref = form->AsReference2();
                        if (ref) {
                            TESBoundObject* baseObj = ref->data.objectReference;
                            if (!baseObj || (((baseObj->formFlags >> 6) & 1) == 0 && baseObj->formType != 0x26)) {
                                ref = nullptr;
                            }
                        }
                    }
                }

                uint8_t oldBit = entry->flags10 & 1;
                bool active = false;
                float alpha = kFloat_1_copy10;

                if (ref) {
                    Opaque_14050bc80_node1* node1 = (Opaque_14050bc80_node1*)(char*)ref->Get3D2();
                    if (node1) {
                        Struct_14050bc80_node2* node2 = (Struct_14050bc80_node2*)(char*)ref->Get3D2();
                        if ((node2->flags & 1) == 0) {
                            TESObjectCELL* data60 = ref->parentCell;
                            uint8_t state = data60->cellState;
                            if (bEnableStippleFade_Display != 0) {
                                if (state == 7) {
                                    NiObject* node3 = (NiObject*)(char*)ref->Get3D2();
                                    BSFadeNode* subObj = node3->AsFadeNode();
                                    if (subObj) {
                                        alpha -= subObj->currentFade;
                                        if (alpha <= 0.0f) {
                                            active = true;
                                        }
                                    }
                                }
                            } else {
                                if (state == 7) {
                                    active = true;
                                }
                            }
                        }
                    }
                    if ((ref->formFlags & 0x820) != 0) {
                        active = true;
                    }
                }

                uint16_t conv = ConvertFloatToHalfFloat(alpha);
                if (entry->val0E != conv) {
                    entry->val0E = conv;
                    group->byte24 = 0;
                }

                uint8_t newBit = active ? 1 : 0;
                if (newBit != oldBit) {
                    entry->flags10 = (entry->flags10 & 0xFEu) | newBit;
                    group->byte24 = 0;
                }

                if (newBit) {
                    this->allVisible = 0;
                }

                ++j;
            } while (j < group->count);
        }
        outerCount = this->treeGroups.size;
    }
}

// sub_14050bfa0  name: BGSDistantTreeBlock::DeallocateStaticData  // src: FO4_PDB (order: between 14050bc00 and 14050c100; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 314, here 345)
// Saves TLS tag word, releases global refcounted arrays/pointers, clears globals, restores tag, returns saved tag.
// static
unsigned int BGSDistantTreeBlock::DeallocateStaticData() {
    SKD_FN(14050bfa0);
    TagScope_14050bfa0 tagScope(0x57);  // src: GUESS (low)
    unsigned int entryCount = g_BGSDistantTreeBlock_BSTArrayBase;  // src: GUESS (medium)
    for (unsigned int index = 0; index < entryCount; ++index) {  // src: GUESS (medium)
        Struct_14050bfa0_entry* entry = ARRAY_ELEMENT(Struct_14050bfa0_entry, (*(void**)&BSTArray_BGSDistantTreeBlock_TreeTypes), index);  // src: GUESS (medium)
        void* ref = entry->ref;  // src: GUESS (medium)
        if (ref) {
            entry->ref = 0;
            relRef(ref);
            entryCount = g_BGSDistantTreeBlock_BSTArrayBase;
        }
    }
    if ((*(void**)&BSTArray_BGSDistantTreeBlock_TreeTypes)) {
        if (entryCount) {
            char* slotPtr = (char*)((Struct_14050bfa0_DAT_1431f4e10*)(*(void**)&BSTArray_BGSDistantTreeBlock_TreeTypes))->unk20;  // src: GUESS (medium)
            unsigned int remaining = entryCount;  // src: GUESS (medium)
            do {
                void* ref = *(void**)slotPtr;  // src: GUESS (medium)
                if (ref) relRef(ref);
                slotPtr += 0x28;
            } while (--remaining);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&(*(void**)&BSTArray_BGSDistantTreeBlock_TreeTypes));
        g_BGSDistantTreeBlock_BSTArrayBase = 0;
    }
    NiAlphaProperty* refA = (NiAlphaProperty*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha;  // src: GUESS (low)
    if (refA) {
        NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha = 0;
        relRef(refA);
    }
    NiSourceTexture* refB = (NiSourceTexture*)(*(void**)&NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture);  // src: GUESS (low)
    if (refB) {
        (*(void**)&NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture) = 0;
        relRef(refB);
    }
    (*(void**)&g_pNiAlphaProp) = 0;
    BGSDistantTreeBlock_bStaticDataLoaded = 0;
    return tagScope.old;
}

// sub_14050c410  name: BGSDistantTreeBlock::AllocateStaticDataForTreeType  // src: FO4_PDB (order: between 14050c100 and 14050c6d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 694, here 686)
// sub_14050c410: build a unit "cross-section" mesh from the extents at a1+4..+0x18 (alloc tag 0x57): 8 vertices
// (0x60 bytes of positions, 0x40 bytes of uv-like pairs), 12 u16 indices (two groups of 6), create the shape object
// via sub_141017bb0 and store it (refcounted) at a1+0x20, then free the scrap buffers.
// static
unsigned BGSDistantTreeBlock::AllocateStaticDataForTreeType(void* extents__p) {
    SKD_FN(14050c410);
    Struct_14050c410_extents* extents /* src: GUESS (high) extent block at a1 */ = (Struct_14050c410_extents*)extents__p;
    TagScope_14050c410 tag(0x57);  // src: GUESS (medium) allocation tag scope for scratch buffers
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) scratch heap for mesh buffers
    float* pos = (float*)heap->Allocate(0x60, 8);  // src: GUESS (medium) vertex positions
    float* uv = (float*)heap->Allocate(0x40, 8);  // src: GUESS (medium) uv pairs
    unsigned short* idx = (unsigned short*)heap->Allocate(0x18, 8);  // src: GUESS (medium) index buffer

    float half = extents->width * 0.5f;  // src: GUESS (medium) half extent
    float extZ = extents->extZ;  // src: GUESS (low) z extent
    float uvS = extents->uvS;  // src: GUESS (low) uv value
    float uvT = extents->uvT;  // src: GUESS (low) uv value
    float uvU = extents->uvU;  // src: GUESS (low) uv value
    float uvV = extents->uvV;  // src: GUESS (low) uv value
    float negHalf = -half;  // src: GUESS (medium) negated half extent

    pos[0] = negHalf;
    pos[1] = 0;
    pos[2] = extZ;
    uv[0] = uvS;
    uv[1] = uvT;
    pos[3] = half;
    pos[4] = 0;
    pos[5] = extZ;
    uv[2] = uvU;
    uv[3] = uvT;
    pos[6] = negHalf;
    *(u64*)&pos[7] = 0;
    uv[4] = uvS;
    uv[5] = uvV;
    pos[9] = half;
    *(u64*)&pos[10] = 0;
    uv[6] = uvU;
    uv[7] = uvV;
    pos[12] = 0;
    pos[13] = negHalf;
    pos[14] = extZ;
    uv[8] = uvS;
    uv[9] = uvT;
    pos[15] = 0;
    pos[16] = half;
    pos[17] = extZ;
    uv[10] = uvU;
    uv[11] = uvT;
    pos[18] = 0;
    pos[19] = negHalf;
    pos[20] = 0;
    uv[12] = uvS;
    uv[13] = uvV;
    pos[21] = 0;
    pos[22] = half;
    pos[23] = 0;
    uv[14] = uvU;
    uv[15] = uvV;

    unsigned short base = 1;  // src: GUESS (low) running vertex index
    unsigned short* q = idx + 2;  // src: GUESS (low) index write cursor
    for (int n = 2; n; --n) {  // src: GUESS (low) two quads
        q[-2] = base - 1;
        q[-1] = base;
        q[0] = base + 1;
        q[1] = base;
        q[2] = base + 2;
        q[3] = base + 1;
        base += 4;
        q += 6;
    }

    BSTriShape* shape = BSTriShape_Create(4, idx, 8, (const NiPoint3*)pos, uv, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);  // src: GUESS (medium) shape object
    NiRefObject* old = (NiRefObject*)extents->shape;  // src: GUESS (medium) previously stored shape
    if (((char*)old) != (char*)shape) {
        if (shape)
            _InterlockedIncrement((volatile long*)&shape->_refCount);
        extents->shape = shape;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    heap->Deallocate((unsigned long long)idx);
    heap->Deallocate((unsigned long long)uv);
    heap->Deallocate((unsigned long long)pos);
    return tag.old;
}

// sub_14050acd0  name: BGSDistantTreeBlock::AddTree  // src: FO4_PDB (order: between 14050aab0 and 14050b050; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 770, here 594)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14050acd0: add a 0x14-byte record (*record) under key recordKey to the chunk node for that key in self's map (+0x40:
// buckets +0x70, mask +0x54, sentinel +0x60), creating a new 0x28-byte node (capacity 75 records) when the
// existing one is missing or full; then index the record in the map at self+0x20 by its low 24 bits.
void BGSDistantTreeBlock::AddTree(unsigned recordKey /* src: GUESS (medium) */, void* record__p) {
    SKD_FN(14050acd0);
    Struct_14050acd0_record* record /* src: GUESS (medium) */ = (Struct_14050acd0_record*)record__p;
    unsigned key = recordKey;  // src: GUESS (medium)
    if (recordKey >= g_BGSDistantTreeBlock_BSTArrayBase || !NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture)
        return;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (low)
    core1_tlsAllocTag = 0x57;
    unsigned h;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&h, recordKey);
    Struct_14050acd0_node* node = 0;  // src: GUESS (medium)
    char* buckets = (char*)this->nextGroup.entries;  // src: GUESS (medium)
    if (buckets) {
        Struct_14050acd0_n* n = &((Struct_14050acd0_n*)buckets)[((unsigned long long)(this->nextGroup.capacity - 1) & h)];  // src: GUESS (medium)
        bool end = n->next == nullptr;  // src: GUESS (medium)
        while (!end) {
            if (n->key == recordKey) {
                node = (Struct_14050acd0_node*)n->group;
                break;
            }
            n = (Struct_14050acd0_n*)n->next;
            end = (char*)n == (char*)this->nextGroup.sentinel;
        }
    }
    bool reuse = node && node->count != 0x4b;  // src: GUESS (medium)
    Struct_14050acd0_nodeVal* outVar;  // src: GUESS (low)
    if (!reuse) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (Struct_14050acd0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        outVar = (Struct_14050acd0_nodeVal*)node;
        if (node) {
            node->unk00 = 0;
            BSTArrayHeapAllocator_ctor((char*)&node->instances);
            BSTArrayBase_ctor((char*)&node->count);
        }
        Struct_14050acd0_nodeVal* nodeVal = (Struct_14050acd0_nodeVal*)node;  // src: GUESS (low)
        node->recordKey = recordKey;
        AllocFunctor f;  // src: GUESS (medium)
        f.vtbl = vtbl_1417e16e8;
        f.arr = this;
        unsigned at = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14050acd0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&this->treeGroups.size, (IAllocatorFunctor_14050acd0*)&f, this->treeGroups.capacity, 8);  // src: GUESS (low)
        if (at != 0xFFFFFFFFu)
            ((char**)this->treeGroups.data)[at] = (char*)node;
        BSScatterTable_InsertOrUpdate((char*)SCATTER_BODY(&this->nextGroup), &key, &nodeVal, &outVar);
        node->groupIndex = this->treeGroups.size - 1;
        f.vtbl = vtbl_1417e16e8;
        f.arr = &node->instances;
        BSTArrayBase_SetAllocSize(&node->count, &f, node->capacity, 0x4b, 0x14);
        node->unk24 = 0;
    }
    char* arr = (char*)&node->instances;  // src: GUESS (medium)
    AllocFunctor recordAllocator;  // src: GUESS (medium)
    recordAllocator.vtbl = vtbl_1417e16e8;
    recordAllocator.arr = arr;
    unsigned recordIndex = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14050acd0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&node->count, (IAllocatorFunctor_14050acd0*)&recordAllocator, node->capacity, 0x14);  // src: GUESS (low)
    if (recordIndex != 0xFFFFFFFFu) {
        char* data = *(char**)arr;  // src: GUESS (medium)
        Struct_14050acd0_dst* dst = (Struct_14050acd0_dst*)&((Struct_14050acd0_data_el*)data)[recordIndex];  // src: GUESS (medium)
        ((unsigned long long*)dst)[0] = ((unsigned long long*)record)[0];
        dst->unk08 = record->unk08;
        dst->unk10 = record->unk10;
    }
    Struct_14050acd0_elem* elem = (Struct_14050acd0_elem*)&((Struct_14050acd0_data_el*)(*(char**)arr))[(node->count - 1)];  // src: GUESS (medium)
    Struct_14050acd0_elem* elemVar = elem;  // src: GUESS (low)
    elem->flags &= 0xf8;
    unsigned lowKey = elem->instanceId & 0xffffff;  // src: GUESS (medium)
    BSTScatterTable_InsertOrUpdate_0ca30((char*)SCATTER_BODY(&this->instanceMap), &lowKey, &elemVar, &key);
    core1_tlsAllocTag = oldTag;
}

// sub_14050b550  name: BGSDistantTreeBlock::CompressInstance  // src: FO4_PDB (order: between 14050b2b0 and 14050bc00; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 108, here 141)
// Packs float fields of a1 into 16-bit values in a2 (via sub_140fde800), copies a 24-bit dword and a flag bit.
// static
void BGSDistantTreeBlock::CompressInstance(void* src__p, void* dst__p) {
    SKD_FN(14050b550);
    Struct_14050b550_src* src /* src: GUESS (medium) */ = (Struct_14050b550_src*)src__p;
    Struct_14050b550_dst* dst /* src: GUESS (medium) */ = (Struct_14050b550_dst*)dst__p;
    dst->posX = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(src->posX);
    dst->posY = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(src->posY);
    dst->posZ = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(src->posZ);
    dst->scale = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(src->scale);
    dst->unk0E = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(kFloat_1_copy10);
    dst->rotation = ((unsigned short (*)(float))ConvertFloatToHalfFloat)(src->rotation);
    dst->formId = src->formId & 0xFFFFFFu;
    // Low bit of the source flag byte goes into the packed flags byte of dst.
    unsigned char flagBit = src->flags & 1;  // src: GUESS (medium)
    unsigned char keptBits = dst->flags & 0xF8;  // src: GUESS (medium)
    dst->flags = (unsigned char)(flagBit | keptBits);
}

// sub_14050b5f0  name: BGSDistantTreeBlock::ExpandInstance  // src: FO4_PDB (order: between 14050b2b0 and 14050bc00; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 108, here 115)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14050b5f0: convert five u16 fields to floats, copy a 24-bit int and a flag byte into the output record.
// static
char BGSDistantTreeBlock::ExpandInstance(void* src__p, void* dst__p) {
    SKD_FN(14050b5f0);
    Struct_14050b5f0_src* src /* src: GUESS (medium) */ = (Struct_14050b5f0_src*)src__p;
    Struct_14050b5f0_dst* dst /* src: GUESS (medium) */ = (Struct_14050b5f0_dst*)dst__p;
    // Stores are not in source-field order: the fifth value goes to dst+0xC, not dst+0xA.
    float posX = Float16ToFloat32(src->posX);  // src: GUESS (low)
    dst->posX = posX;
    float posY = Float16ToFloat32(src->posY);  // src: GUESS (low)
    dst->posY = posY;
    float posZ = Float16ToFloat32(src->posZ);  // src: GUESS (low)
    dst->posZ = posZ;
    float f3 = Float16ToFloat32(src->scale);  // src: GUESS (low)
    dst->scale = f3;
    float f4 = Float16ToFloat32(src->rotation);  // src: GUESS (low)
    dst->rotation = f4;
    // Low 24 bits of the first dword only; the top byte is dropped.
    dst->formId = src->formId & 0xFFFFFFu;
    char flag = src->flags & 1;  // src: GUESS (medium)
    dst->isHidden = flag;
    return flag;  // src: GUESS (low)
}

// sub_14050bf50  name: BGSDistantTreeBlock::SetElementsEnabledFlag  // src: GUESS (confidence: low) (loops over holder array, sets or clears bit 0 of dword at +0xF4 on each element)
// sub_14050bf50: sets or clears bit 0 of dword at +0xF4 for each entry in the array
void BGSDistantTreeBlock::SetElementsEnabledFlag(bool enable) {
    SKD_FN(14050bf50);
    Container* self = (Container*)this;
    for (uint32_t i = 0; i < self->size; ++i) {
        Elem_14050bf50* elem = self->data[i]->elem;
        if (elem) {
            if (enable) {
                elem->flags |= 1u;
            } else {
                elem->flags &= ~1u;
            }
        }
    }
}
