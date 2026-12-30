// BGSImpactDataSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactDataSet.h
#include "tls_block.h"
#include "types/BGSImpactData.h"
#include "types/Struct_14031e890.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSImpactDataSet.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSMaterialType.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_14031e300.h"
#include "types/BGSDebris.h"
#include "global_names.h"  // global names
#include "types/TESModel.h"

namespace {
// Struct_14031e300_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031e300_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031e300_p_2) == 0x10, "Struct_14031e300_p_2 layout");
}

namespace {
// Struct_14031e300_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031e300_p {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031e300_p) == 0x18, "Struct_14031e300_p layout");
}

// Opaque_14031e890_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031e890_a4;

// Opaque_14031e3c0_v13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031e3c0_v13;

namespace {
// Struct_14031e710_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031e710_v6 {
    unsigned long long materialType;           // 00  src: GUESS (medium)
    unsigned long long impactData;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031e710_v6) == 0x18, "Struct_14031e710_v6 layout");
}

extern "C" void TESForm_InitializeData();  // 1401e35b0
extern "C" char DAT_141831938[];
extern "C" char DAT_141831b18[];
extern "C" char DAT_14207e260[];
extern "C" void EmptyFunction_1f740();  // 14031f740
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x65; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSTScatterTable_Insert_1ef90(char* a, void* b, void* c, void* d);  // 14031ef90
namespace {
struct TagScope_14031e3c0 {
    unsigned* p;
    unsigned old;
    ~TagScope_14031e3c0() { *p = old; }
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" long long sub_14031edf0(char* self, unsigned char slotIndex, long long* a3);
extern "C" char* DAT_14219ded8;
namespace {
struct TagScope_14031e5f0 {
    unsigned old;
    __forceinline explicit TagScope_14031e5f0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope_14031e5f0() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
typedef uint64_t u64;
extern "C" unsigned int _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141831ba0[];
extern "C" char vtbl_141831c20[];
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e2dc8[];
extern "C" char vtbl_1417e2e68[];
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void TESModel_QueueChildData(void* self, void* ref, unsigned int a3);  // 1401eb580
extern "C" void** BSScrapMap_BGSImpactData_bool_dtor(char* self);  // 14031f1f0
extern "C" void** BSScrapMap_BGSTextureSet_bool_dtor(char* self);  // 14031f2b0
extern "C" void BGSTextureSet_QueueTextureSet(char* self, unsigned id, void* extra);  // 14032dad0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned int prio, void* arg);  // 140fc8380
namespace {

struct TagScope_14031e890 {
    unsigned int* ptr;
    unsigned int old_val;
    __forceinline TagScope_14031e890(char* tls) {
        ptr = (unsigned int*)(tls + 0x768);
        old_val = *ptr;
        *ptr = 0x5F;
    }
    __forceinline ~TagScope_14031e890() {
        *ptr = old_val;
    }
};

}
extern "C" char DAT_1417df548[];
extern "C" void BGSImpactDataSet_ClearEntries(void* p);  // 14031f380
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct TESDataHandler;
extern "C" void* DAT_1431df608;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd08[];
extern "C" char DAT_141831b40[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned long long TESDataHandler_AddFormToDataHandler(char* self, char* form);  // 1401b6a70
namespace {
struct TagScope_14031e1e0 {
    int* slot;
    int old;
    __forceinline TagScope_14031e1e0(int* s) : slot(s), old(*s) { *s = 0x65; }
    __forceinline ~TagScope_14031e1e0() { *slot = old; }
};
}
namespace {
struct Struct_14031e7a0_entryRef;
}
namespace {
// Struct_14031e7a0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031e7a0_cursor {
    unsigned char _pad_0[0x8];
    Struct_14031e7a0_entryRef* entryRef;   // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031e7a0_cursor) == 0x18, "Struct_14031e7a0_cursor layout");
}
namespace {
// Struct_14031e7a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031e7a0_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031e7a0_unk20) == 0x28, "Struct_14031e7a0_unk20 layout");
}
namespace {
// Struct_14031e7a0_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031e7a0_entryRef {
    unsigned char _pad_0[0x20];
    Struct_14031e7a0_unk20* unk20;      // 20
    unsigned char name[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14031e7a0_entryRef) == 0x30, "Struct_14031e7a0_entryRef layout");
}

// sub_14031e120  name: BGSImpactDataSet::BGSImpactDataSet  // src: FO4_PDB (BGSImpactDataSet::BGSImpactDataSet, name bridge: our GUESS name, sim 0.78, call graph consistent)
BGSImpactDataSet* BGSImpactDataSet::Construct() {
    SKD_FN(14031e120);
    try {
        // TESForm base constructor runs first
        this->TESForm::Construct();
        *(void**)this = BGSImpactDataSet_vftable;
        (*(void**)&static_cast<BGSPreloadable&>(*this)) = BGSImpactDataSet_vftable_BGSPreloadable;
        *(long long*)&this->impactMap.capacity = 0;
        this->impactMap.good = 0;
        this->impactMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_5;
        this->impactMap.entries = nullptr;
        // 0x65 is the ImpactDataSet form type tag
        this->formType = 0x65;
        // finalize step, called with this
        reinterpret_cast<void (*)(void*)>(TESForm_InitializeData)(this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14031e300  name: BGSImpactDataSet::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14031e300: TLS-tagged teardown of an entry array at obj+0x50 (count at +0x34), updates +0x38/+0x3c.
void BGSImpactDataSet::ClearData() {
    SKD_FN(14031e300);
    TagScope ts;
    Struct_14031e300_p* p = (Struct_14031e300_p*)this->impactMap.entries;
    int n;
    if (p) {
        n = this->impactMap.capacity;
        if (n) {
            do {
                --n;
                if (p->next) {
                    ((void (*)(void*, void*))EmptyFunction_1f740)(p, ((Struct_14031e300_p_2*)p)->unk08);
                    p->next = 0;
                }
                ++p;
            } while (n);
            n = this->impactMap.capacity;
        }
    } else {
        this->impactMap.capacity = 0;
        n = 0;
    }
    this->impactMap.free = n;
    this->impactMap.good = n;
}

namespace {
// A block for temporary use, for as long as the scope lasts.
struct ScrapBuffer {
    unsigned long long block;
    __forceinline explicit ScrapBuffer(size_t bytes) { MemoryManager_AutoScrapBuffer_ctor(&block, bytes, 8); }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(&block); }
};

// Turns a form number of the file into the form, if it is of the type expected.
template <class Form>
__forceinline Form* ResolveForm(TESFile* file, unsigned int& fileFormID, unsigned char formType) {
    TESForm_AddCompileIndex(&fileFormID, (long long)file);
    TESForm* form = TESForm_GetFormByNumericID(fileFormID);
    return form && form->formType == formType ? (Form*)form : nullptr;
}

__forceinline void LoadEditorID(BGSImpactDataSet* self, TESFile* file) {
    const unsigned int kMaxBytes = 0x200;
    TagScope tag;
    ScrapBuffer text(file->actualChunkSize);
    file->ReadData((char*)text.block, kMaxBytes);
    self->SetFormEditorID((const char*)text.block);
}

// One entry of the map: what happens on an impact on one material.
__forceinline void LoadImpact(BGSImpactDataSet* self, TESFile* file) {
    const unsigned char kMaterialType = 0x63;
    const unsigned char kImpactData = 0x64;
    struct {
        unsigned int material, impact;
    } formIDs;
    file->ReadData(&formIDs, sizeof(formIDs));
    if (file->isBigEndian) {
        formIDs.material = _byteswap_ulong(formIDs.material);
        formIDs.impact = _byteswap_ulong(formIDs.impact);
    }
    BGSMaterialType* material = ResolveForm<BGSMaterialType>(file, formIDs.material, kMaterialType);
    TESForm* impact = ResolveForm<TESForm>(file, formIDs.impact, kImpactData);
    if (material && impact) {
        char unused;
        BSTScatterTable_Insert_1ef90((char*)SCATTER_BODY(&self->impactMap), &material, &impact, &unused);
    }
}
}

// sub_14031e3c0  name: BGSImpactDataSet::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads the form from a plugin file. False if the record in the file is of another type.
bool BGSImpactDataSet::Load(TESFile* file) {
    SKD_FN(14031e3c0);
    TagScope tag;
    if ((int)file->GetTESForm() != 0x65)  // FormType::kImpactDataSet
        return false;
    TESForm_LoadForm((char*)this, (char*)file);  // what all forms have
    while (const unsigned int chunk = file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case 'DAMV': this->LoadVMData(file); break;  // VMAD: the scripts
        case 'DIDE': LoadEditorID(this, file); break;  // EDID
        case 'DNBO': this->LoadObjectBound(file); break;  // OBND
        case 'MANP': LoadImpact(this, file); break;  // PNAM
        }
        if (!file->NextChunk())
            break;
    }
    return true;
}

// sub_14031e5f0  name: BGSImpactDataSet::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14031e5f0: under alloc tag 0x65, if flag bit 3 is clear: register this form's +0x28 member with the
// global table DAT_14219ded8 (sub_14031edf0, kind 0x63), then finalize.
unsigned int BGSImpactDataSet::InitItemImpl_14031e5f0() {
    SKD_FN(14031e5f0);
    TagScope_14031e5f0 tag(0x65);
    unsigned int result = this->formFlags >> 3;
    if ((this->formFlags & 8) == 0) {
        long long mapSlot = (long long)(&this->impactMap);
        sub_14031edf0(g_pTESDataHandler, 0x63, &mapSlot);
        result = TESForm_SetInitialized((char*)this, (char*)1);
    }
    return result;
}

// sub_14031e710  name: BGSImpactDataSet::GetImpactData  // src: LE_MAP (?GetImpactData@BGSImpactDataSet@@QAEPAVBGSImpactData@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 6.3 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
long long BGSImpactDataSet::GetImpactData(unsigned materialId /* src: GUESS (medium) */) {
    SKD_FN(14031e710);
    unsigned long long materialType = (unsigned long long)BGSMaterialType::GetMaterialType(materialId);  // src: GUESS (confidence: high)
    u64 result = 0;
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, materialType);
    char* table = (char*)this->impactMap.entries;
    if (table) {
        Struct_14031e710_v6* entry = (Struct_14031e710_v6*)(table + 0x18ULL * (hash & (unsigned)(this->impactMap.capacity - 1)));
        if (entry->next) {
            while (entry->materialType != materialType) {
                entry = (Struct_14031e710_v6*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)this->impactMap.sentinel)
                    return result;
            }
            return entry->impactData;
        }
    }
    return result;
}

namespace queue_impacts {

const int kPreloadableOffset = 0x20;

struct Impact {  // entry of the map
    const BGSMaterialType* material;
    BGSImpactData* impact;
    const Impact* next;  // null: not in use
};

__forceinline ModuleTlsBlock* ThreadBlock() { return (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index]; }

__forceinline ScrapHeap* ThreadScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

// BSScrapMap<T*, bool>: here it only tells what has been done. The functions of its vtable make its nodes.
struct ScrapMap {
    struct Node {
        Node* next;
        void* key;
    };
    void** vtbl;
    unsigned int numBuckets;
    Node** buckets;
    int count;
    ScrapHeap* heap;

    template <class Function>
    __forceinline Function Slot(int index) const { return (Function)vtbl[index]; }

    __forceinline ScrapMap(char* table, unsigned int maxCount) {
        ScrapHeap* const threadHeap = ThreadScrapHeap();
        count = 0;
        vtbl = (void**)table;
        heap = threadHeap;
        numBuckets = maxCount;
        const unsigned int numBytes = maxCount * 8;
        buckets = (Node**)ScrapHeap_Allocate((char*)threadHeap, numBytes, 8);
        memset(buckets, 0, numBytes);
    }
    __forceinline Node*& BucketOf(void* key) { return buckets[Slot<unsigned int (*)(ScrapMap*, void*)>(1)(this, key)]; }
    __forceinline Node* Find(Node* first, void* key) {
        for (Node* node = first; node; node = node->next)
            if (Slot<bool (*)(ScrapMap*, void*, void*)>(2)(this, key, node->key))
                return node;
        return nullptr;
    }
    __forceinline void SetValue(Node* node, void* key) { Slot<void (*)(ScrapMap*, Node*, void*, bool)>(3)(this, node, key, true); }

    __forceinline bool Contains(void* key) { return Find(BucketOf(key), key) != nullptr; }
    __forceinline void Add(void* key) {
        Node*& bucket = BucketOf(key);
        if (Node* const node = Find(bucket, key)) {
            Slot<void (*)(ScrapMap*, Node*)>(4)(this, node);  // clears it
            SetValue(node, key);
            return;
        }
        Node* const node = Slot<Node* (*)(ScrapMap*)>(5)(this);  // a new one
        SetValue(node, key);
        node->next = bucket;
        bucket = node;
        ++count;
    }
};

struct ModelsDone : ScrapMap {
    __forceinline ModelsDone(unsigned int maxCount) : ScrapMap(vtbl_141831ba0, maxCount) {}
    __forceinline ~ModelsDone() { BSScrapMap_BGSImpactData_bool_dtor((char*)this); }
};
struct TexturesDone : ScrapMap {
    __forceinline TexturesDone(unsigned int maxCount) : ScrapMap(vtbl_141831c20, maxCount) {}
    __forceinline ~TexturesDone() { BSScrapMap_BGSTextureSet_bool_dtor((char*)this); }
};

struct QueuedHandles {  // TESModelDB::TESQueuedHandles
    void* vtbl;
    volatile long refCount;
    char unk0C[0x2C];
    void* secondVtbl;  // +38
    char unk40[0x18];
    unsigned int smallArray;  // +58, its highest bit: the elements are inside
    char unk5C[0x24];
    unsigned long long size;  // +80
};
static_assert(sizeof(QueuedHandles) == 0x88, "retail layout");

// With one reference, for the collection that asks for it
__forceinline QueuedHandles* NewHandles(Struct_14031e890* collection) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    QueuedHandles* const handles = (QueuedHandles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(QueuedHandles), 0, false);
    if (!handles)
        return nullptr;
    BSQueuedResourceCollectionBase_ctor_c8380((char*)handles, collection->unk18, collection->unk10);
    *(void* volatile*)&handles->vtbl = vtbl_1417e2c48;
    *(void* volatile*)&handles->secondVtbl = vtbl_1417e2ce8;
    handles->smallArray = 0x80000000;
    BSTArrayBase_ctor((char*)&handles->size);
    handles->vtbl = vtbl_1417e2dc8;
    handles->secondVtbl = vtbl_1417e2e68;
    _InterlockedIncrement(&handles->refCount);
    return handles;
}

}  // namespace queue_impacts

// sub_14031e890  name: BGSImpactDataSet::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSImpactDataSet@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSImpactDataSet (+0x20))
// Queues what the impacts of the set look like, before it is needed: the models, and the textures of the decals. Each of them once, however many materials
// use it.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSImpactDataSet::QueueModelsImpl(Struct_14031e890* queuedModels /* src: GUESS (medium) */ /* the queued models */, unsigned int a3, Opaque_14031e890_a4* queueContext /* src: GUESS (medium) */) {
    SKD_FN(14031e890);
    using namespace queue_impacts;
    // The function belongs to BGSPreloadable, which is not the first base: `this` is there, not at the beginning.
    const clib::BSTScatterTable& impacts = ((const BGSImpactDataSet*)((const char*)this - kPreloadableOffset))->impactMap;
    const TagScope_14031e890 tag((char*)ThreadBlock());
    ModelsDone modelsDone(impacts.capacity - impacts.free);
    TexturesDone texturesDone(impacts.capacity - impacts.free);
    const unsigned int priority = ThreadBlock()->textureReadLevel;

    const Impact* const end = (const Impact*)impacts.entries + impacts.capacity;
    for (const Impact* entry = (const Impact*)impacts.entries; entry && entry != end; ++entry) {
        BGSImpactData* const impact = entry->next ? entry->impact : nullptr;
        if (!impact) continue;
        char* const model = (char*)static_cast<TESModel*>(impact);
        if ((unsigned int)BSFixedString_length((char**)&((TESModel*)model)->model.data) && !modelsDone.Contains(impact)) {
            TESModel_QueueChildData(model, queueContext, priority);
            if (!queuedModels->queuedHandles) queuedModels->queuedHandles = NewHandles(queuedModels);
            unsigned int request[3] = {1, 3, 0x01010001};  // src: GUESS (low) (what they are: kept as retail has them)
            TESModelDB_TESQueuedHandles_AddRequest(queuedModels->queuedHandles, model, request);
            modelsDone.Add(impact);
        }
        void* const textures = impact->decalTextureSet;
        if (textures && !texturesDone.Contains(textures)) {
            ((void (*)(void*, unsigned int, void*, void*))BGSTextureSet_QueueTextureSet)(textures, a3, queueContext, nullptr);
            texturesDone.Add(textures);
        }
    }
}

// sub_14031f620  name: BGSImpactDataSet::~BGSImpactDataSet  // src: COMMONLIB (vtable slot 0x0: ~BGSImpactDataSet() override)
// BGSImpactDataSet scalar deleting destructor (sub_14031f620)
BGSImpactDataSet* BGSImpactDataSet::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14031f620);
    ((void**)this)[0] = BGSImpactDataSet_vftable;
    *(void**)&static_cast<BGSPreloadable&>(*this) = BGSImpactDataSet_vftable_BGSPreloadable;
    BGSImpactDataSet_ClearEntries(((void**)this) + 6);
    *(void**)&static_cast<BGSPreloadable&>(*this) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14031e1e0  name: BGSImpactDataSet::CreateDefaultImpactDataSet  // src: LE_MAP (?CreateDefaultImpactDataSet@BGSImpactDataSet@@SAXXZ, matched by unique string "DefaultImpactDataSet")
// sub_14031e1e0: TLS-tagged lookup of the DefaultImpactDataSet form (create on miss), returns low byte of result.
// static
char BGSImpactDataSet::CreateDefaultImpactDataSet() {
    SKD_FN(14031e1e0);
    TagScope_14031e1e0 tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (high) (RAII guard that sets and restores the TLS tag)
    TESForm* form = (TESForm*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(0x276), 0, TESForm_TypeDescriptor, BGSImpactDataSet_TypeDescriptor, 0);  // src: GUESS (medium)
    BGSImpactDataSet_pDefaultImpactDataSet = form;
    if (!form) {
        TESForm* newForm = 0;  // src: GUESS (medium)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSImpactDataSet* mem = (BGSImpactDataSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
        if (mem)
            newForm = mem->Construct();
        BGSImpactDataSet_pDefaultImpactDataSet = newForm;
        newForm->SetFormID(0x276, true);
        (*(const TESForm_vtbl**)BGSImpactDataSet_pDefaultImpactDataSet)->SetFormEditorID((TESForm*)BGSImpactDataSet_pDefaultImpactDataSet, str_DefaultImpactDataSet);
        form = (TESForm*)TESDataHandler_AddFormToDataHandler((char*)(*(TESDataHandler**)&g_pTESDataHandler), (char*)BGSImpactDataSet_pDefaultImpactDataSet);
    }
    return (char)(unsigned long long)form;
}

// sub_14031e7a0  name: BGSImpactDataSet::TestHavokLayer  // src: FO4_PDB (order: between 14031e680 and 14031e890; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 191, here 220)
// sub_14031e7a0: scan a 0x18-stride table at this+0x50 (count at +0x34) and dispatch entries with live pointers.
long long BGSImpactDataSet::TestHavokLayer() {
    SKD_FN(14031e7a0);
    Struct_14031e7a0_cursor* cursor = 0;  // src: GUESS (medium) current table slot
    uintptr_t tableEnd = 0;  // src: GUESS (medium) one past last slot
    unsigned char found = 0;  // src: GUESS (medium) set once a live entry is seen
    Struct_14031e300* tableBegin = (Struct_14031e300*)this->impactMap.entries;  // src: GUESS (medium) first slot
    if (tableBegin) {
        cursor = (Struct_14031e7a0_cursor*)tableBegin;
        tableEnd = (uintptr_t)tableBegin + 0x18ULL * this->impactMap.capacity;
        do {
            if ((uintptr_t)cursor >= tableEnd)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
    }
    long long tableEndPos;  // src: GUESS (low) computed end of the table, returned to caller
    for (;;) {
        Struct_14031e300* curBegin = (Struct_14031e300*)this->impactMap.entries;  // src: GUESS (medium) re-read table start
        tableEndPos = curBegin ? (long long)((uintptr_t)curBegin + 0x18ULL * this->impactMap.capacity) : 0LL;
        if ((long long)cursor == tableEndPos)
            break;
        Struct_14031e7a0_entryRef* entryRef = 0;  // src: GUESS (low) object owned by the live slot
        if (cursor)
            entryRef = cursor->entryRef;
        do {
            ++cursor;
        } while ((uintptr_t)cursor < tableEnd && !cursor->next);
        if (entryRef) {
            if (BSFixedString_length((char* const*)&entryRef->name)) {
                BGSDebris* dispatched = (BGSDebris*)((*(void* (**)(void*))(entryRef->unk20)->unk20)(&entryRef->unk20));  // src: GUESS (low) virtual dispatch result
                dispatched->Load3D();
            }
        }
    }
    return tableEndPos;  // src: GUESS (low)
}
