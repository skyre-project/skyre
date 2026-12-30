// hkbBehaviorGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBehaviorGraph.h
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/BShkbGraphVariableValueTable.h"
#include "types/hkbNode.h"
#include "types/Struct_140bd1690.h"
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraph.h"
#include "skd_ints.h"
#include <stddef.h>
#include "types/BGSGamebryoSequenceGenerator.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "types/hkbSymbolIdMap.h"
#include "types/Struct_140acfc70.h"
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"
#include <string.h>

namespace {
// Struct_TlsHeapFree_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_TlsHeapFree_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_140acc340_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140acc340_unk00 {
    unsigned char _pad_0[0x58];
    char* node;                        // 58  src: GUESS (medium)
    long long behavior;                    // 60  src: GUESS (medium)
    unsigned char _pad_68[0x20];
    signed char isActivated;  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_140acb5a0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acb5a0_data {
    unsigned char _pad_0[0x50];
    void* nodeTemplate;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140acb5a0_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acb5a0_data_b {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140acc590_graphHolder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acc590_graphHolder {
    unsigned char _pad_0[0x58];
    char* graphData;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140acc590_entryTable_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acc590_entryTable_el {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x1D];
    signed char unk89;                  // 89
    unsigned char _pad_8A[0x6];         // 8A
};
}

namespace {
// Struct_140acc490_record: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acc490_record {
    unsigned char _pad_0[0xA];
    signed char unk0A;  // 0A
};
static_assert(sizeof(Struct_140acc490_record) == 0xB, "Struct_140acc490_record layout");
}

namespace {
// Struct_140acc5e0_activeNodes_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acc5e0_activeNodes_el {
    unsigned char nodeInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140acc5e0_activeNodes_el) == 0x10, "Struct_140acc5e0_activeNodes_el layout");
}

namespace {
// Struct_140acbb50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acbb50_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acbb50_unk00) == 0x10, "Struct_140acbb50_unk00 layout");
}

namespace {
// Struct_140acc340_entryCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acc340_entryCtx {
    unsigned char _pad_0[0xB8];
    long long unkB8;  // B8
};
static_assert(sizeof(Struct_140acc340_entryCtx) == 0xC0, "Struct_140acc340_entryCtx layout");
}

namespace {
// Struct_140acbb50_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acbb50_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140acbb50_tls) == 0x60, "Struct_140acbb50_tls layout");
}

namespace {
// Struct_140acc340_ctxData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acc340_ctxData {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140acc340_ctxData) == 0x28, "Struct_140acc340_ctxData layout");
}

namespace {
// Struct_140acc490_arr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140acc490_arr::unk00; class not known)
struct Struct_140acc490_arr_unk00 {
    unsigned char _pad_0[0xA];
    char unk0A;  // 0A
};
static_assert(sizeof(Struct_140acc490_arr_unk00) == 0xB, "Struct_140acc490_arr_unk00 layout");
}

namespace {
// Struct_140acc490_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acc490_arr {
    Struct_140acc490_arr_unk00* children;  // 00  src: GUESS (medium)
    int childCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acc490_arr) == 0x10, "Struct_140acc490_arr layout");
}
struct Graph;
struct Ctx;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void hkbBehaviorGraph_initVariablesBeforeActivate(hkbBehaviorGraph* self);  // 140acd680
extern "C" void hkbBehaviorGraph_updateActiveNodes(Graph* self, Ctx* ctx, void* out);  // 140b29f40
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbBehaviorGraph_relinquishUniqueIdForTransitionEffect(hkbBehaviorGraph* self, unsigned short v);  // 140aceb10
extern "C" void hkbBehaviorGraph_deleteOnDeactivate(hkbBehaviorGraph* self);  // 140ad1460
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkStatisticsCollectorUtil_addClassContents(char* self, void* name, char* ar);  // 140aa89f0
extern "C" void hkStatisticsCollector_addNormalChunk(char* ar, const char* name, void* node, int size, int flags);  // 140ab05c0
extern "C" unsigned int sub_140aa68c0(char* a);
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325d3b0[];
// Opaque_140acb5a0_p60: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acb5a0_p60;
// Opaque_140acb5a0_p78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acb5a0_p78;
// Opaque_140acb5a0_pe0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acb5a0_pe0;
// Opaque_140acb5a0_pe8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acb5a0_pe8;
// Opaque_140acb5a0_pf0_del: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acb5a0_pf0_del;
namespace {
struct RefObj_140acb5a0;
struct Alloc140aa66b0;

struct HkArray90 {
    char* data;
    int size;
    int capacityAndFlags;
};

struct HkPointerMap {
    uint64_t* elem;
    int numElems;
    int hashMod;
};

__forceinline void FreeRouter(void* ptr, int size) {
    void** tls = (void**)TlsGetValue(*(DWORD*)((char*)0));  // placeholder if not used directly
    (void)tls;
    (void)ptr;
    (void)size;
}
}
extern "C" char vtbl_1419c09f0[];
extern "C" char vtbl_141820b98[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" void hkMapBase_dtor();
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);
extern "C" void hkbBehaviorGraph_setData(hkbBehaviorGraph* self, hkReferencedObject* newData);
extern "C" void hkbBehaviorGraph_setEventIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* p);
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* p);
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* p);
extern "C" void hkbBehaviorGraph_setCharacterPropertyIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* p);
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, BGSGamebryoSequenceGenerator* o);
extern "C" void hkbBehaviorGraph_setGlobalTransitionData(hkbBehaviorGraph* self, void* newRef);
extern "C" long long hkbBehaviorGraph_clearAllJobs(hkbBehaviorGraph* self);
extern "C" void hkbUtils_collectNodesLeafFirst(long long node, long long graph, int flags, long long nodeInfos, long long context);
extern "C" long long hkDeepCopier_freeDeepCopy(char* text);
// 140b2e070
namespace {
__forceinline void ContainerHeapFree(void* ptr, int bytes) {
    void*** alloc = (void***)&(*(void**)&hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, ptr, bytes);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void TlsHeapFree(void* ptr, int size) {
    void** tls = (void**)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
    void* heap = ((Struct_TlsHeapFree_tls*)tls)->unk58;
    ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)heap)->blockFree)(heap, ptr, size);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void DestroyMapObj(unsigned long long* p) {
    hkMapBase_clearAndDeallocate_a66b0(p, (Alloc140aa66b0*)&(*(void**)&hkContainerHeapAllocator_s_alloc));
    hkMapBase_dtor();
    TlsHeapFree(p, 0x10);
}
}
namespace {
// Struct_140acc300_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acc300_record {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140acc300_record) == 0x18, "Struct_140acc300_record layout");
}
extern "C" void hkbBehaviorGraph_handleEventInternal(hkbBehaviorGraph* graph, void* ctx, void* event);
namespace {
// Struct_140acc590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acc590_self {
    unsigned char _pad_0[0x68];
    unsigned int remappedIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x8];
    int sourceIndex;  // 74  src: GUESS (low)
    unsigned char _pad_78[0x11];
    char isRemapped;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140acc590_self) == 0x90, "Struct_140acc590_self layout");
}
namespace {
// Struct_140acc590_ownerData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acc590_ownerData {
    unsigned char _pad_0[0x98];
    void* list;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    void* indexMap;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acc590_ownerData) == 0xB0, "Struct_140acc590_ownerData layout");
}
namespace {
// Struct_140b31ef0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b31ef0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b31ef0_DAT_1420bce08) == 0x28, "Struct_140b31ef0_DAT_1420bce08 layout");
}
// Opaque_140b31ef0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b31ef0_a1;
namespace {
struct Lifo {
    uint64_t pad0[2];
    int32_t maxChunk;
    int32_t pad1;
    char* cur;
    char* end;
    char* base;
};
typedef Lifo Arena;

struct ArrData_140b31ef0 {
    char* data;
    int32_t size;
    int32_t capAndFlags;
    char* localData;
    int32_t initialCap;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* ptr, int size);
extern "C" unsigned int hkOArchive_writeRaw(char* a, char* buf, int size);

// sub_140acbb50  name: hkbBehaviorGraph::Activate  // src: COMMONLIB (vtable slot 0x4: void Activate(const hkbContext& a_context) override)
// sub_140acbb50: lazy-init of three TLS-allocated 0x10 records on self, then sub_140b29f40 and clear ctx->+8.
void hkbBehaviorGraph::Activate(hkbContext* ctx /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140acbb50);
    if (ctx->behavior == nullptr) {
        if (this->data)
            hkbBehaviorGraph_initVariablesBeforeActivate(this);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
        Struct_140acbb50* alloc = (Struct_140acbb50*)tls->heap;  // src: GUESS (low)
        Struct_140acbb50* record = (Struct_140acbb50*)((hkMemoryAllocator*)alloc)->blockAlloc(0x10);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        if (record) {
            record->nodes = 0;
            record->count = 0;
            record->capacityAndFlags = 0x80000000;
        } else {
            record = 0;
        }
        this->activeNodes = record;

        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        alloc = (Struct_140acbb50*)tls->heap;
        record = (Struct_140acbb50*)((hkMemoryAllocator*)alloc)->blockAlloc(0x10);  // class: RECORDED (receiver seen in the original game)
        if (record) {
            record->nodes = 0;
            record->count = 0;
            record->capacityAndFlags = 0xFFFFFFFF;
        } else {
            record = 0;
        }
        this->activeNodeTemplateToIndexMap.unk00 = record;

        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        alloc = (Struct_140acbb50*)tls->heap;
        record = (Struct_140acbb50*)((hkMemoryAllocator*)alloc)->blockAlloc(0x10);  // class: RECORDED (receiver seen in the original game)
        if (record) {
            record->nodes = 0;
            record->count = 0;
            record->capacityAndFlags = 0x80000000;
        } else {
            record = 0;
        }
        this->activeNodesChildrenIndices.unk00 = record;

        this->isActive = true;
        hkbBehaviorGraph_updateActiveNodes((Graph*)this, (Ctx*)ctx, 0);
        ctx->behavior = 0;
    }
}

// sub_140acc340  name: hkbBehaviorGraph::Deactivate  // src: COMMONLIB (vtable slot 0x7: void Deactivate(const hkbContext& a_context) override)
void hkbBehaviorGraph::Deactivate(hkbContext* evalContext /* src: FO4_PDB */) {
    SKD_FN(140acc340);
    if (evalContext->behavior != nullptr) return;
    Struct_140acc340_ctxData* ctxData = (Struct_140acc340_ctxData*)evalContext->eventQueue;  // src: GUESS (low)
    if (!ctxData) ctxData = (Struct_140acc340_ctxData*)*(long long*)&evalContext->character->eventQueue;
    long long savedSlot = ctxData->unk18;  // src: GUESS (low)
    bool savedFlag = ctxData->unk20 != 0;  // src: GUESS (low)
    s64 entryCount = this->activeNodes->count;  // src: GUESS (medium)
    if (entryCount > 0) {
        s64 entryOffset = 0;  // src: GUESS (medium)
        do {
            Struct_140acbb50* nodeList = this->activeNodes;  // src: GUESS (medium)
            hkbNode* entry = (hkbNode*)((Struct_140acc340_unk00*)((char*)nodeList->nodes + entryOffset))->node;  // src: GUESS (medium)
            if (((Struct_140acc340_unk00*)((char*)nodeList->nodes + entryOffset))->isActivated) {
                Struct_140acc340_entryCtx* entryCtx = (Struct_140acc340_entryCtx*)((Struct_140acc340_unk00*)((char*)nodeList->nodes + entryOffset))->behavior;  // src: GUESS (low)
                *(long long*)&evalContext->behavior = (long long)entryCtx;
                ctxData->unk18 = entryCtx->unkB8;
                ctxData->unk20 = 1;
                entry->Deactivate(evalContext);
                hkbBehaviorGraph_relinquishUniqueIdForTransitionEffect(this, entry->id);
            }
            if (!this->nodeTemplateToCloneMap.unk00 && (unsigned char)((char)entry->cloneState - 2) <= 1u)
                hkReferencedObject_RemoveReference((RefObj*)entry);
            entryOffset += 0x90;
            --entryCount;
        } while (entryCount);
    }
    hkbBehaviorGraph_deleteOnDeactivate(this);
    if (!this->variableMode) {
        Struct_140bd1690* cachedObj = (Struct_140bd1690*)this->variableValueSet.unk00;  // src: GUESS (low)
        if (cachedObj) {
            hkReferencedObject_RemoveReference((RefObj*)cachedObj);
            this->variableValueSet.unk00 = 0;
        }
    }
    ctxData->unk18 = savedSlot;
    ctxData->unk20 = savedFlag;
    evalContext->behavior = 0;
    *((char*)&this->isActive) = 0;
}

// sub_140acc490  name: hkbBehaviorGraph::getChildren  // src: LE_MAP (?getChildren@hkbBehaviorGraph@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbBehaviorGraph)
// sub_140acc490: init an array-backed record at *a3, store a1+0x80 into its head, optionally set flags.
__int64 hkbBehaviorGraph::getChildren(char flags /* src: GUESS (medium) */, char* record /* src: GUESS (medium) */) {
    SKD_FN(140acc490);
    Struct_140acc490_arr* arr = (Struct_140acc490_arr*)*(char**)record;  // src: GUESS (medium) array header behind the record pointer
    int capacity = arr->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium)
    if (capacity < 1) {
        int newCapacity = 1;  // src: GUESS (medium)
        capacity += capacity;
        if (capacity > newCapacity) newCapacity = capacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, newCapacity, 16);
    }
    arr->childCount = 1;
    __int64 value = (long long)this->rootGenerator;  // src: GUESS (medium) root generator handle
    *(__int64*)(arr->children) = value;
    if ((flags & 1) != 0) {
        value = *(__int64*)record;
        arr->children->unk0A = 1;
        *(char*)&((Struct_140acc490_record*)record)->unk0A = 1;
    }
    return value;  // src: GUESS (low)
}

// sub_140acc530  name: hkbBehaviorGraph::cloneNode  // src: LE_MAP (?cloneNode@hkbBehaviorGraph@@UBEPAVhkbNode@@AAV1@@Z, matched by vtable slot 0xc of hkbBehaviorGraph)
hkbBehaviorGraph* hkbBehaviorGraph::cloneNode_140acc530() {
    SKD_FN(140acc530);
    this->cloneState = 3;  // hkbNode::cloneState (+0x42)
    this->AddReference();  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140acc5e0  name: hkbBehaviorGraph::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140acc5e0: serialize activeNodes/template map/children indices/id maps, then tail-call sub_140aa2c40
void hkbBehaviorGraph::calcContentStatistics(char* ar /* src: GUESS (high) */) {
    SKD_FN(140acc5e0);
    hkStatisticsCollectorUtil_addClassContents((char*)this, hkbBehaviorGraphClass, ar);
    Struct_140acbb50* nodeArray = this->activeNodes;  // src: GUESS (medium)
    if (nodeArray) {
        int nodeArrayCapacity = nodeArray->capacityAndFlags;  // src: GUESS (medium)
        if (nodeArrayCapacity >= 0 || ar[0x20]) {
            unsigned nodeArrayId = hkStatisticsCollector_getAllocatedSize(nodeArray->nodes, 0x90 * ((unsigned)nodeArrayCapacity & 0x3fffffffu));  // src: GUESS (low)
            ((hkStatisticsCollector*)ar)->addChunk(3, (const char*)("activeNodes"), nodeArray->nodes, 0x90 * nodeArray->count, nodeArrayId);
        }
        for (int i = 0; i < this->activeNodes->count; ++i) {  // src: GUESS (high)
            hkStatisticsCollector_addNormalChunk(ar, "activeNodes", ((Struct_140acc5e0_activeNodes_el*)this->activeNodes)[(long long)i].nodeInfo, 0x90, 0);
        }
        Struct_140acbb50* templateMap = (Struct_140acbb50*)this->activeNodeTemplateToIndexMap.unk00;  // src: GUESS (medium)
        unsigned templateMapSize = sub_140aa68c0((char*)templateMap);  // src: GUESS (medium)
        unsigned templateMapId = hkStatisticsCollector_getAllocatedSize(templateMap->nodes, templateMapSize);  // src: GUESS (low)
        ((hkStatisticsCollector*)ar)->addChunk(1, (const char*)("activeNodeTemplateToIndexMap"), templateMap->nodes, templateMapSize, templateMapId);
        Struct_140acbb50* childIndices = (Struct_140acbb50*)this->activeNodesChildrenIndices.unk00;  // src: GUESS (medium)
        int childIndicesCapacity = childIndices->capacityAndFlags;  // src: GUESS (medium)
        if (childIndicesCapacity >= 0 || ar[0x20]) {
            unsigned childIndicesId = hkStatisticsCollector_getAllocatedSize(childIndices->nodes, 4 * ((unsigned)childIndicesCapacity & 0x3fffffffu));  // src: GUESS (low)
            ((hkStatisticsCollector*)ar)->addChunk(3, (const char*)("activeNodesChildrenIndices"), childIndices->nodes, 4 * childIndices->count, childIndicesId);
        }
    }
    ((hkStatisticsCollector*)ar)->addReferencedObject((const char*)("eventIdMap"), (hkReferencedObject*)this->eventIDMap.unk00, 0);
    ((hkStatisticsCollector*)ar)->addReferencedObject((const char*)("attributeIdMap"), (hkReferencedObject*)this->attributeIDMap.unk00, 0);
    ((hkStatisticsCollector*)ar)->addReferencedObject((const char*)("variableIdMap"), (hkReferencedObject*)this->variableIDMap.unk00, 0);
    BShkbGraphVariableValueTable* variableValueSet = (BShkbGraphVariableValueTable*)this->variableValueSet.unk00;  // src: GUESS (medium)
    if (variableValueSet)
        ((hkStatisticsCollector*)ar)->addReferencedObject((const char*)("variableValueSet"), (hkReferencedObject*)variableValueSet, 0);
    this->hkReferencedObject::calcContentStatistics(ar, hkbGeneratorClass);
}

// sub_140acb5a0  name: hkbBehaviorGraph::~hkbBehaviorGraph  // src: LE_MAP (??1hkbBehaviorGraph@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbBehaviorGraph)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140acb5a0: hkbBehaviorGraph::~hkbBehaviorGraph
void hkbBehaviorGraph::Destruct_140acb5a0() {
    SKD_FN(140acb5a0);
    (*(void**)this) = vtbl_1419c09f0;

    Struct_140acbb50* activeNodes = this->activeNodes;
    if (activeNodes && !this->nodeTemplateToCloneMap.unk00) {
        int64_t count = activeNodes->count;
        if (count > 0) {
            ptrdiff_t offset = 0;
            do {
                HkArray90* cur = (HkArray90*)this->activeNodes;
                BGSGamebryoSequenceGenerator* node = *(BGSGamebryoSequenceGenerator**)&((Struct_140acb5a0_data*)((char*)cur->data + offset))->nodeTemplate;  // src: GUESS (confidence: low) (read off the code: node -> BGSGamebryoSequenceGenerator)
                BGSGamebryoSequenceGenerator* clone = (BGSGamebryoSequenceGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)this, node);
                if ((uint8_t)(clone->cloneState - 2) <= 1u) {
                    ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)((RefObj_140acb5a0*)clone);
                }
                offset += 0x90;
                --count;
            } while (count);
        }
    }

    if (this->rootGenerator) {
        RefObj_140acb5a0* rootRef = (RefObj_140acb5a0*)this->rootGenerator;
        if (rootRef) {
            ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(rootRef);
        }
        this->rootGenerator = nullptr;

        long long rootClone = (long long)((*(void**)&this->rootGeneratorClone));
        if (rootClone) {
            HkArray90 tempArr;
            tempArr.data = nullptr;
            tempArr.size = 0;
            tempArr.capacityAndFlags = 0x80000000;
            hkbUtils_collectNodesLeafFirst(rootClone, (long long)this, 4, (long long)&tempArr, 0);

            int64_t count = tempArr.size;
            if (count > 0) {
                int64_t offset = 0;
                do {
                    void* obj = ((Struct_140acb5a0_data_b*)((char*)tempArr.data + offset))->node;
                    ((void (*)(void*, int))((const PolymorphicObject_vtbl*)(*(uintptr_t*)obj))->DeletingDtor)(obj, 0);
                    offset += 0x90;
                    --count;
                } while (count);
            }

            int cap = tempArr.capacityAndFlags;
            tempArr.size = 0;
            if (cap >= 0) {
                ContainerHeapFree(tempArr.data, (cap & 0x3FFFFFFF) * 0x90);
            }
            hkDeepCopier_freeDeepCopy((char*)((*(void**)&this->rootGeneratorClone)));
        }
    }

    Opaque_140acb5a0_p78* randomState = (Opaque_140acb5a0_p78*)((*(void**)&this->pseudoRandomGenerator));
    if (randomState) {
        TlsHeapFree(randomState, 8);
    }

    hkbBehaviorGraph_setEventIdMap(this, nullptr);
    hkbBehaviorGraph_setAttributeIdMap(this, nullptr);
    hkbBehaviorGraph_setVariableIdMap(this, nullptr);
    hkbBehaviorGraph_setCharacterPropertyIdMap(this, nullptr);
    hkbBehaviorGraph_setData(this, nullptr);
    hkbBehaviorGraph_setGlobalTransitionData(this, nullptr);
    hkbBehaviorGraph_deleteOnDeactivate(this);

    RefObj_140acb5a0* valueSetRef = (RefObj_140acb5a0*)this->variableValueSet.unk00;
    if (valueSetRef) {
        ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(valueSetRef);
    }

    if (!this->nodeTemplateToCloneMap.unk00) {
        Opaque_140acb5a0_p60* stateMachineMap = (Opaque_140acb5a0_p60*)this->idToStateMachineTemplateMap.unk00;
        if (stateMachineMap) {
            DestroyMapObj((unsigned long long*)stateMachineMap);
        }
    }

    Opaque_140acb5a0_pe0* templateCloneMap = (Opaque_140acb5a0_pe0*)this->nodeTemplateToCloneMap.unk00;
    *(void**)&this->idToStateMachineTemplateMap.unk00 = nullptr;
    if (templateCloneMap) {
        DestroyMapObj((unsigned long long*)templateCloneMap);
    }

    Opaque_140acb5a0_pe8* cloneTemplateMap = (Opaque_140acb5a0_pe8*)this->nodeCloneToTemplateMap.unk00;
    if (cloneTemplateMap) {
        DestroyMapObj((unsigned long long*)cloneTemplateMap);
    }

    HkPointerMap* listenerMap = (HkPointerMap*)((*(void**)&this->stateListenerTemplateToCloneMap));
    if (listenerMap) {
        int idx = 0;
        int64_t mod = listenerMap->hashMod;
        if ((int)mod >= 0) {
            ptrdiff_t i = 0;
            uint64_t* cur = listenerMap->elem;
            do {
                if (*cur != ~0ULL)
                    break;
                ++idx;
                ++i;
                cur += 2;
            } while (i <= mod);
        }
        int curIdx = idx;
        if (curIdx <= listenerMap->hashMod) {
            do {
                ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)((RefObj_140acb5a0*)listenerMap->elem[curIdx * 2 + 1]);
                listenerMap = (HkPointerMap*)((*(void**)&this->stateListenerTemplateToCloneMap));
                int nextIdx = curIdx + 1;
                int64_t mod2 = listenerMap->hashMod;
                if (nextIdx <= (int)mod2) {
                    int64_t i = nextIdx;
                    uint64_t* cur = listenerMap->elem + i * 2;
                    do {
                        if (*cur != ~0ULL)
                            break;
                        ++nextIdx;
                        ++i;
                        cur += 2;
                    } while (i <= mod2);
                }
                curIdx = nextIdx;
            } while (curIdx <= listenerMap->hashMod);
        }
        Opaque_140acb5a0_pf0_del* pf0_del = (Opaque_140acb5a0_pf0_del*)((*(void**)&this->stateListenerTemplateToCloneMap));
        if (pf0_del) {
            DestroyMapObj((unsigned long long*)pf0_del);
        }
    }

    hkbBehaviorGraph_clearAllJobs(this);

    int cap124 = this->allPartitionMemory.capacityAndFlags;
    this->allPartitionMemory.size = 0;
    if (cap124 >= 0) {
        ContainerHeapFree(this->allPartitionMemory.data, (cap124 & 0x3FFFFFFF) << 3);
    }
    this->allPartitionMemory.data = nullptr;
    this->allPartitionMemory.capacityAndFlags = 0x80000000;

    int cap114 = this->jobs.capacityAndFlags;
    this->jobs.size = 0;
    if (cap114 >= 0) {
        ContainerHeapFree(this->jobs.data, (cap114 & 0x3FFFFFFF) << 3);
    }
    this->jobs.data = nullptr;
    this->jobs.capacityAndFlags = 0x80000000;

    RefObj_140acb5a0* characterProps = (RefObj_140acb5a0*)this->characterPropertyIDMap.unk00;
    if (characterProps) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(characterProps);
    *(void**)&this->characterPropertyIDMap.unk00 = nullptr;

    RefObj_140acb5a0* variableIds = (RefObj_140acb5a0*)this->variableIDMap.unk00;
    if (variableIds) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(variableIds);
    this->variableIDMap.unk00 = nullptr;

    RefObj_140acb5a0* attributeIds = (RefObj_140acb5a0*)this->attributeIDMap.unk00;
    if (attributeIds) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(attributeIds);
    this->attributeIDMap.unk00 = nullptr;

    RefObj_140acb5a0* eventIds = (RefObj_140acb5a0*)this->eventIDMap.unk00;
    if (eventIds) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(eventIds);
    this->eventIDMap.unk00 = nullptr;

    RefObj_140acb5a0* transitionData = (RefObj_140acb5a0*)this->globalTransitionData.unk00;
    if (transitionData) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(transitionData);
    this->globalTransitionData.unk00 = nullptr;

    RefObj_140acb5a0* graphDataRef = (RefObj_140acb5a0*)this->data;
    if (graphDataRef) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(graphDataRef);
    this->data = nullptr;

    RefObj_140acb5a0* p80_2 = (RefObj_140acb5a0*)this->rootGenerator;
    if (p80_2) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(p80_2);
    this->rootGenerator = nullptr;

    int cap74 = this->mirroredExternalIDMap.capacityAndFlags;
    this->mirroredExternalIDMap.size = 0;
    if (cap74 >= 0) {
        ContainerHeapFree(this->mirroredExternalIDMap.data, (cap74 & 0x3FFFFFFF) << 2);
    }
    this->mirroredExternalIDMap.data = nullptr;
    this->mirroredExternalIDMap.capacityAndFlags = 0x80000000;

    int cap5c = this->uniqueIDPool.capacityAndFlags;
    this->uniqueIDPool.size = 0;
    if (cap5c >= 0) {
        ContainerHeapFree(this->uniqueIDPool.data, (cap5c & 0x3FFFFFFF) * 2);
    }
    this->uniqueIDPool.data = nullptr;
    this->uniqueIDPool.capacityAndFlags = 0x80000000;

    hkStringPtr_dtor((unsigned long long*)&this->name, 0, cap5c);

    int cap24 = this->cachedBindables.capacityAndFlags;
    this->cachedBindables.size = 0;
    if (cap24 >= 0) {
        ContainerHeapFree(this->cachedBindables.data, (cap24 & 0x3FFFFFFF) << 4);
    }
    this->cachedBindables.data = nullptr;
    this->cachedBindables.capacityAndFlags = 0x80000000;

    RefObj_140acb5a0* bindingSet = (RefObj_140acb5a0*)this->variableBindingSet;
    if (bindingSet) ((void (*)(RefObj_140acb5a0* obj))hkReferencedObject_RemoveReference)(bindingSet);
    this->variableBindingSet = nullptr;

    (*(void**)this) = vtbl_141820b98;
}

// sub_140acc300  name: hkbBehaviorGraph::handleEvent  // src: LE_MAP (?handleEvent@hkbBehaviorGraph@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of hkbBehaviorGraph)
// sub_140acc300: if (a2->+8 == 0) call sub_140acfc70(a1, a2, copy of *a3 as 24-byte record)
// body: MUDCRAB (unmapped/support/Objacc300.cpp)
void hkbBehaviorGraph::handleEvent_140acc300(Struct_140acfc70* context /* name src: FO4_PDB */, void* e__p) {
    SKD_FN(140acc300);
    Struct_140acc300_record* e /* name src: FO4_PDB */ = (Struct_140acc300_record*)e__p;
    // Only act when the target's second slot is still empty.
    if ((long long)context->behavior == 0) {
        struct Tmp {
            int a;
            long long b;
            long long c;
        };
        Tmp copy;  // src: GUESS (medium) 24-byte copy of *record
        copy.a = e->unk00;
        copy.b = e->unk08;
        copy.c = e->unk10;
        hkbBehaviorGraph_handleEventInternal(this, context, &copy);
    }
}

namespace {
// the entry list object: its first member is the pointer to the entries
struct EntryList_140acc590 {
    Struct_140acc590_entryTable_el* data;  // 00
};
}

// sub_140acc590  name: hkbBehaviorGraph::UpdateSync  // src: COMMONLIB (vtable slot 0x19: void UpdateSync(const hkbContext& a_context) override)
// sub_140acc590: remaps the index stored at a3+0x74 through the table at ((*a2)->+0x58)->+0xA8,
// sets a3[0x89] = 1, then a3+0x68 = (entry[idx].+0x89 ? entry[idx].+0x68 : idx) with 0x90-byte entries.
// body: MUDCRAB (unmapped/support/FreeFunction_acc590.cpp)
void hkbBehaviorGraph::UpdateSync_140acc590(char*** graphHolder /* src: GUESS (medium) */, void* self__p) {
    SKD_FN(140acc590);
    Struct_140acc590_self* self /* src: GUESS (medium) */ = (Struct_140acc590_self*)self__p;
    Struct_140acc590_ownerData* ownerData = (Struct_140acc590_ownerData*)((Struct_140acc590_graphHolder*)(*graphHolder))->graphData;  // src: GUESS (medium)
    long long remappedIdx = ((int*)(*(char**)ownerData->indexMap))[self->sourceIndex];  // src: GUESS (medium)
    self->isRemapped = 1;
    EntryList_140acc590* list = (EntryList_140acc590*)ownerData->list;  // src: GUESS (medium)
    if (list->data[remappedIdx].unk89)
        self->remappedIndex = list->data[remappedIdx].unk68;
    else
        self->remappedIndex = remappedIdx;
}

// sub_140acd8d0  name: hkbBehaviorGraph::getMirroredExternalEventId  // src: FO4_PDB (hkbBehaviorGraph::getMirroredExternalEventId, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_140acd8d0: looks up an int in the array at +0x68 if the count at +0x70 is non-zero, otherwise returns the index.
int hkbBehaviorGraph::getMirroredExternalEventId(int externalId /* src: GUESS (medium) */) {
    SKD_FN(140acd8d0);
    if (this->mirroredExternalIDMap.size != 0)
        return (*(const int**)&this->mirroredExternalIDMap.data)[externalId];
    return externalId;
}

// sub_140ace8d0  name: hkbBehaviorGraph::getGlobalTransitionData  // src: FO4_PDB (order: between 140ace880 and 140acead0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
void* hkbBehaviorGraph::getGlobalTransitionData() {
    SKD_FN(140ace8d0);
    return this->globalTransitionData.unk00;
}

// sub_140b31ef0  name: hkbBehaviorGraph::startEchoOnSubgraph  // src: FO4_PDB (hkbBehaviorGraph::startEchoOnSubgraph, Diaphora partial match (Same rare MD Index, ratio 0.737), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140b31ef0: allocates a temporary zeroed buffer from the TLS LIFO arena and calls sub_140ab7e30.
__int64 hkbBehaviorGraph::startEchoOnSubgraph(int byteCount /* src: GUESS (medium) */) {
    SKD_FN(140b31ef0);
    Opaque_140b31ef0_a1* archive = (Opaque_140b31ef0_a1*)this;
    ArrData_140b31ef0 arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000;
    arr.initialCap = byteCount;

    int curSize = 0;
    char* p;
    if (byteCount) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (byteCount + 0x7F) & ~0x7F;
        p = (char*)tls->stack.cur;
        char* next = p + aligned;
        if (aligned > tls->stack.slabSize || (uintptr_t)next > (uintptr_t)tls->stack.end) {
            curSize = arr.size;
            p = (char*)hkLifoAllocator_allocateFromNewSlab(tls, aligned);
        } else {
            tls->stack.cur = next;
            curSize = arr.size;
        }
    } else {
        p = nullptr;
    }

    arr.data = p;
    arr.localData = p;
    int cap = byteCount | 0x80000000;
    arr.capAndFlags = cap;

    int curCap = cap & 0x3FFFFFFF;
    if (curCap < byteCount) {
        int req = byteCount;
        if (byteCount < curCap * 2)
            req = curCap * 2;
        ((void (*)(void* alloc, void* d, int count, int elemSize))hkArrayUtil_reserve)(&hkContainerHeapAllocator_s_alloc, &arr, req, 1);
        p = arr.data;
        curSize = arr.size;
    }

    int diff = byteCount - curSize;
    char* dst = p + curSize;
    if (diff > 0)
        memset(dst, 0, diff);

    arr.size = byteCount;
    unsigned int res = hkOArchive_writeRaw((char*)archive, arr.data, byteCount);

    int sz = arr.size;
    char* local = arr.localData;
    if (local == arr.data)
        sz = 0;
    arr.size = sz;

    int freeAligned = (arr.initialCap + 0x7F) & ~0x7F;
    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int step = (freeAligned + 0xF) & ~0xF;
    if (freeAligned > tls2->stack.slabSize || local + step != (char*)tls2->stack.cur || (char*)tls2->stack.firstNonLifoEnd == local) {
        hkLifoAllocator_slowBlockFree(tls2, local, step);
    } else {
        tls2->stack.cur = local;
    }

    int finalCap = arr.capAndFlags;
    arr.size = 0;
    if (finalCap >= 0) {
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, finalCap & 0x3FFFFFFF);
    }

    return res;
}
