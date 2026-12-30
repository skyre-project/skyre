// BSParticleShaderGeometryEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderGeometryEmitter.h
#include "types/NiNode.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/NiSkinData.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSParticleShaderGeometryEmitter.h"
#include "types/NiSkinInstance.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141535650_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141535650_arr_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_141535650_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141535650_table_el {
    unsigned char _pad_0[0x68];
    short parentIndex;                        // 68  src: GUESS (medium)
    unsigned char _pad_6A[0x16];        // 6A
};
}

namespace {
// Struct_141535650_partitionArr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141535650_partitionArr_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1405e1910_emitterSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1910_emitterSub {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e1910_emitterSub) == 0x18, "Struct_1405e1910_emitterSub layout");
}

namespace {
// Struct_141535650_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141535650_ptr {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xF8];
    char* boneEntries;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_141535650_ptr) == 0x138, "Struct_141535650_ptr layout");
}

namespace {
// Struct_141535650_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141535650_p0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141535650_p0) == 0x10, "Struct_141535650_p0 layout");
}

namespace {
// Struct_141535650_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141535650_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141535650_arr) == 0x18, "Struct_141535650_arr layout");
}

namespace {
// Struct_141535650_partitionArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141535650_partitionArr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141535650_partitionArr) == 0x18, "Struct_141535650_partitionArr layout");
}

// Opaque_141535650_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_child;

// Opaque_141535650_p0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_p0;

// Opaque_141535650_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_p1;

// Opaque_141535650_p30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_p30;

// Opaque_141535650_rtti1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_rtti1;

// Opaque_141535650_rtti2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141535650_rtti2;

namespace {
// Struct_141535650_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141535650_dst {
    void* firstRef;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* secondRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141535650_dst) == 0x18, "Struct_141535650_dst layout");
}

namespace {
// Struct_141535650_shaderProp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141535650_shaderProp {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141535650_shaderProp) == 0x40, "Struct_141535650_shaderProp layout");
}

namespace {
// Struct_141535650_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141535650_node {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x100];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141535650_node) == 0x128, "Struct_141535650_node layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1418fb530[];
extern "C" volatile long DAT_14331c620;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void sub_1405e1a20(void* p);
extern "C" void BSParticleShaderEmitter_dtor_355b0(NiRefObject* p);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4dc0[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void** BSFlattenedBoneRef_GetParent(void** self, BSTriShape* newObj);  // 141536510
namespace {
struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~AllocFunctorScope() {
        f.vftable = vtbl_1417e1408;
    }
};

struct NoResetFunctor {
    void* vftable;
    void* allocator;
    __forceinline NoResetFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~NoResetFunctor() {}
};

struct SubArrAlloc {
    char pad[0x10];
    __forceinline SubArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubArrAlloc() {}
};

struct SubArrBase {
    char pad[0x08];
    __forceinline SubArrBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubArrBase() {}
};

struct InnerArr {
    SubArrAlloc a;
    SubArrBase b;
    __forceinline InnerArr() {}
    __forceinline ~InnerArr() {}
};

struct OuterElem {
    void* p;
    InnerArr arr;
    __forceinline OuterElem() : p(nullptr), arr() {}
};

struct PairEntry {
    void* ptr;
    int32_t idx;
    int32_t pad;
};
}
namespace {
// Struct_1415359a0_node_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_node_3 {
    unsigned char _pad_0[0x7C];
    float unk7C;  // 7C
};
static_assert(sizeof(Struct_1415359a0_node_3) == 0x80, "Struct_1415359a0_node_3 layout");
}
namespace {
// Struct_1415359a0_boneNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_boneNode {
    unsigned char _pad_0[0x7C];
    float unk7C;  // 7C
};
static_assert(sizeof(Struct_1415359a0_boneNode) == 0x80, "Struct_1415359a0_boneNode layout");
}
namespace {
// Struct_1415359a0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_node_2 {
    unsigned char _pad_0[0x130];
    char* unk130;  // 130
};
static_assert(sizeof(Struct_1415359a0_node_2) == 0x138, "Struct_1415359a0_node_2 layout");
}
namespace {
// Struct_1415359a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415359a0_unk00) == 0x50, "Struct_1415359a0_unk00 layout");
}
namespace {
// Struct_1415359a0_boneEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_boneEntry {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x3C];          // 34  src: SHAPE (embedded object: address only)
    Struct_1415359a0_boneNode* unk70;   // 70
};
static_assert(sizeof(Struct_1415359a0_boneEntry) == 0x78, "Struct_1415359a0_boneEntry layout");
}
namespace {
struct Struct_1415359a0_node;
}
namespace {
// Struct_1415359a0_nptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_nptr {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1415359a0_nptr) == 0x8, "Struct_1415359a0_nptr layout");
}
namespace {
// Struct_1415359a0_subEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_subEntry {
    Struct_1415359a0_node* unk00;       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415359a0_subEntry) == 0x18, "Struct_1415359a0_subEntry layout");
}
namespace {
struct Struct_1415359a0_obj;
}
namespace {
// Struct_1415359a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_entry {
    Struct_1415359a0_obj* unk00;        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415359a0_entry) == 0x20, "Struct_1415359a0_entry layout");
}
namespace {
// Struct_1415359a0_geom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_geom {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x1A];
    unsigned short unk15A;  // 15A
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1415359a0_geom) == 0x160, "Struct_1415359a0_geom layout");
}
namespace {
// Struct_1415359a0_skinData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_skinData {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1415359a0_skinData) == 0x28, "Struct_1415359a0_skinData layout");
}
namespace {
// Struct_1415359a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_obj {
    Struct_1415359a0_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;  // 30
    unsigned char _pad_38[0x44];
    float unk7C;  // 7C
    unsigned char _pad_80[0x2C];
    float unkAC;  // AC
    unsigned char _pad_B0[0x44];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1415359a0_obj) == 0xF8, "Struct_1415359a0_obj layout");
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" float* sub_141536850(void* p);
extern "C" void NiPoint3_Unitize(void* v);
extern "C" float DAT_1420ced98[];
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}

// sub_1405e1910  name: BSParticleShaderGeometryEmitter::BSParticleShaderGeometryEmitter  // src: EXE (RTTI NiRefObject; stores vtbl_1417fffb8 as its own vptr)
BSParticleShaderGeometryEmitter* BSParticleShaderGeometryEmitter::Construct() {
    SKD_FN(1405e1910);
    BSParticleShaderGeometryEmitter* self /* src: GUESS (high) */ = this;
    *(void**)self = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    this->property = nullptr;
    *(unsigned int*)&self->emitterType = 0;
    *(unsigned int*)&self->alpha = 0x3F800000u;
    *(unsigned int*)&self->generateReminder = 0x3F000000u;
    *(unsigned int*)&self->maxParticleRatio = 0x3F800000u;
    this->textureAnims = 0;
    this->targetRoot = nullptr;
    *(void**)self = BSParticleShaderGeometryEmitter_vftable;
    // embedded sub-object at +0xEE0; its second part is constructed at +0x10
    Struct_1405e1910_emitterSub* emitterSub = (Struct_1405e1910_emitterSub*)&self->objects;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)emitterSub);
    BSTArrayBase_ctor((char*)&emitterSub->arraySize);
    return self;  // src: GUESS (low)
}

// sub_1405e1f80  name: BSParticleShaderGeometryEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GBSParticleShaderGeometryEmitter@@UAEPAXI@Z, matched by vtable slot 0x0 of BSParticleShaderGeometryEmitter)
BSParticleShaderGeometryEmitter* BSParticleShaderGeometryEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e1f80);
    sub_1405e1a20(&this->objects);
    NiAVObject* root = this->targetRoot;  // src: GUESS (medium)
    if (root && _InterlockedExchangeAdd((volatile long*)&root->_refCount, -1) == 1)
        root->DeleteThis();
    BSParticleShaderEmitter_dtor_355b0(this);
    if (flags & 1)
        operator_delete_sized(this, 0xf00);
    return this;
}

// sub_141535650  name: BSParticleShaderGeometryEmitter::CollectObjects  // src: LE_MAP (?CollectObjects@BSParticleShaderGeometryEmitter@@UAEXPAVNiAVObject@@GGP6A_NABVBSFixedString@@@Z@Z, matched by vtable slot 0x4 of BSParticleShaderGeometryEmitter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141535650: collects geometry/partition data from a scene graph subtree into this+0xEE0
void BSParticleShaderGeometryEmitter::CollectObjects(NiObject* sceneObj /* src: GUESS (medium) */, uint16_t maxDepth /* src: GUESS (low) */, uint16_t depth /* src: GUESS (low) */, bool (*filter)(void*) /* src: GUESS (low) */) {
    SKD_FN(141535650);
    if (!sceneObj)
        return;
    if (maxDepth != 0 && depth >= maxDepth)
        return;

    BSTriShape* geomObj = (BSTriShape*)sceneObj->AsGeometry();  // src: GUESS (medium)
    if (geomObj) {
        BSShaderProperty* shaderProp = geomObj->shaderProperty;  // src: GUESS (medium)
        if (!shaderProp)
            return;
        Opaque_141535650_rtti1* rtti1 = (Opaque_141535650_rtti1*)((NiObject*)shaderProp)->GetRTTI();
        if (rtti1 != (void*)BSLightingShaderProperty_ms_RTTI) {
            Opaque_141535650_rtti2* rtti2 = (Opaque_141535650_rtti2*)((NiObject*)shaderProp)->GetRTTI();
            if (rtti2 != (void*)BSEffectShaderProperty_ms_RTTI)
                return;
            if ((*(unsigned int*)&shaderProp->flags & 0x4000000u) == 0)
                return;
        }

        Struct_141535650_arr* arr = (Struct_141535650_arr*)&this->objects;
        unsigned allocIdx;  // src: GUESS (low)
        {
            AllocFunctorScope af(((char*)arr));
            allocIdx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &af.f, arr->capacity, 0x20u);  // src: GUESS (low)
        }
        if (allocIdx != 0xFFFFFFFFu) {
            char* elem = (char*)&((Struct_141535650_arr_el*)(*(char**)arr))[(size_t)allocIdx];  // src: GUESS (low)
            new (elem) OuterElem();
        }

        char* elem = (char*)&((Struct_141535650_arr_el*)(*(char**)arr))[(size_t)allocIdx];  // src: GUESS (low)
        BSFlattenedBoneRef_GetParent((void**)elem, geomObj);

        NiSkinInstance* skin = geomObj->skinInstance;  // src: GUESS (medium)
        if (!skin)
            return;
        NiSkinData* skinData = skin->skinData;
        if (!skinData)
            return;
        unsigned partitionCount = skinData->bones;  // src: GUESS (medium)
        if (!partitionCount)
            return;

        Struct_141535650_partitionArr* partitionArr = (Struct_141535650_partitionArr*)(elem + 8);  // src: GUESS (low)
        {
            NoResetFunctor rf(((char*)partitionArr));  // src: GUESS (low)
            BSTArrayBase_SetAllocSize((unsigned*)&partitionArr->count, (void***)&rf, partitionArr->capacity, partitionCount, 0x20);  // src: GUESS (low)
        }

        for (unsigned i = 0; i < partitionCount; ++i) {
            PairEntry entry0;  // src: GUESS (low)
            entry0.ptr = nullptr;
            entry0.idx = -1;
            PairEntry entry1;  // src: GUESS (low)
            entry1.ptr = nullptr;
            entry1.idx = -1;

            if (skin->GetFlattenedBoneReference(i, &entry0) && entry0.ptr) {
                if (entry0.idx >= 0) {
                    char* table = ((Struct_141535650_ptr*)entry0.ptr)->boneEntries;  // src: GUESS (low)
                    entry1.idx = *(int16_t*)&((Struct_141535650_table_el*)table)[(int64_t)entry0.idx].parentIndex;
                    entry1.ptr = entry0.ptr;
                } else {
                    Opaque_141535650_p30* fallbackPtr = (Opaque_141535650_p30*)((Struct_141535650_ptr*)entry0.ptr)->parent;  // src: GUESS (low)
                    entry1.ptr = fallbackPtr;
                    if (!fallbackPtr)
                        continue;
                }

                __m128i entryCopy = _mm_loadu_si128((const __m128i*)&entry0);  // src: GUESS (low)
                unsigned subIdx;
                {
                    AllocFunctorScope partitionScope(((char*)partitionArr));  // src: GUESS (low)
                    subIdx = BSTArrayBase_AddUninitialized((unsigned*)&partitionArr->count, &partitionScope.f, partitionArr->capacity, 0x20u);  // src: GUESS (low)
                }
                if (subIdx != 0xFFFFFFFFu) {
                    Struct_141535650_dst* dst = (Struct_141535650_dst*)&((Struct_141535650_partitionArr_el*)(*(char**)partitionArr))[(size_t)subIdx];  // src: GUESS (low)
                    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)&entry1));
                    Opaque_141535650_p0* firstRef = (Opaque_141535650_p0*)dst->firstRef;
                    if (firstRef)
                        _InterlockedIncrement((volatile long*)((Struct_141535650_p0*)firstRef)->refCount);
                    _mm_storeu_si128((__m128i*)&dst->secondRef, entryCopy);
                    Opaque_141535650_p1* secondRef = (Opaque_141535650_p1*)dst->secondRef;
                    if (secondRef)
                        _InterlockedIncrement((volatile long*)((Struct_141535650_p0*)secondRef)->refCount);
                }
            }
        }
    } else {
        NiNode* node = sceneObj->AsNode();
        if (!node)
            return;
        const char* name = node->name.data;
        if (name && strncmp(name, "Bip", 3) == 0)
            return;
        if (filter && filter(&*(void**)&node->name.data))
            return;

        uint16_t numChildren = node->children.freeIdx;
        if (numChildren != 0) {
            uint16_t nextDepth = depth + 1;
            unsigned i = 0;
            do {
                Opaque_141535650_child* child = (Opaque_141535650_child*)((void**)node->children.data)[(size_t)i];
                this->CollectObjects((NiAVObject*)child, maxDepth, nextDepth, (void*)filter);
                ++i;
            } while (i < node->children.freeIdx);
        }
    }
}

// sub_141535970  name: BSParticleShaderGeometryEmitter::GetObjectCount  // src: COMMONLIB (vtable slot 0x5)
unsigned int BSParticleShaderGeometryEmitter::GetObjectCount() {
    SKD_FN(141535970);
    return this->objects.size;
}
