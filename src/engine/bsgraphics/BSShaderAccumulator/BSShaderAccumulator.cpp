// BSShaderAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderAccumulator.h
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BSShaderLightData.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSBatchRenderer.h"
#include <string.h>
#include <intrin.h>
#include <windows.h>
#include "types/BSGeometry.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/BSShaderProperty.h"
#include <stdint.h>
#include <math.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include <stddef.h>
#include <new>
#include "types/BSTriShape.h"
#include "types/Struct_1415205c0.h"
#include "types/BSSpinLockState.h"
#include "types/Struct_141555820.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/BSFadeNode.h"
#include "types/Struct_14155dec0.h"

namespace {
// Struct_14151ee90_DAT_1433d4b20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14151ee90_DAT_1433d4b20_el {
    unsigned char finishFunc[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141520f70_slot: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_141520f70_slot {
    unsigned char _pad_0[0x4];
    unsigned int occlusionQuery;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float percentVisible;                        // 0C  src: GUESS (medium)
    int pixelCount;                          // 10  src: GUESS (medium)
    int failCount;                          // 14  src: GUESS (medium)
};
}

namespace {
// Struct_14151e2f0_skin: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14151e2f0_skin {
    unsigned char _pad_0[0x98];
    signed char visiblePartitions;  // 98  src: GUESS (low) (field of BSDismemberSkinInstance)
};
static_assert(sizeof(Struct_14151e2f0_skin) == 0x99, "Struct_14151e2f0_skin layout");
}

namespace {
// Struct_14151e4e0_lightData_2: the part of an object this function uses; src: SHAPE (a view, used as BSShaderPropertyLightData by the code it comes from or goes to, field names from there)
struct Struct_14151e4e0_lightData_2 {
    unsigned char _pad_0[0x20];
    unsigned char lightListChanged;  // 20
};
static_assert(sizeof(Struct_14151e4e0_lightData_2) == 0x21, "Struct_14151e4e0_lightData_2 layout");
}

namespace {
// Struct_14151e9c0_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14151e9c0_extra {
    unsigned char _pad_0[0x20];
    char lightListChanged;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e9c0_extra) == 0x21, "Struct_14151e9c0_extra layout");
}

namespace {
// Struct_14151e4e0_lightData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e4e0_lightData {
    unsigned char _pad_0[0x20];
    unsigned char lightDataByte;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14151e4e0_lightData) == 0x21, "Struct_14151e4e0_lightData layout");
}

namespace {
// Struct_1415212d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415212d0_entry {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415212d0_entry) == 0x10, "Struct_1415212d0_entry layout");
}

namespace {
struct Struct_14151e940_node;
}
namespace {
// Struct_14151e940_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e940_list {
    Struct_14151e940_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e940_list) == 0x8, "Struct_14151e940_list layout");
}

namespace {
struct Struct_14151e4e0_node;
struct Struct_14151e4e0_pass;
struct Struct_14151e9c0_cur;
struct Struct_14151eba0_node;
struct Struct_14151ec10_node;
}

// Opaque_14151dea0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151dea0_table;

// Opaque_14151e180_o3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151e180_o3;

namespace {
// Struct_14151e4e0_additionalPasses: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e4e0_additionalPasses {
    Struct_14151e4e0_pass* pass;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14151e4e0_additionalPasses) == 0x8, "Struct_14151e4e0_additionalPasses layout");
}

namespace {
// Struct_14151e4e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e4e0_node {
    unsigned char _pad_0[0x18];
    unsigned int passEnum;                 // 18  src: GUESS (medium)
    unsigned char accumulationHint;                // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0xB];
    Struct_14151e4e0_node* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e4e0_node) == 0x30, "Struct_14151e4e0_node layout");
}

namespace {
// Struct_14151e4e0_pass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e4e0_pass {
    unsigned char _pad_0[0x1C];
    unsigned char accumulationHint;  // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0xB];
    Struct_14151e4e0_pass* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e4e0_pass) == 0x30, "Struct_14151e4e0_pass layout");
}

namespace {
// Struct_14151e4e0_passList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e4e0_passList {
    Struct_14151e4e0_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e4e0_passList) == 0x8, "Struct_14151e4e0_passList layout");
}

namespace {
// Struct_14151e9c0_childObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e9c0_childObj {
    unsigned char _pad_0[0x1B0];
    void* unk1B0;  // 1B0
};
static_assert(sizeof(Struct_14151e9c0_childObj) == 0x1B8, "Struct_14151e9c0_childObj layout");
}

namespace {
// Struct_14151e9c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e9c0_cur {
    unsigned char _pad_0[0x18];
    unsigned int technique;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    Struct_14151e9c0_cur* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e9c0_cur) == 0x30, "Struct_14151e9c0_cur layout");
}

namespace {
// Struct_14151e9c0_subject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e9c0_subject {
    unsigned char _pad_0[0x30];
    unsigned char flags;  // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14151e9c0_subject) == 0x38, "Struct_14151e9c0_subject layout");
}

namespace {
// Struct_14151eba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151eba0_node {
    unsigned char _pad_0[0x18];
    unsigned int technique;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    Struct_14151eba0_node* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151eba0_node) == 0x30, "Struct_14151eba0_node layout");
}

namespace {
// Struct_14151eba0_nodeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151eba0_nodeList {
    Struct_14151eba0_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151eba0_nodeList) == 0x8, "Struct_14151eba0_nodeList layout");
}

namespace {
// Struct_14151ec10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151ec10_node {
    unsigned char _pad_0[0x18];
    unsigned int technique;                 // 18  src: GUESS (low)
    unsigned char nodeType;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0xB];
    Struct_14151ec10_node* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151ec10_node) == 0x30, "Struct_14151ec10_node layout");
}

namespace {
// Struct_14151ec10_renderPasses: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151ec10_renderPasses {
    Struct_14151ec10_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151ec10_renderPasses) == 0x8, "Struct_14151ec10_renderPasses layout");
}

namespace {
// Struct_14151e940_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e940_node {
    unsigned char _pad_0[0x18];
    unsigned int passEnum;  // 18  src: GUESS (low) (field of BSRenderPass)
    unsigned char _pad_1C[0xC];
    void* next;  // 28  src: GUESS (low) (field of BSRenderPass)
};
static_assert(sizeof(Struct_14151e940_node) == 0x30, "Struct_14151e940_node layout");
}

namespace {
// Struct_14151e9c0_it: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e9c0_it {
    unsigned char _pad_0[0x1C];
    unsigned char accumulationHint;  // 1C  src: GUESS (low)
    unsigned char _pad_1D[0xB];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e9c0_it) == 0x30, "Struct_14151e9c0_it layout");
}

namespace {
// Struct_14151e9c0_linked_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14151e9c0_linked::unk70; used as BSShaderPropertyLightData by the code it comes from or goes to, field names from there)
struct Struct_14151e9c0_linked_unk70 {
    unsigned char _pad_0[0x20];
    char lightListChanged;  // 20
};
static_assert(sizeof(Struct_14151e9c0_linked_unk70) == 0x21, "Struct_14151e9c0_linked_unk70 layout");
}

namespace {
// Struct_14151e9c0_linked: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSShaderProperty at the same offsets
struct Struct_14151e9c0_linked {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    Struct_14151e9c0_linked_unk70* lightData;  // 70
};
static_assert(sizeof(Struct_14151e9c0_linked) == 0x78, "Struct_14151e9c0_linked layout");
}

namespace {
// Struct_14151e9c0_refBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e9c0_refBytes {
    void* unk00;  // 00
    unsigned char _pad_8[0x114];
    float boundRadius;                       // 11C  src: GUESS (low)
    Struct_14151e9c0_subject* alphaProperty;   // 120  src: GUESS (low) (field of BSGeometry)
};
static_assert(sizeof(Struct_14151e9c0_refBytes) == 0x128, "Struct_14151e9c0_refBytes layout");
}

namespace {
// Struct_14151e9c0_nodeBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e9c0_nodeBytes {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned long long nodeFlags;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x30];
    Struct_14151e9c0_extra* lightData;  // 70  src: GUESS (low) (field of BSShaderProperty)
    unsigned char _pad_78[0x8];
    unsigned int lastAccumulatedFrameCount;  // 80  src: GUESS (low) (field of BSShaderProperty)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14151e9c0_nodeBytes) == 0x88, "Struct_14151e9c0_nodeBytes layout");
}
extern "C" void NiAlphaAccumulator_ctor(BSShaderAccumulator* self);  // 140f0f370
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSBatchRenderer* BSBatchRenderer_ctor(long long, unsigned int);  // 14155e1c0
extern "C" long _tls_index;
extern "C" char DAT_141b3f0c0[];
extern "C" char DAT_141b3f040[];
extern "C" char DAT_141b3f080[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct FadeNodeMap {  // NiTPointerMap
    void* vtable;                       // 00
    unsigned int numBuckets;            // 08
    void** buckets;                     // 10
    unsigned int numItems;              // 18
};

// The module's allocation tag for as long as this lives.
struct AllocTagScope {
    ModuleTlsBlock* block;
    unsigned saved;
    __forceinline explicit AllocTagScope(unsigned tag) : block(((ModuleTlsBlock**)__readgsqword(0x58))[_tls_index]), saved(block->memContext) { block->memContext = tag; }
    __forceinline ~AllocTagScope() { block->memContext = saved; }
};

__forceinline void* Allocate(size_t bytes) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
}

__forceinline void ConstructMap(FadeNodeMap* map) {
    map->vtable = BSMapBase_BSFadeNode_Ptr_int_vftable;  // the base class's
    map->numBuckets = 37;
    map->numItems = 0;
    map->buckets = (void**)Allocate(map->numBuckets * sizeof(void*));
    memset(map->buckets, 0, map->numBuckets * sizeof(void*));
    map->vtable = BSMap_BSFadeNode_Ptr_int_vftable;
}

__forceinline void Clear(clib::BSShaderAccumulator__SunOcclusionTest& test) {
    test.occlusionQuery = nullptr;
    test.waiting = false;
    test.percentOccluded = 0.0f;
    test.pixelCount = 0;
    test.frameCount = 0;
}
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void BSMap_BSFadeNode_const_unsigned_int_dtor(void* p);  // 141521980
extern "C" void sub_1410106a0();
extern "C" void NiAlphaAccumulator_dtor_0f3b0(void** a);  // 140f0f3b0
extern "C" char DAT_143331f40[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

__forceinline void RelRef(void* p) {
    RefObj* o = (RefObj*)p;
    refs::Release((NiRefObject*)p);
}

__forceinline void DropSlot(void** slot) {
    void* o = *slot;
    if (o) {
        *slot = 0;
        RelRef(o);
    }
}

struct TlsSave {
    int* p;
    int old;
    __forceinline TlsSave(int* q, int v) : p(q), old(*q) { *q = v; }
    __forceinline ~TlsSave() { *p = old; }
};
}
extern "C" void* DAT_1433d4a20[];
extern "C" char DAT_14331d760[];
extern "C" void sub_141561630(char* a, char* b, char* c);
extern "C" void BSBatchRenderer_RegisterPassGeometryGroup(BSBatchRenderer* self, void* item, int index, bool atHead);  // 141561610
extern "C" char DAT_143435be8[];
extern "C" unsigned int DAT_1433363f4;
extern "C" void BSShaderManager_SetRenderMode(int);  // 1414ec290
extern "C" long long BSShaderAccumulator_RenderBatches_1ef40(BSShaderAccumulator*, unsigned int);  // 14151ef40
extern "C" char DAT_1433d4b20[];
extern "C" void NiAccumulator_FinishAccumulating(char* a);  // 140f1ede0
extern "C" int sub_1410106f0(void* a, void* b, int c, bool d);
extern "C" void BSBatchRenderer_ReturnPassListNodeToPool(void*, void*);  // 1415613c0
extern "C" long long sub_14155ee00(BSBatchRenderer*);
extern "C" char DAT_1436939f0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_141561780(void*, long long);
// Opaque_141521440_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141521440_object;
struct MemoryManager;
struct NiAVObject;
struct NiNode;
struct NiUpdateData;
struct Node;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" void* NiObjectNET_SetName(void*, void*);  // 140eeac80
// 140eeac80
namespace {
struct TmpGuard {
    void** p;
    ~TmpGuard() { BSFixedString_Release(p); }
};
}
struct BSRenderPass;
struct BSShader;
struct BSShaderProperty;
struct BSSpinLockState;
struct BSTriShape;
namespace {
// Struct_1415215b0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415215b0_next {
    long long next;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1415215b0_next) == 0x18, "Struct_1415215b0_next layout");
}
extern "C" long long BSBatchRenderer_EndPass(int);  // 1415608d0
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext(void*);  // 141555990
extern "C" void* BSShader_MakeRenderPass(BSShader*, BSShaderProperty*, BSTriShape*, int, unsigned char, void*);  // 141555820
extern "C" long long BSBatchRenderer_RenderPassImmediately(BSRenderPass*, unsigned int, unsigned char, unsigned int);  // 141560340
extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass*);  // 141555920
struct NiObject;
namespace {
// Struct_14151e430_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151e430_recursiveLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e430_recursiveLock) == 0x8, "Struct_14151e430_recursiveLock layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int VisitNodeTreeRecursive_21890(NiObject* a, void* b);  // 141521890
namespace {
struct LockArg {
    void* p;
    char b;
};
struct Guard {
    void* p;
    Guard(void* lk) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~Guard() {}
};
}
// sub_14151ed40: vtable-dispatch lookup on a3, then walks the result list calling sub_141561610 for entries with type 6/7.
struct BSBatchRenderer;
namespace {
// Struct_14151ed40_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151ed40_list {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151ed40_list) == 0x8, "Struct_14151ed40_list layout");
}
// Opaque_14151ed40_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151ed40_arg2;
namespace {
// Struct_14151ed40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151ed40_entry {
    unsigned char _pad_0[0x18];
    int passEnum;                          // 18  src: GUESS (medium)
    unsigned char accumulationHint;                // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0xB];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151ed40_entry) == 0x30, "Struct_14151ed40_entry layout");
}
namespace {
// Struct_1415210e0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415210e0_entry {
    unsigned char _pad_0[0x14];
    unsigned char unk14;  // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1415210e0_entry) == 0x18, "Struct_1415210e0_entry layout");
}
extern "C" long long BSBatchRenderer_GeometryGroup_Render(Struct_14155dec0* obj, unsigned int a);  // 14155df50

// sub_14151dea0  name: BSShaderAccumulator::BSShaderAccumulator  // src: LE_MAP (??0BSShaderAccumulator@@QAE@W4BATCHRENDERER_CREATION_MODE@BSShaderManager@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSShaderAccumulator::Ctor)
// Collects what a frame draws. Starts with an empty table of fade nodes, a batch renderer of its own and the sun counted as fully visible.
// locals: src: GUESS (confidence: high) (named from their use)
BSShaderAccumulator* BSShaderAccumulator::Construct(unsigned int maxPasses /* src: GUESS (low) */) {
    SKD_FN(14151dea0);
    NiAlphaAccumulator_ctor(this);
    *(void**)this = BSShaderAccumulator_vftable;
    for (clib::BSShaderAccumulator__SunOcclusionTest& test : this->sunOcclusionTests) Clear(test);
    ConstructMap((FadeNodeMap*)this->fadeNodeMap);
    this->unk108 = nullptr;
    this->silhouetteColor = {0.0f, 0.0f, 0.0f, 0.0f};
    this->shadowLight = nullptr;
    this->eyePosition = {0.0f, 0.0f, 0.0f};
    this->useShadowMask[0] = 0;

    AllocTagScope tag(0x20);
    this->unkB8 = 1;
    this->unkBA = true;
    this->waitingForSunQuery = false;
    this->sunPixelCount = 0;
    this->percentSunOccludedStored = 1.0f;
    for (clib::BSShaderAccumulator__SunOcclusionTest& test : this->sunOcclusionTests) Clear(test);
    this->unk110 = 0;
    this->unk114 = false;
    void* const memory = Allocate(sizeof(BSBatchRenderer));
    this->batchRenderer = memory ? BSBatchRenderer_ctor((long long)memory, maxPasses) : nullptr;
    this->renderMode = 0;
    if (NiRefObject* const old = (NiRefObject*)this->shadowLight) {  // always null here: an assignment to a smart pointer
        this->shadowLight = nullptr;
        refs::Release(old);
    }

    this->drawDecals = true;
    this->drawBlendedDecals = false;
    this->silhouetteColor = {0.3f, 0.3f, 0.3f, 1.0f};
    this->worldGeometry = false;
    this->firstPerson = false;
    this->shadowLightNumber = 0;
    this->shadowLightMaskBit = 0;
    this->unk168 = 0;
    this->eyePosition = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    this->unk12A = false;
    this->isDirectionalShadowMap = false;
    return this;
}

// sub_14151e180  name: BSShaderAccumulator::~BSShaderAccumulator  // src: LE_MAP (??1BSShaderAccumulator@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSShaderAccumulator dtor body: resets vptr, releases owned refs, restores TLS tag, tail-calls base dtor.
void BSShaderAccumulator::Destruct() {
    SKD_FN(14151e180);
    void** obj /* src: GUESS (medium) */ = (void**)this;
    BSShaderAccumulator* self = (BSShaderAccumulator*)obj;  // src: GUESS (medium)
    *obj = BSShaderAccumulator_vftable;  // resets vptr to BSShaderAccumulator vtable
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tlsSlot = (int*)(*ARRAY_ELEMENT(char*, tls, (unsigned long)g_tls_index) + 0x768);  // src: GUESS (medium)
    {
        TlsSave g(tlsSlot, 0x20);
        DropSlot(&self->unk108);
        void** slot = (void**)self->sunOcclusionTests;  // src: GUESS (medium)
        s64 remaining = 3;  // src: GUESS (high)
        do {
            if (*slot) {
                ((void (*)(void*))sub_1410106a0)(BSGraphics_gRenderer);
                *slot = 0;
            }
            slot += 3;
            --remaining;
        } while (remaining);
        void** batch = (void**)self->batchRenderer;  // src: GUESS (medium)
        if (batch)
            ((PolymorphicObject*)batch)->DeletingDtor(1);
        DropSlot(&self->shadowLight);
    }
    NiRefObject* lightRef = (NiRefObject*)self->shadowLight;  // src: GUESS (medium)
    if (lightRef)
        RelRef(lightRef);
    Opaque_14151e180_o3* heldRef = (Opaque_14151e180_o3*)self->unk108;  // src: GUESS (medium)
    if (heldRef)
        RelRef(heldRef);
    // BSTScatterTable<BSFadeNode> dtor on the fade node map
    BSMap_BSFadeNode_const_unsigned_int_dtor(self->fadeNodeMap);
    return NiAlphaAccumulator_dtor_0f3b0(obj);
}

// sub_14151e2f0  name: BSShaderAccumulator::ProcessGeometry  // src: GUESS (confidence: medium) (gates on shaderProperty and skin/renderer data, dispatches via per-pass function table, then updates)
// sub_14151e2f0: gated dispatch via DAT_1433d4a20[a1[0x54]], then update of flags at target+0x1c from a1[0x58]/a1[0x59].
char BSShaderAccumulator::ProcessGeometry(BSGeometry* geometry /* src: GUESS (high) */, char* passData /* src: GUESS (low) */) {
    SKD_FN(14151e2f0);
    BSShaderAccumulator* accumulator /* src: GUESS (medium) */ = this;
    Struct_14151e2f0_skin* skin = (Struct_14151e2f0_skin*)geometry->skinInstance;  // src: GUESS (medium)
    if (skin && (char*)((NiObject*)skin)->GetRTTI() == BSDismemberSkinInstance_ms_RTTI && !skin->visiblePartitions)
        return 1;
    BSShaderProperty* shader = geometry->shaderProperty;  // src: GUESS (medium)
    if (!shader || (!geometry->rendererData && !geometry->skinInstance && !geometry->AsParticlesGeom() && geometry->type != 0xB)) {
        return 1;
    }
    char dispatchResult = ((char (*)(int*, char*, char*, char*))g_BSShaderManager_Initialize_data_2[(int)accumulator->renderMode])((int*)accumulator, (char*)geometry, (char*)shader, passData);  // src: GUESS (low)
    int updateMode = accumulator->shadowLightNumber;  // src: GUESS (medium)
    int updateFlags = accumulator->shadowLightMaskBit;  // src: GUESS (medium)
    if (updateMode) {
        // Re-read geometry->shaderProperty: the dispatch above may have changed it.
        BSShaderLightData* flagTarget = (BSShaderLightData*)geometry->shaderProperty->lightData;  // src: GUESS (medium)
        if (flagTarget) {
            if (updateMode == 0xFFFF)
                flagTarget->renderPassFlags = 0;
            else
                *(int*)&flagTarget->renderPassFlags |= updateFlags;
        }
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_14151e3f0  name: BSShaderAccumulator::FinishAccumulating  // src: COMMONLIB (vtable slot 0x26: void FinishAccumulating() override)
// sub_14151e3f0: calls vfunc 0x150 on this, then tail-calls vfunc 0x158 forwarding a 32-bit arg.
void BSShaderAccumulator::FinishAccumulating(unsigned int renderFlags /* src: GUESS (medium) */) {
    SKD_FN(14151e3f0);
    ((void (*)(void*, unsigned int))(*(const BSShaderAccumulator_vtbl**)this)->FinishAccumulatingPreResolveDepth)(this, renderFlags);
    return (void)(((long long (*)(void*, unsigned int))(*(const BSShaderAccumulator_vtbl**)this)->FinishAccumulatingPostResolveDepth)(this, renderFlags));
}

// sub_14151e4e0  name: BSShaderAccumulator::RegisterObject  // src: GUESS (confidence: medium) (takes geometry and shader property, gathers render passes via GetRenderPasses, dispatches each pass )
// sub_14151e4e0: dispatches render pass nodes by type to accumulators
bool BSShaderAccumulator::RegisterObject(BSGeometry* geometry /* src: GUESS (high) */, BSShaderProperty* shaderProperty /* src: GUESS (high) */, char* context /* src: GUESS (low) */) {
    SKD_FN(14151e4e0);
    uint64_t flags = shaderProperty->flags;
    if (((flags & 0x4000000ULL) > 0 || (flags & 0x8000000ULL) > 0) && !*(uint8_t*)&this->drawDecals) {
        if (!*(uint8_t*)&this->drawBlendedDecals)
            return true;
        if ((flags & 0x100000000ULL) <= 0)
            return true;
        if ((flags & 0x40000ULL) <= 0)
            return true;
        NiAlphaProperty* alphaProp = geometry->alphaProperty;  // src: GUESS (medium)
        if (!alphaProp || (*(uint8_t*)&alphaProp->alphaFlags & 1) == 0)
            return true;
    }

    if (*(uint8_t*)&this->firstPerson) {
        char* rtti = (char*)shaderProperty->GetRTTI();  // src: GUESS (medium)
        if (rtti == g_SetShaderPropertyValueRecursive_data)
            return true;
    }

    BSMultiIndexTriShape* multiIndex = geometry->AsMultiIndexTriShape();  // src: GUESS (high)
    uint8_t lightDataByte = 0;  // src: GUESS (medium)
    if (multiIndex) {
        Struct_14151e4e0_lightData* lightData = (Struct_14151e4e0_lightData*)*(char**)&shaderProperty->lightData;  // src: GUESS (medium)
        if (lightData)
            lightDataByte = lightData->lightDataByte;
    }

    Struct_14151e4e0_passList* passList = (Struct_14151e4e0_passList*)shaderProperty->GetRenderPasses(geometry, this->renderMode, this);  // src: GUESS (medium)
    if (passList) {
        Struct_14151e4e0_node* node = passList->head;
        if (node) {
            do {
                if (node->passEnum != 0) {
                    switch (node->accumulationHint) {
                    case 1:
                        sub_141561630((char*)this->batchRenderer, (char*)node, context);
                        break;
                    case 2:
                        if (*(uint8_t*)&this->drawDecals)
                            BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 3, true);
                        break;
                    case 3:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 4, false);
                        break;
                    case 4:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 5, false);
                        break;
                    case 5:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 6, false);
                        break;
                    case 6:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 0, false);
                        break;
                    case 7:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 1, false);
                        break;
                    case 9:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 7, false);
                        break;
                    case 11:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 9, false);
                        break;
                    case 13:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 10, false);
                        break;
                    case 14:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 11, false);
                        break;
                    case 15:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 8, false);
                        break;
                    case 16:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 12, false);
                        break;
                    case 17:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 13, false);
                        break;
                    case 18:
                        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 13, true);
                        break;
                    default: {
                        BSBatchRenderer* acc = this->batchRenderer;
                        // retail loads the pass count (node+0x18) into r8d for the loop test and leaves it there:
                        // the accumulator's vfunc +0x10 receives it as its third argument
                        acc->RegisterPassUnsorted(node, node->passEnum);
                        break;
                    }
                    }
                }
                node = node->next;
            } while (node);

            if (multiIndex) {
                BSShaderProperty* additionalProperty = multiIndex->additionalShaderProperty;  // src: GUESS (low)
                if (additionalProperty) {
                    // lightData byte is copied into the additional property's light data
                    ((Struct_14151e4e0_lightData_2*)additionalProperty->lightData)->lightListChanged = lightDataByte;
                    Struct_14151e4e0_additionalPasses* additionalPasses = (Struct_14151e4e0_additionalPasses*)additionalProperty->GetRenderPasses(geometry, this->renderMode, this);  // src: GUESS (medium)
                    if (additionalPasses) {
                        Struct_14151e4e0_pass* pass = additionalPasses->pass;  // src: GUESS (medium)
                        if (pass) {
                            do {
                                pass->accumulationHint = 12;
                                BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, pass, 2, true);
                                pass = pass->next;
                            } while (pass);
                        }
                    }
                }
            }
        }
    }

    return true;
}

// sub_14151e940  name: BSShaderAccumulator::FinishAccumulatingAppendLitPassesUngrouped  // src: COMMUNITY (CrashLogger; the code agrees: gets render passes and registers them all unsorted, no groups)
char BSShaderAccumulator::FinishAccumulatingAppendLitPassesUngrouped_1e940(void* key /* src: GUESS (low) */, unsigned int* target /* src: GUESS (low) */) {
    SKD_FN(14151e940);
    Struct_14151e940_list* list = (Struct_14151e940_list*)((BSShaderProperty*)target)->GetRenderPasses((BSGeometry*)key, this->renderMode, this);  // src: GUESS (low)
    target[0x20] = g_BSGraphics_Renderer_End_count;
    if (list) {
        for (Struct_14151e940_node* node = list->head; node; node = (Struct_14151e940_node*)node->next) {  // src: GUESS (low)
            if (node->passEnum)
                this->batchRenderer->RegisterPassUnsorted(node, node->passEnum);  // retail r8d = [rbx+0x18] (loaded before test, still live at call)
        }
    }
    return 1;
}

// sub_14151e9c0  name: BSShaderAccumulator::RegisterObject_LocalMap  // src: LE_MAP (?RegisterObject_LocalMap@BSShaderAccumulator@@SA_NPAV1@PAVNiGeometry@@PAVBSShaderProperty@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 4.9)
// sub_14151e9c0: gated visitor over a3's child list, dispatching through a1/a2/a3 vtables, returns 1.
char BSShaderAccumulator::RegisterObject_LocalMap(void* ref /* src: GUESS (low) */, void* node /* src: GUESS (low) */) {
    SKD_FN(14151e9c0);
    Struct_14151e9c0_refBytes* refBytes = (Struct_14151e9c0_refBytes*)ref;  // src: GUESS (low)
    Struct_14151e9c0_nodeBytes* nodeBytes = (Struct_14151e9c0_nodeBytes*)node;  // src: GUESS (low)
    // Early out: ref is beyond the 50.0 distance threshold, so skip the visit.
    if (50.0f > refBytes->boundRadius)
        return 1;
    unsigned long long nodeFlags = nodeBytes->nodeFlags;  // src: GUESS (medium)
    Struct_14151e9c0_subject* subject = 0;  // src: GUESS (low)
    if ((nodeFlags & 0x4000000000000ULL) == 0 && (((nodeFlags & 0x4000000) == 0 && (nodeFlags & 0x8000000) == 0) || ((char*)this)[0x12c] || (((char*)this)[0x12d] && (nodeFlags & 0x100000000ULL) != 0 && (nodeFlags & 0x40000) != 0 && (subject = refBytes->alphaProperty) != 0 && (subject->flags & 1) != 0)) && (!((char*)this)[0x128] || (char*)(*(void* (**)(void*))(*(char**)node + 0x10))(node) != g_SetShaderPropertyValueRecursive_data)) {
        char savedFlag = 0;  // src: GUESS (low)
        BSMultiIndexTriShape* childObj = ((BSGeometry*)ref)->AsMultiIndexTriShape();  // src: GUESS (low)
        if (childObj) {
            Struct_14151e9c0_extra* extra = nodeBytes->lightData;  // src: GUESS (low)
            if (extra)
                savedFlag = extra->lightListChanged;
        }
        s64* list = (s64*)((BSShaderProperty*)node)->GetRenderPasses_LocalMap((BSGeometry*)ref, this->renderMode, this);  // src: GUESS (low)
        nodeBytes->lastAccumulatedFrameCount = (g_BSGraphics_Renderer_End_count);
        if (list) {
            Struct_14151e9c0_cur* cur = (Struct_14151e9c0_cur*)(*list);  // src: GUESS (medium)
            if (cur) {
                do {
                    BSBatchRenderer* sink = this->batchRenderer;  // src: GUESS (low)
                    sink->RegisterPassUnsorted(cur, cur->technique);
                    cur = cur->next;
                } while (cur);
                if (childObj) {
                    Struct_14151e9c0_linked* linked = (Struct_14151e9c0_linked*)childObj->additionalShaderProperty;  // src: GUESS (low)
                    if (linked) {
                        linked->lightData->lightListChanged = savedFlag;
                        s64* items = (s64*)((BSShaderProperty*)linked)->GetRenderPasses_LocalMap((BSGeometry*)ref, this->renderMode, this);  // src: GUESS (low)
                        if (items) {
                            for (Struct_14151e9c0_it* it = (Struct_14151e9c0_it*)(*items); it; it = (Struct_14151e9c0_it*)it->next) {  // src: GUESS (medium)
                                it->accumulationHint = 0xC;
                                BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, it, 2, true);
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// sub_14151eba0  name: BSShaderAccumulator::FinishAccumulatingAppendWaterFogPasses  // src: COMMUNITY (CrashLogger; the code agrees: flag-gated append of a second pass list; mode 24 register slot)
// sub_14151eba0: if this->flag129, walk list from a3->vf[0x1c0]() calling this->+0x130 vfunc+8 per node; returns 1
char BSShaderAccumulator::FinishAccumulatingAppendWaterFogPasses_1eba0(void* unused2 /* src: GUESS (low) */, void* source /* src: GUESS (medium) */) {
    SKD_FN(14151eba0);
    Struct_14151eba0_nodeList* nodeList;  // src: GUESS (medium)
    Struct_14151eba0_node* node;  // src: GUESS (medium)
    // Early out unless the flag at +0x129 is set.
    if (!*((char*)&this->unk129))
        return 1;
    nodeList = (Struct_14151eba0_nodeList*)(*(void* (**)(void*))(*(char**)source + 0x1c0))(source);
    if (!nodeList)
        return 1;
    // Each node is handed to the vfunc of the object at +0x130, keyed by its +0x18 value.
    for (node = nodeList->head; node; node = node->next)
        this->batchRenderer->RegisterPass((char*)node, node->technique);
    return 1;
}

// sub_14151ec10  name: BSShaderAccumulator::FinishAccumulatingAppendPasses  // src: COMMUNITY (CrashLogger; the code agrees: gets render passes and appends to groups or unsorted lists)
// sub_14151ec10: flag-gated walk of a record list at a3->vt[0x158]() result; per-node type dispatch; returns 1.
char BSShaderAccumulator::FinishAccumulatingAppendPasses_1ec10(BSGeometry* geometry /* src: GUESS (high) */, BSShaderProperty* shaderProp /* src: GUESS (high) */) {
    SKD_FN(14151ec10);
    u64 propFlags = shaderProp->flags;  // src: GUESS (medium) [retyped propFlags -> u64: GUESS (confidence: low), read off the code]
    NiAlphaProperty* alphaProp;  // src: GUESS (low)
    Struct_14151ec10_renderPasses* renderPasses;  // src: GUESS (medium)
    Struct_14151ec10_node* node;  // src: GUESS (medium)
    if (((propFlags & 0x4000000ULL) <= 0 && (propFlags & 0x8000000ULL) <= 0) || *((char*)&this->drawDecals) || (*((char*)&this->drawBlendedDecals) && (propFlags & 0x100000000ULL) > 0 && (propFlags & 0x40000ULL) > 0 && (alphaProp = geometry->alphaProperty) != 0 && (*(unsigned char*)&alphaProp->alphaFlags & 1) != 0)) {
        renderPasses = (Struct_14151ec10_renderPasses*)shaderProp->GetRenderPasses_ShadowMapOrMask(geometry, this->renderMode, this);
        shaderProp->lastAccumulatedFrameCount = g_BSGraphics_Renderer_End_count;
        if (renderPasses) {
            for (node = renderPasses->head; node; node = node->next) {
                unsigned char nodeType = node->nodeType;  // src: GUESS (medium)
                BSBatchRenderer* batchRenderer = this->batchRenderer;  // src: GUESS (medium)
                if (nodeType == 0xB) {
                    BSBatchRenderer_RegisterPassGeometryGroup(batchRenderer, node, 9, 0);
                } else if (nodeType == 7) {
                    BSBatchRenderer_RegisterPassGeometryGroup(batchRenderer, node, 1, 0);
                } else if (nodeType == 3) {
                    BSBatchRenderer_RegisterPassGeometryGroup(batchRenderer, node, 4, 0);
                } else if (nodeType == 8) {
                    BSBatchRenderer_RegisterPassGeometryGroup(batchRenderer, node, 0xF, 0);
                } else {
                    batchRenderer->RegisterPassUnsorted(node, node->technique);
                }
            }
        }
    }
    return 1;
}

// sub_14151ee90  name: BSShaderAccumulator::FinishAccumulatingPreResolveDepth  // src: COMMONLIB (vtable slot 0x2a: virtual void FinishAccumulatingPreResolveDepth(std::uint32_t flags))
// sub_14151ee90: dispatch through indexed handler table at DAT_1433d4b20 (index at +0x150), default sub_14151ef40
long long BSShaderAccumulator::FinishAccumulatingPreResolveDepth(unsigned int renderFlags /* src: GUESS (medium) */) {
    SKD_FN(14151ee90);
    typedef long long (*fn_t)(void*, unsigned int);
    BSShaderManager_SetRenderMode(this->renderMode);
    s64 idx = (int)this->renderMode;
    if (!(int)idx)
        return BSShaderAccumulator_RenderBatches_1ef40(this, renderFlags);
    fn_t f = *(fn_t*)&((Struct_14151ee90_DAT_1433d4b20_el*)BSShaderAccumulator_pFinishAccumulatingFunc)[idx].finishFunc[0];
    if (f)
        return f(this, renderFlags);
    return ((fn_t) * (void**)BSShaderAccumulator_pFinishAccumulatingFunc)(this, renderFlags);
}

// sub_14151ef00  name: BSShaderAccumulator::FinishAccumulatingPostResolveDepth  // src: COMMONLIB (vtable slot 0x2b: virtual void FinishAccumulatingPostResolveDepth(std::uint32_t flags))
// sub_14151ef00: if (obj->+0x150 == 0) sub_14151f540(obj, renderFlags); then tail-call sub_140f1ede0(obj).
void BSShaderAccumulator::FinishAccumulatingPostResolveDepth(unsigned int renderFlags /* src: GUESS (medium) */) {
    SKD_FN(14151ef00);
    if ((int)this->renderMode == 0)
        this->RenderPostComposite(renderFlags);
    NiAccumulator_FinishAccumulating((char*)this);
}

// sub_141520f70  name: BSShaderAccumulator::UpdateSunOcclusionTestResults  // src: COMMUNITY (CrashLogger; the code agrees: polls three sun occlusion queries and stores occlusion percent)
// Three-slot decay/aggregate update over this+0x84; writes summary fields at +0x60..+0xA8.
long long BSShaderAccumulator::UpdateSunOcclusionTestResults() {
    SKD_FN(141520f70);
    u64 retVal = 0;  // src: GUESS (medium)
    char* slot = (char*)&this->sunOcclusionTests[0].waiting;  // src: GUESS (medium)  // first of three 0x18-byte slots
    float maxValue = 0.0f;  // src: GUESS (medium)
    unsigned minValue = 0x7fffffff;  // src: GUESS (medium)
    bool allClean = true;  // src: GUESS (medium)
    for (int i = 0; i < 3; ++i) {  // src: GUESS (high)  // loop counter over the three slots
        if (*slot) {
            void* handle;  // src: GUESS (low)
            int cmpResult;  // src: GUESS (low)
            if ((unsigned)i >= 3 || (handle = *(void**)&((Struct_141520f70_slot*)slot)[-1].occlusionQuery) == 0 ||
                (cmpResult = sub_1410106f0(BSGraphics_gRenderer, handle /* src: GUESS (low) */, 0, true), retVal = (unsigned)cmpResult /* src: GUESS (low) */, cmpResult == -1)) {
                // lookup failed: mark slot as pending and flag the aggregate
                if (*slot) {
                    ++((Struct_141520f70_slot*)slot)[-1].failCount;
                    allClean = false;
                    this->waitingForSunQuery = 1;
                }
            } else {
                float decayFactor = 1.0f;  // src: GUESS (medium)
                if (cmpResult) {
                    unsigned clamped = cmpResult;  // src: GUESS (medium)
                    if (clamped > 0x5dc) {
                        clamped = 0x5dc;
                        retVal = clamped;
                    }
                    decayFactor = 1.0f - (float)(long long)clamped * 0.00066666666f;
                }
                ((Struct_141520f70_slot*)slot)[-1].percentVisible = decayFactor;
                ((Struct_141520f70_slot*)slot)[-1].pixelCount = cmpResult;
                *slot = 0;
            }
        }
        float slotValue = ((Struct_141520f70_slot*)slot)[-1].percentVisible;  // src: GUESS (medium)
        if (slotValue > 0.0f || ((Struct_141520f70_slot*)slot)[-1].pixelCount) {
            float maxCandidate = slotValue > maxValue ? slotValue : maxValue;  // src: GUESS (medium)
            if ((unsigned)((Struct_141520f70_slot*)slot)[-1].pixelCount < minValue)
                minValue = *(unsigned*)&((Struct_141520f70_slot*)slot)[-1].pixelCount;
            maxValue = maxCandidate;
        }
        slot += 0x18;
    }
    if (allClean) {
        this->percentSunOccludedStored = maxValue;
        this->waitingForSunQuery = 0;
        if (minValue < 0xa)
            *(int*)&this->percentSunOccludedStored = 0x3f800000;
        this->sunPixelCount = minValue;
        (*(long long*)&this->sunOcclusionTests[0].percentOccluded) = 0;
        (*(long long*)&this->sunOcclusionTests[1].percentOccluded) = 0;
        (*(long long*)&this->sunOcclusionTests[2].percentOccluded) = 0;
    }
    return retVal;
}

// sub_1415212d0  name: BSShaderAccumulator::RenderFirstPersonView_End  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1415212d0: if forced or flagged, drain the list at +0x60 and clear +0x58; then tail-call sub_14155ee00.
long long BSShaderAccumulator::RenderFirstPersonView_End(bool forced /* src: GUESS (medium) */) {
    SKD_FN(1415212d0);
    BSBatchRenderer* renderer = this->batchRenderer;  // src: GUESS (medium) (byte at +0x6c is inside _pad_69, read via that member)
    if (forced || renderer->autoClearPasses) {
        Struct_1415212d0_entry* entry = (Struct_1415212d0_entry*)renderer->activePassIndexList.unk00;  // src: GUESS (medium) (list head at +0x60; overlaps activePassIndexList)
        while (entry) {
            void** linkNext = (void**)&entry->next;  // src: GUESS (medium) (next link at +8)
            entry = (Struct_1415212d0_entry*)*linkNext;
            *linkNext = 0;
            BSBatchRenderer_ReturnPassListNodeToPool(renderer->activePassIndexList.unk00, g_BSBatchRenderer_GeometryGroup_Render_data);
            renderer->activePassIndexList.unk00 = entry;
        }
        *(int*)&renderer->instanceRenderer = 0;  // 4-byte store to the low half of instanceRenderer, kept as is
    }
    return sub_14155ee00(this->batchRenderer);
}

// sub_141521db0  name: BSShaderAccumulator::~BSShaderAccumulator  // src: COMMONLIB (vtable slot 0x0: ~BSShaderAccumulator() override = default)
// sub_141521db0: deleting-dtor shape; runs dtor body sub_14151e180, then sized free (0x180) if flag bit 0 is set.
BSShaderAccumulator* BSShaderAccumulator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141521db0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x180u);
    return this;
}

// sub_141520d70  name: BSShaderAccumulator::StopGroupingAlphas  // src: COMMONLIB (vtable slot 0x29)
void BSShaderAccumulator::StopGroupingAlphas_141520d70(long long b) {
    SKD_FN(141520d70);
    sub_141561780(this->batchRenderer, b);
}

// sub_141521440  name: BSShaderAccumulator::EvaluateSunOcclusionResults  // src: FO4_PDB (?EvaluateSunOcclusionResults@BSShaderAccumulator@@IEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.2 above the next one)
void BSShaderAccumulator::EvaluateSunOcclusionResults(unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(141521440);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (slot >= 3) return;
    unsigned int idx = slot;  // src: GUESS (medium)
    unsigned int tri = idx * 3;  // src: GUESS (low)
    if (*(unsigned char*)(self + idx * 0x18 + 0x84) == 0) return;
    Opaque_141521440_object* object = (Opaque_141521440_object*)*(void**)(self + idx * 0x18 + 0x70);  // src: GUESS (medium)
    if (!object) return;
    int queryResult = ((int (*)(void*, void*, char, unsigned char))sub_1410106f0)(BSGraphics_gRenderer, object, 0, true);  // src: GUESS (medium)
    if (queryResult == -1) return;
    float scale = 1.0f;  // src: GUESS (medium)
    if (queryResult) {
        unsigned int clamped = queryResult;  // src: GUESS (low)
        if (clamped > 0x5dc) clamped = 0x5dc;  // cap the query value at 0x5dc
        scale = 1.0f - (float)clamped * 0.00066666666f;
    }
    *(float*)(self + idx * 0x18 + 0x78) = scale;
    *(int*)(self + tri * 8 + 0x7c) = queryResult;
    *(unsigned char*)(self + tri * 8 + 0x84) = 0;
}

// sub_1415214f0  name: BSShaderAccumulator::CreateRenderPassTree  // src: LE_MAP (?CreateRenderPassTree@BSShaderAccumulator@@IAEPAVNiNode@@XZ, matched by unique string "RenderPasses")
// sub_1415214f0: lazily init RenderPasses singleton, allocate 0x128 object, look up "RenderPasses" entry, return object.
void* BSShaderAccumulator::CreateRenderPassTree() {
    SKD_FN(1415214f0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiNode* object = (NiNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium) 0x128-byte allocation [retyped object -> NiNode: GUESS (confidence: medium), read off the code]
    NiNode* result;  // src: GUESS (medium) object constructed in place, or null
    if (object)
        result = NiNode_Ctor(object, 0);
    else
        result = nullptr;
    char** renderPassesKey = (char**)BSFixedString_ctor_b0f90(&object, "RenderPasses");  // src: GUESS (medium) string-keyed lookup handle
    {
        TmpGuard g{(void**)&object};
        NiObjectNET_SetName(result, renderPassesKey);
    }
    struct P {
        float f;
        int i;
    } arg;  // src: GUESS (low) zeroed argument block
    arg.f = 0.0f;
    arg.i = 0;
    NiAVObject_Update(result, (NiUpdateData*)&arg);
    return result;
}

// sub_1415215b0  name: BSShaderAccumulator::FinishAccumulating_Standard_PostResolveDepth  // src: FO4_PDB (?FinishAccumulating_Standard_PostResolveDepth@BSShaderAccumulator@@SAXPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.2)
// sub_1415215b0: drain a1's pending-entry list under per-entry recursive spin locks, then free the free-list nodes.
// static
__int64 BSShaderAccumulator::FinishAccumulating_Standard_PostResolveDepth(Struct_1415205c0* self /* src: GUESS (medium) */) {
    SKD_FN(1415215b0);
    __int64 count;  // src: GUESS (medium) pending-entry count, read from self+0x30
    BSTriShape* node;  // src: GUESS (medium) current pending entry
    BSShaderProperty* item;  // src: GUESS (low) value at entry+0x128, passed to MakeRenderPass
    BSSpinLockState* lock;  // src: GUESS (medium) per-entry recursive spin lock: owner at +0, count at +4
    DWORD threadId;  // src: GUESS (high) current thread id used as lock owner
    unsigned int spinCount;  // src: GUESS (medium) spin iterations before giving up on the lock
    DWORD sleepMs;  // src: GUESS (low) backoff delay for Sleep
    Struct_141555820* renderPass;  // src: GUESS (medium) pass created by sub_141555820 and cleared after use
    __int64 nextCount;  // src: GUESS (medium) pending count re-read after a pop
    Struct_1415215b0_next* freeNode;  // src: GUESS (medium) free-list node being released
    Struct_1415215b0_next* next;  // src: GUESS (medium) next node in the free list

    BSBatchRenderer_EndPass(0);
    count = self->unk30;
    self->remainingCount = count;
    if ((int)count) {
        self->remainingCount = (int)count - 1;
        node = (BSTriShape*)*(__int64*)((long long)self->unk38 + 8 * count - 8);
        while (node) {
            item = node->shaderProperty;
            lock = BSGraphics_GetThreadRenderContext((void*)count);
            threadId = GetCurrentThreadId();
            _mm_lfence();
            if ((DWORD)lock->owningThread == threadId) {
                _InterlockedIncrement((volatile long*)&lock->lockCount);
            } else {
                spinCount = 0;
                if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0)) {
                    _mm_pause();
                    if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0)) {
                    LABEL_7:
                        ++spinCount;
                        for (sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (!_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0))
                                break;
                            if (spinCount < 0x2710)
                                goto LABEL_7;
                        }
                    }
                    _mm_lfence();
                }
                lock->owningThread = threadId;
                _mm_sfence();
            }
            renderPass = (Struct_141555820*)BSShader_MakeRenderPass(0, item, node, 0x5C006075, 0, 0);
            BSBatchRenderer_RenderPassImmediately((BSRenderPass*)renderPass, renderPass->unk18, 1, 0);
            BSRenderPass_ClearRenderPass((BSRenderPass*)renderPass);
            nextCount = self->remainingCount;
            if ((int)nextCount) {
                self->remainingCount = (int)nextCount - 1;
                node = (BSTriShape*)*(__int64*)((long long)self->unk38 + 8 * nextCount - 8);
            } else {
                node = 0;
            }
            _mm_lfence();
            if ((DWORD)lock->owningThread == GetCurrentThreadId()) {
                if ((long)lock->lockCount == 1) {
                    lock->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock->lockCount);
                }
            }
        }
    }
    for (; self->unk28; --self->unk28) {
        freeNode = (Struct_1415215b0_next*)self->unk18;
        next = (Struct_1415215b0_next*)freeNode->next;
        *(long long*)&self->unk18 = freeNode->next;
        if (next)
            next->unk08 = 0;
        else
            self->unk20 = 0;
        freeNode->unk10 = 0;
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(freeNode, 0x18);
    }
    return BSBatchRenderer_EndPass(0);
}

// sub_14151e430  name: BSShaderAccumulator::AccumulateSceneGraph  // src: COMMUNITY (CrashLogger; the code agrees: locks, then visits node tree recursively with this accumulator)
// Recursive-lock scoped helper: acquire lock for a1, call sub_141521890(a2,{a1,a3}), then release.
unsigned int BSShaderAccumulator::AccumulateSceneGraph_1e430(BSFadeNode* target /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14151e430);
    Guard guard(BSGraphics_GetThreadRenderContext(this));  // src: GUESS (medium) lock object owned by this
    LockArg lockArg;  // src: GUESS (medium) argument block passed to target
    lockArg.p = this;
    lockArg.b = flag;
    unsigned int status = VisitNodeTreeRecursive_21890(target, &lockArg);  // src: GUESS (medium)
    Struct_14151e430_recursiveLock* recursiveLock = (Struct_14151e430_recursiveLock*)guard.p;  // src: GUESS (medium) owner thread id at +0, recursion count at +4
    if (recursiveLock) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (*(volatile unsigned long*)&recursiveLock->ownerThread == status) {
            if (*(volatile long*)&recursiveLock->lockCount == 1) {
                // last recursion level: clear owner and release
                recursiveLock->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_14151ed40  name: BSShaderAccumulator::FinishAccumulatingAppendLitPassesGroupsOnly  // src: COMMUNITY (CrashLogger; the code agrees: only registers pass types 6 and 7 into geometry groups)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14151ed40: vtable-dispatch lookup on a3, then walks the result list calling sub_141561610 for entries with type 6/7.
char BSShaderAccumulator::ProcessEntryList(void* arg2__p, char* target /* src: GUESS (medium) */) {
    SKD_FN(14151ed40);
    BSShaderAccumulator* self /* src: GUESS (medium) */ = this;
    Opaque_14151ed40_arg2* lookupKey /* src: GUESS (low) */ = (Opaque_14151ed40_arg2*)arg2__p;
    // Ask the target's virtual lookup for the entry list keyed by self's 0x150 field.
    Struct_14151ed40_list* list = (Struct_14151ed40_list*)(*(void* (**)(void*, void*, unsigned int, void*))(*(char**)target + 0x150))(  // src: GUESS (low)
        target, lookupKey, self->renderMode, self);  // src: GUESS (medium)
    if (!list)
        return 1;
    Struct_14151ed40_entry* entry = (Struct_14151ed40_entry*)list->head;  // src: GUESS (medium)
    while (entry) {
        if (entry->passEnum) {
            unsigned int mode;  // src: GUESS (low)
            // Types 6 and 7 are dispatched to the helper; 6 selects mode 0, 7 selects mode 1.
            if (entry->accumulationHint == 6) {
                mode = 0;
                goto LABEL_8;
            }
            if (entry->accumulationHint == 7) {
                mode = 1;
            LABEL_8:
                BSBatchRenderer_RegisterPassGeometryGroup((BSBatchRenderer*)self->batchRenderer, entry, mode, 0);
            }
        }
        entry = (Struct_14151ed40_entry*)entry->next;
    }
    return 1;
}

// sub_1415210e0  name: BSShaderAccumulator::ClearSunOcclusionTests  // src: COMMUNITY (CrashLogger; the code agrees: releases three sun occlusion test queries, clears waiting flag)
void BSShaderAccumulator::ClearSunOcclusionTests_210e0() {
    SKD_FN(1415210e0);
    Struct_1415210e0_entry* entry = (Struct_1415210e0_entry*)&this->sunOcclusionTests[0];  // src: GUESS (medium) first of three 0x18-byte slots
    s64 remaining = 3;  // src: GUESS (medium) loop counter
    do {
        if (*(void**)entry) {
            // release the resource through the global manager, then clear the slot
            ((void (*)(void*, void*))sub_1410106a0)(BSGraphics_gRenderer, *(void**)entry);
            *(void**)entry = 0;
            entry->unk14 = 0;
        }
        ++entry;
        --remaining;
    } while (remaining);
    this->waitingForSunQuery = 0;
}

// sub_141521360  name: BSShaderAccumulator::RenderSlot  // src: GUESS (confidence: low) (indexes a per-slot table by int, then tail-calls one of two render helpers based on a flag bit)
// sub_141521360: indexed slot lookup at a1+0x130; flag bit 0 at obj+0x26 selects tail-call to sub_14155df50 or sub_141521190.
long long BSShaderAccumulator::RenderSlot(int slot /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(141521360);
    char* slotBase = (char*)this->batchRenderer;  // src: GUESS (medium)
    Struct_14155dec0* obj = (Struct_14155dec0*)*(char**)(slotBase + 8LL * slot + 0x70);  // src: GUESS (medium)
    if (obj) {
        // flag bit 0 at +0x26 picks the direct path; otherwise fall back to RenderBatchGroup
        if (((char*)obj)[0x26] & 1)
            return BSBatchRenderer_GeometryGroup_Render(obj, arg);
        return this->RenderBatchGroup(1, 0x5C006074, arg, slot);
    }
    return (long long)slotBase;
}
