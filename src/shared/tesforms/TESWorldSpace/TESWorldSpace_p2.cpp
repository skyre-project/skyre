// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "types/TESObjectCELL.h"
#include "slot_call.h"
#include "engine_slots.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include "types/TESFile.h"
#include <stddef.h>
#include <intrin.h>
#include "mem_tag_ref20_rwlock_guards.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "types/Struct_1402b7ce0.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/ShadowSceneNode.h"
#include "types/TESDataHandler.h"
#include "types/BSPortalGraph.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401d3420.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "polymorphic_object.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/_enums.h"
#include "types/IProcedureTreeExecState.h"
#include "types/BGSLightingTemplate.h"

namespace {
// Struct_14030efb0_m2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030efb0_m2 {
    unsigned char _pad_0[0x10];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14030efb0_m2) == 0x20, "Struct_14030efb0_m2 layout");
}

namespace {
// Struct_14030efb0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030efb0_map {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (low)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14030efb0_map) == 0x20, "Struct_14030efb0_map layout");
}
struct TES;
struct TESDataHandler;
struct Opaque_14030d780_buf;

// Opaque_14030b7a0_copyMap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030b7a0_copyMap;

// Opaque_14030b7a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030b7a0_unused;

// Opaque_14030efb0_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030efb0_buckets;

namespace {
// Struct_14030efb0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030efb0_list {
    void* ref;                        // 00  src: GUESS (low)
    void* spareLink;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14030efb0_list) == 0x10, "Struct_14030efb0_list layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de138[];
extern "C" char desc_1420de160[];
extern "C" unsigned DAT_1431df4d0;
extern "C" unsigned sub_1402c26c0(TESForm* self, void* a2);
extern "C" void EmptyFunction_14a20();  // 140314a20
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
namespace {

struct TagScope_14030b7a0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_14030b7a0(unsigned tag) : p(&core1_tlsAllocTag), old(*p) {
        *p = tag;
    }
    __forceinline ~TagScope_14030b7a0() {
        *p = old;
    }
};

struct LockScope {
    unsigned* lock;
    __forceinline LockScope(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockScope() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct MapEntry {
    void* pad0;
    void* val;
    void* next;
};

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" int sub_1403134a0(void* obj);
extern "C" void* BGSTerrainManager_ctor(void* mem, void* cell);  // 1405158e0
extern "C" char desc_1420de1f8[];
extern "C" char desc_1420de250[];
extern "C" char desc_1420de2a0[];
extern "C" char desc_1420e4a58[];
namespace {

struct TagScope_14030c6e0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_14030c6e0(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_14030c6e0() {
        *ptr = old;
    }
};

struct CellSubObj {
    char pad[0xD0];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline CellSubObj(char* cell) {
        BGSTerrainManager_ctor(this, cell);
    }
};

struct HashNode {
    void* unk0;
    void* val;
    void* next;
};

}
extern "C" TES* DAT_1432303b8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char TES_IsCellLoaded(void*, TESObjectCELL*, int);  // 1401a2200
extern "C" void TESDataHandler_UnloadCell_bbc80(TESDataHandler*, TESObjectCELL*);  // 1401bbc80
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
extern "C" char DAT_14182c3d0[];
extern "C" char DAT_14182c410[];
extern "C" void* crt_NiMalloc(unsigned long long size);  // 140eac790
extern "C" char MultiBoundMarkerData_MultiBoundIntersectsCell(unsigned* handle, int gx, int gy);  // 1401912a0
namespace {
__forceinline void* MMAlloc(unsigned long long n /* src: GUESS (medium) */) {  // allocation size in bytes
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
template <int off, class R, class... A>
__forceinline R VC(void* o /* src: GUESS (medium) */, A... a) {  // vtable call helper
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
// floor(t) >> 12 as the engine computes it: truncate, then step down for negative fractions
__forceinline int Cell(float t /* src: GUESS (medium) */) {
    float f /* src: GUESS (low) */ = (float)(int)t;
    if (t - f < 0.0f) f = f - 1.0f;
    return (int)f >> 12;
}
struct Node {
    Node* next;
    unsigned key;
    unsigned pad;
    void* val;
};  // NiTMapItem: {next, key@+8, val@+0x10}
}
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* TESObjectCELL_ctor(void* mem);  // 1402b7ce0
extern "C" void TESObjectCELL_SetInterior(void* n, int a);  // 1402bf550
extern "C" void TESObjectCELL_SetWorldSpace(void* n, void* owner);  // 1402c39b0
namespace {
struct TagScope_140311640 {
    unsigned old;
    TagScope_140311640(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140311640() { core1_tlsAllocTag = old; }
};
}
extern "C" char vtbl_1418243e0[];
extern "C" char vtbl_141824420[];
extern "C" char vtbl_141824460[];
extern "C" char vtbl_1418244a0[];
namespace {
struct Node_14030f620;
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" Node_14030f620* NiNode_Ctor(Node_14030f620* self, unsigned short n);  // 140ee1940
extern "C" void NiObjectNET_SetName(char* a, void* name);  // 140eeac80
extern "C" char* BSPortalGraph_ctor(char* self);  // 140fd9ac0
namespace {

__forceinline void* mm_alloc(size_t size) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct PortalGraph {
    char pad[0xc8];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline PortalGraph() { BSPortalGraph_ctor((char*)this); }
};

struct Map1 {
    void* vtbl;
    unsigned int buckets;
    unsigned int pad0C;
    void* data;
    unsigned int count;
    unsigned int pad1C;

    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Map1() {
        vtbl = vtbl_1418243e0;
        buckets = 0x25;
        count = 0;
        void* mem = (void*)((long long (*)(long long id))crt_NiMalloc)(0x128);
        data = mem;
        memset(mem, 0, 8ULL * buckets);
        vtbl = vtbl_141824420;
    }
};

struct Map2 {
    void* vtbl;
    unsigned int buckets;
    unsigned int pad0C;
    void* data;
    unsigned int count;
    unsigned int pad1C;

    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Map2() {
        vtbl = vtbl_141824460;
        buckets = 0x25;
        count = 0;
        void* mem = (void*)((long long (*)(long long id))crt_NiMalloc)(0x128);
        data = mem;
        memset(mem, 0, 8ULL * buckets);
        vtbl = vtbl_1418244a0;
    }
};

struct Node_14030f620 {
    char pad[0x128];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Node_14030f620() { NiNode_Ctor(this, 0); }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(this); }
};

__forceinline void assign_ref(char** slot, char* p) {
    char* old = *slot;
    if (old != p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
        }
        *slot = p;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

}
struct MemoryManager;
struct TESFile;
extern "C" void TESFile_GetChunkData(TESFile* a, void* b);  // 1401cdf30
// 140cde250
namespace {

struct TagScope_14030d450 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14030d450(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14030d450() {
        *slot = old;
    }
};

__forceinline int FloorCellCoord(float v) {
    float i = (float)(int)v;
    if (v - i < 0.0f)
        i -= 1.0f;
    return (int)i >> 12;
}

__forceinline void* MMAlloc_14030d450(unsigned long long size) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct CellGridHeader {
    unsigned int* offsets;
    float minX;
    float minY;
    float maxX;
    float maxY;
    unsigned int baseOffset;
};

}
#pragma optimize("t", on)
namespace {
// Struct_GetParent_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GetParent_this {
    unsigned char _pad_0[0xA2];
    signed char unkA2;  // A2
    unsigned char _pad_A3[0xB5];
    void* unk158;  // 158
};
}
namespace {
// Struct_14030e0c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e0c0_a1 {
    unsigned char _pad_0[0x188];
    unsigned char worldMapData[0x8];  // 188  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_14030e0c0_a1) == 0x190, "Struct_14030e0c0_a1 layout");
}
namespace {
struct Obj {
    __forceinline Obj* GetParent() const {
        Obj* p = *(Obj**)&((Struct_GetParent_this*)this)->unk158;
        if (p && (((Struct_GetParent_this*)this)->unkA2 & 4) != 0)
            return p;
        return nullptr;
    }
};
}
namespace {
// Struct_14030e320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESWorldSpace at the same offsets
struct Struct_14030e320_self {
    unsigned char _pad_0[0x30];
    unsigned char model[0x68];          // 30  src: GUESS (medium)
    unsigned long long climate;           // 98
    unsigned char _pad_A0[0xC8];
    unsigned long long worldWater;          // 168
    unsigned long long lodWater;          // 170
    unsigned int lodWaterHeight;                // 178
    unsigned char _pad_17C[0xC];
    unsigned long long worldMapData;          // 188  src: GUESS (low) (field of TESWorldSpace)
    unsigned long long unk190;          // 190
    unsigned int unk198;                // 198
    unsigned int unk19C;                // 19C
    unsigned int unk1A0;                // 1A0
    unsigned char _pad_1A4[0x6C];
    unsigned int defaultLandHeight;                // 210
    unsigned int defaultWaterHeight;                // 214
};
static_assert(sizeof(Struct_14030e320_self) == 0x218, "Struct_14030e320_self layout");
}
extern "C" long long TESModel_SetModel(void* p, const char*);  // 1401ead10
namespace {
struct Struct_14030f470_entry;
}
namespace {
// Struct_14030f470_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030f470_entry {
    unsigned char _pad_0[0x8];
    Struct_14030f470_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030f470_entry) == 0x10, "Struct_14030f470_entry layout");
}
namespace {
// Struct_14030f470_tableObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030f470_tableObj {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030f470_tableObj) == 0x18, "Struct_14030f470_tableObj layout");
}
namespace {
// Struct_14030f470_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030f470_chain {
    void* headValue;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030f470_chain) == 0x10, "Struct_14030f470_chain layout");
}
typedef void (*sub_14017f6b0_cb_t)(long long, void*);
extern "C" unsigned int DAT_14369a278;
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, sub_14017f6b0_cb_t cb, void* arg);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long NiTMapBase_RemoveAll_15600(void* self);  // 140315600
// 140315600
namespace {
struct TagScope_14030f470 {
    unsigned* slot;
    unsigned old;
    TagScope_14030f470(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14030f470() { *slot = old; }
};
}
extern "C" void TESObjectCELL_RemoveReference_bfe20();  // 1402bfe20

// sub_14030b7a0  name: TESWorldSpace::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap) override)
// sub_14030b7a0: TESWorldSpace::CreateDuplicateForm
TESWorldSpace* TESWorldSpace::CreateDuplicateForm(Opaque_14030b7a0_unused* unused /* src: GUESS (low) */, Opaque_14030b7a0_copyMap* copyMap /* src: GUESS (medium) */) {
    SKD_FN(14030b7a0);
    TagScope_14030b7a0 tag(0x6B);  // src: GUESS (low) -- TLS allocation tag for this path

    TESForm* baseForm = this->TESForm::CreateDuplicateForm_1401e51a0(unused, copyMap);  // src: GUESS (medium)
    TESWorldSpace* ws = (TESWorldSpace*)RTDynamicCast_a97da(baseForm, 0, desc_1420db9f8, desc_1420de138, 0);  // src: GUESS (medium) -- duplicated worldspace

    MapEntry* entries = (MapEntry*)ws->cellMap.entries;  // src: GUESS (medium)
    if (entries) {
        unsigned count = ws->cellMap.capacity;  // src: GUESS (low)
        if (count) {
            do {
                --count;
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_14a20)(entries, &entries->val);
                    entries->next = nullptr;
                }
                ++entries;
            } while (count);
            entries = (MapEntry*)ws->cellMap.entries;
        }
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        ws->cellMap.capacity = 0;
        ws->cellMap.entries = nullptr;
    } else {
        ws->cellMap.capacity = 0;
    }
    (*(void**)&ws->cellMap.free) = nullptr;

    {
        LockScope lock(&CellMapLock);

        MapEntry* cur = nullptr;  // src: GUESS (medium) -- iterator over source cellMap
        MapEntry* end = nullptr;  // src: GUESS (medium) -- end of source cellMap buckets
        MapEntry* srcEntries = (MapEntry*)this->cellMap.entries;  // src: GUESS (medium)
        MapEntry* stop = nullptr;  // src: GUESS (medium)
        if (srcEntries) {
            end = srcEntries + this->cellMap.capacity;
            bool found = false;
            cur = srcEntries;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
            if (srcEntries) {
                stop = srcEntries + this->cellMap.capacity;
            }
        }

        while (cur != stop) {
            TESForm* cellForm = (TESForm*)cur->val;  // src: GUESS (medium)
            if (cellForm) {
                TESObjectCELL* dupCell = (TESObjectCELL*)cellForm->CreateDuplicateForm(false, copyMap);  // src: GUESS (medium)
                if (dupCell) {
                    dupCell->SetAltered(true);
                    ws->AddCell(dupCell);
                }
            }
            do {
                ++cur;
            } while (cur < end && !cur->next);
        }
    }

    TESObjectCELL* persistentCell = this->persistentCell;
    if (persistentCell) {
        TESForm* dupPersistent = persistentCell->CreateDuplicateForm(false, copyMap);
        TESObjectCELL* cell = (TESObjectCELL*)RTDynamicCast_a97da(dupPersistent, 0, desc_1420db9f8, desc_1420de160, 0);  // src: GUESS (medium)
        if (cell) {
            ws->persistentCell = cell;
            cell->SetAltered(true);
        }
    }

    TESForm* wsCell = ws->persistentCell;  // src: GUESS (medium) -- persistent cell of duplicated worldspace
    if (wsCell) {
        sub_1402c26c0(wsCell, ws);
    }

    return ws;
}

// sub_14030c6e0  name: TESWorldSpace::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14030c6e0: TESObjectCELL::InitItemImpl (resolves form IDs, allocates cell state, iterates table)
void TESWorldSpace::InitItemImpl() {
    SKD_FN(14030c6e0);
    TagScope_14030c6e0 tag(0x6B);

    if (((this->formFlags >> 3) & 1) == 0) {
        unsigned formID = *(unsigned*)&this->climate;  // src: GUESS (high) read as raw form ID
        if (formID) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e4a58, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->climate = cast;
        }

        formID = *(unsigned*)&this->lightingTemplate;
        if (formID) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            TESForm* form = TESForm_GetFormByNumericID(formID);
            if (form && form->formType == 0x6C)
                *(void**)&this->lightingTemplate = form;
            else
                this->lightingTemplate = nullptr;
        }

        formID = *(unsigned*)&this->encounterZone;
        if (formID) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de2a0, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->encounterZone = cast;
        }

        formID = *(unsigned*)&this->location;
        if (formID) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (confidence: medium) (read off the code: ctx -> TESFile)
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            TESForm* form = TESForm_GetFormByNumericID(formID);
            if (form && form->formType == 0x68) {
                *(void**)&this->location = form;
            } else {
                this->GetEditorIDLength();
                this->location = nullptr;
            }
        }

        formID = *(unsigned*)&this->worldWater;
        if (formID) {
            void* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de1f8, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->worldWater = cast;
        }

        formID = *(unsigned*)&this->lodWater;
        if (formID) {
            void* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de1f8, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->lodWater = cast;
        }

        formID = *(unsigned*)&this->musicType;
        if (formID) {
            void* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de250, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->musicType = cast;
        }

        formID = *(unsigned*)&this->parentWorld;
        if (formID) {
            void* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formID, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formID);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de138, 0);
            if (!cast)
                this->GetEditorIDLength();
            *(void**)&this->parentWorld = cast;
            if (!cast)
                this->parentUseFlags = 0;
        }

        TESForm_SetInitialized((char*)this, (char*)1);
    }

    *(CellSubObj**)&this->terrainManager = new CellSubObj((char*)this);

    HashNode* cur = nullptr;
    HashNode* end1 = nullptr;
    HashNode* end2 = nullptr;
    HashNode* table = (HashNode*)this->cellMap.entries;
    int status = 1;
    if (table) {
        end1 = table + this->cellMap.capacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        _ReadWriteBarrier();
        if (table)
            end2 = table + this->cellMap.capacity;
    }

    while (cur != end2 && status == 1) {
        status = sub_1403134a0(cur->val);
        do {
            ++cur;
        } while (cur < end1 && !cur->next);
    }

    TESObjectCELL* persistentCell = this->persistentCell;
    if (persistentCell) {
        persistentCell->InitItemImpl();
    }
}

// sub_14030d780  name: TESWorldSpace::FreeLoadedWorldData  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 141, here 152)
// sub_14030d780 -- free the buffer at +0x350 (MemoryManager free), clear it, then if the owner record
// resolves and passes the registry check, remove it from the global list.
void TESWorldSpace::FreeLoadedWorldData() {
    SKD_FN(14030d780);
    Opaque_14030d780_buf* buf = (Opaque_14030d780_buf*)(this->maxHeightData);  // src: GUESS (medium)
    MMFree17(buf);
    this->maxHeightData = 0;
    // GetSkyCell result; a non-null cell goes through the registry check
    TESObjectCELL* skyCell = this->GetSkyCell();  // src: GUESS (high)
    if (skyCell != 0) {
        if (TES_IsCellLoaded(g_tes, skyCell, 0) != 0) TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, skyCell);
    }
}

// sub_14030efb0  name: TESWorldSpace::AddMultiBoundRef  // src: FO4_PDB (?AddMultiBoundRef@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14030efb0 -- TESObjectCELL (a1): register a reference (a2) that sticks out of its own grid cell in every
// neighbouring grid cell its bounding sphere touches. Under alloc-tag 0x6b, for refs whose base form is one of the
// two form descriptors DAT_1431df240/50:
//   handle = sub_1402f60c0(ref); r = |sub_140301a50(ref)| (bounding vector length); the cell range
//   [floor((x-r)/4096) .. floor((x+r)/4096)] x [same for y] around the ref position (+0x54/+0x58) is walked, skipping
//   the ref's own cell; every cell accepted by sub_1401912a0(&handle, gx, gy) gets the ref pushed onto a
//   BSSimpleList<TESObjectREFR*> kept in the NiTPointerMap<uint, BSSimpleList*> at a1+0xF0 (created on first use;
//   key = (gx << 16) | (gy & 0xffff)); the list head is reused when empty, otherwise the old head is copied into a
//   new second node.
void TESWorldSpace::AddMultiBoundRef(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(14030efb0);
    unsigned* allocTag /* src: GUESS (medium) */ = &core1_tlsAllocTag;
    unsigned prevAllocTag /* src: GUESS (medium) */ = *allocTag;
    *allocTag = 0x6b;
    if (ref && ((void*)ref->data.objectReference == pBoundMarker || (void*)ref->data.objectReference == pRoomMarker)) {
        unsigned handle /* src: GUESS (medium) */;
        ref->GetHandle(&handle);
        float* extents /* src: GUESS (medium) */ = ref->GetMultiBoundHalfExtent();
        float radius /* src: GUESS (medium) */ = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(((extents[1] * extents[1]) + (extents[0] * extents[0])) + (extents[2] * extents[2]))));
        float px /* src: GUESS (medium) */ = ref->data.location.x;
        float py /* src: GUESS (medium) */ = ref->data.location.y;
        int minx /* src: GUESS (medium) */ = Cell(px - radius);
        int miny /* src: GUESS (medium) */ = Cell(py - radius);
        int maxx /* src: GUESS (medium) */ = Cell(px + radius);
        int maxy /* src: GUESS (medium) */ = Cell(py + radius);
        int cx /* src: GUESS (medium) */ = Cell(px);
        int cy /* src: GUESS (medium) */ = Cell(py);
        for (int gx = minx; gx <= maxx; ++gx) {
            for (int gy = miny; gy <= maxy; ++gy) {
                if (gx == cx && gy == cy)
                    continue;
                unsigned handleCopy /* src: GUESS (low) */ = handle;
                if (!MultiBoundMarkerData_MultiBoundIntersectsCell(&handleCopy, gx, gy))
                    continue;
                Struct_14030efb0_map* map /* src: GUESS (medium) */ = (Struct_14030efb0_map*)this->overlappedMultiboundMap;
                if (!map) {
                    map = (Struct_14030efb0_map*)MMAlloc(0x20);
                    if (map) {
                        map->vtbl = NiTMapBase_NiTPointerAllocator_int64_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
                        map->capacity = 0x25;
                        map->count = 0;
                        Opaque_14030efb0_buckets* buckets /* src: GUESS (medium) */ = (Opaque_14030efb0_buckets*)crt_NiMalloc(0x128);
                        map->buckets = buckets;
                        memset(buckets, 0, 8ull * map->capacity);
                        map->vtbl = NiTPointerMap_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
                    }
                    *(char**)&this->overlappedMultiboundMap = (char*)map;
                }
                unsigned key /* src: GUESS (medium) */ = ((unsigned)gx << 16) | (unsigned short)gy;
                unsigned idx /* src: GUESS (medium) */ = CallSlot<unsigned>(&NiTMapBase_vtbl::KeyToHashIndex, map, key);  // class: GUESS (confidence: medium) (read, not recorded)
                Node* e /* src: GUESS (low) */ = ((Node**)map->buckets)[idx];
                Struct_14030efb0_list* list /* src: GUESS (medium) */ = 0;
                bool have /* src: GUESS (medium) */ = false;
                for (; e; e = e->next) {
                    if (VC<SlotOf(NiTMapBase, IsKeysEqual), char, unsigned, unsigned>(map, key, e->key)) {
                        list = (Struct_14030efb0_list*)e->val;
                        have = true;
                        break;
                    }  // class: GUESS (confidence: medium) (read, not recorded)
                }
                if (!have || !list) {
                    Struct_14030efb0_list* nl /* src: GUESS (medium) */ = (Struct_14030efb0_list*)MMAlloc(0x10);
                    if (nl) {
                        nl->ref = 0;
                        nl->spareLink = 0;
                    }
                    Struct_14030efb0_m2* tableRec /* src: GUESS (low) */ = (Struct_14030efb0_m2*)this->overlappedMultiboundMap;
                    unsigned slotIndex /* src: GUESS (low) */ = CallSlot<unsigned>(&NiTMapBase_vtbl::KeyToHashIndex, tableRec, key);  // class: GUESS (confidence: medium) (read, not recorded)
                    Node* f /* src: GUESS (low) */ = ((Node**)tableRec->buckets)[slotIndex];
                    bool found /* src: GUESS (medium) */ = false;
                    for (; f; f = f->next) {
                        if (VC<SlotOf(NiTMapBase, IsKeysEqual), char, unsigned, unsigned>(tableRec, key, f->key)) {
                            found = true;
                            break;
                        }  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    if (found) {
                        f->val = nl;
                    } else {
                        Node* n /* src: GUESS (low) */ = CallSlot<Node*>(&NiTMapBase_vtbl::NewItem, tableRec);  // class: GUESS (confidence: medium) (read, not recorded)
                        VC<SlotOf(NiTMapBase, SetValue), void, void*, unsigned, void*>(tableRec, n, key, nl);  // class: GUESS (confidence: medium) (read, not recorded)
                        n->next = ((Node**)tableRec->buckets)[slotIndex];
                        ((Node**)tableRec->buckets)[slotIndex] = n;
                        ++tableRec->count;
                    }
                    list = nl;
                }
                if (list->ref) {
                    Struct_14030efb0_list* spareLink /* src: GUESS (low) */ = (Struct_14030efb0_list*)MMAlloc(0x10);
                    if (spareLink) {
                        spareLink->ref = list->ref;
                        spareLink->spareLink = 0;
                    }
                    spareLink->spareLink = list->spareLink;
                    list->spareLink = spareLink;
                }
                list->ref = ref;
            }
        }
    }
    *allocTag = prevAllocTag;
}

// sub_14030fca0  name: TESWorldSpace::DetachPortalGraph  // src: FO4_PDB (order: between 14030f620 and 140311640; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 77, here 77)
// sub_14030fca0: if a1->[0x148] call DAT_1420d68b0->vf[0x1c0](); then if a1->[0x150] tail-call it again
long long TESWorldSpace::DetachPortalGraph() {
    SKD_FN(14030fca0);
    long long dispatchResult;  // src: GUESS (low) (holds the dispatcher call's return value)
    if (this->multiBoundNode) {
        ShadowSceneNode* dispatcher = g_pMainShadowSceneNode;  // src: GUESS (low) (global dispatch object, vtable slot 0x1c0) [retyped dispatcher -> ShadowSceneNode: GUESS (confidence: medium), read off the code]
        dispatchResult = ((long long (*)(void*, void*))(*(const ShadowSceneNode_vtbl**)dispatcher)->DetachChild2)(dispatcher, this->multiBoundNode);  // retail rdx = ((char*)this)->+0x148
    }
    if (this->portalSharedNode) {
        ShadowSceneNode* dispatcher = g_pMainShadowSceneNode;  // src: GUESS (low) (global dispatch object, vtable slot 0x1c0)
        return ((long long (*)(void*, void*))(*(const ShadowSceneNode_vtbl**)dispatcher)->DetachChild2)(dispatcher, this->portalSharedNode);  // retail rdx = ((char*)this)->+0x150
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_140311640  name: TESWorldSpace::GetSkyCell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140311640 -- lazily create + cache this->+0xf8 under alloc-tag scope 0x6a (module TLS +0x768).
// If unset: when this->+0x158 exists and flag 0x40 is set in byte +0xa2, recurse on it; else allocate
// a 0x148-byte node (MM, null-checked placement ctor sub_1402b7ce0), init it (sub_1402bf550(n,0), |=0x2000 at +0x10,
// sub_1402bbc80, sub_1402c39b0(n,this)) and store it at +0xf8. Compile: -EHs + TagScope.
TESObjectCELL* TESWorldSpace::GetSkyCell() {
    SKD_FN(140311640);
    TagScope_140311640 tag(0x6a);  // src: GUESS (medium) scope guard for alloc tag
    TESObjectCELL* cell = this->skyCell;  // src: GUESS (low)
    if (!cell) {
        TESWorldSpace* parent = this->parentWorld;  // src: GUESS (medium) parent world
        // flag 0x40 in the low byte of parentUseFlags gates inheriting the parent's sky cell
        if (parent && (*(char*)&this->parentUseFlags & 0x40)) {
            cell = parent->GetSkyCell();  // src: GUESS (low)
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1402b7ce0* rawMem = (Struct_1402b7ce0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium) raw node storage
            cell = rawMem ? (TESObjectCELL*)TESObjectCELL_ctor(rawMem) : 0;  // src: GUESS (low)
            TESObjectCELL_SetInterior(cell, 0);  // src: GUESS (low)
            cell->formFlags |= 0x2000;  // 0x2000 set on the new sky cell before its land is built
            cell->CreateCellData();  // src: GUESS (low)
            TESObjectCELL_SetWorldSpace(cell, this);  // src: GUESS (low)
            this->skyCell = cell;
        }
    }
    return cell;  // src: GUESS (low)
}

// sub_14030f620  name: TESWorldSpace::CreatePortalGraph  // src: FO4_PDB (TESWorldSpace::CreatePortalGraph, Diaphora partial match (Same rare constant, ratio 0.550) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14030f620: lazy-initializes the cell's BSPortalGraph, multi-bound maps, and portal/multibound root nodes.
BSPortalGraph* TESWorldSpace::CreatePortalGraph() {
    SKD_FN(14030f620);
    // The allocation tag is switched to 0x1A during init and restored before return.
    unsigned int* tls = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned int old_tag = *tls;  // src: GUESS (medium)
    *tls = 0x1A;

    if (this->portalGraph == nullptr) {
        char* pg = (char*)new PortalGraph();  // src: GUESS (medium)
        assign_ref((char**)&this->portalGraph, pg);
        this->portalGraph->cellID = this->formID;

        *(Map1**)&this->multiboundRefMap = new Map1();
        *(Map2**)&this->refMultiboundMap = new Map2();

        char* multiHolder = (char*)new Node_14030f620();  // src: GUESS (medium)
        assign_ref((char**)&this->multiBoundNode, multiHolder);
        {
            FixedStr multiLabel("MultiBoundNode Node");
            NiObjectNET_SetName((char*)this->multiBoundNode, &multiLabel);
        }
        ShadowSceneNode* shadowFirst = g_pMainShadowSceneNode;  // src: GUESS (medium)
        shadowFirst->SetAt2((void*)(8), this->multiBoundNode);

        char* sharedHolder = (char*)new Node_14030f620();  // src: GUESS (medium)
        assign_ref((char**)&this->portalSharedNode, sharedHolder);
        {
            FixedStr sharedLabel("Portal-shared Node");
            NiObjectNET_SetName((char*)this->portalSharedNode, &sharedLabel);
        }
        ShadowSceneNode* shadowSecond = g_pMainShadowSceneNode;  // src: GUESS (medium)
        shadowSecond->SetAt2((void*)(9), this->portalSharedNode);

        assign_ref((char**)&this->portalGraph->portalSharedNode, (char*)this->portalSharedNode);
    }

    BSPortalGraph* res = this->portalGraph;  // src: GUESS (medium)
    *tls = old_tag;
    return res;
}

// sub_14030d450  name: TESWorldSpace::GetExtCellDataFromFileByEditorID  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 868, here 805)
// sub_14030d450: searches worldspace cell grid files for a cell matching an EDID string, returning its (x, y) grid coordinates.
bool TESWorldSpace::GetExtCellDataFromFileByEditorID(const char* edid /* src: GUESS (medium) */, int* outX /* src: GUESS (medium) */, int* outY /* src: GUESS (medium) */) {
    SKD_FN(14030d450);
    TESForm* const self_ = this;
    TagScope_14030d450 tagScope(0x6B);  // tag scope restored on every return path

    Struct_1401d3420* arr = (Struct_1401d3420*)self_->sourceFiles.array;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (high)
    unsigned int count = arr ? (unsigned int)arr->numElements : 0;  // src: GUESS (medium)
    if (!count)
        return false;

    do {
        TESFile* formFile = TESForm_GetFile(self_, idx);  // src: GUESS (medium)
        TESFile* file = formFile->GetThreadSafeFile(0x4000u);  // src: GUESS (medium)
        CellGridHeader* hdr = (CellGridHeader*)this->GetOffsetData((char*)file);  // src: GUESS (medium)
        if (hdr) {
            int xMin = FloorCellCoord(hdr->minX);  // src: GUESS (medium)
            int yMin = FloorCellCoord(hdr->minY);  // src: GUESS (medium)
            int xMax = FloorCellCoord(hdr->maxX);  // src: GUESS (medium)
            int yMax = FloorCellCoord(hdr->maxY);  // src: GUESS (medium)

            for (int x = xMin; x <= xMax; ++x) {  // src: GUESS (high)
                for (int y = yMin; y <= yMax; ++y) {  // src: GUESS (high)
                    int cellIdx = this->GetIndexForCellCoord((char*)file, x, y);  // src: GUESS (medium)
                    if (cellIdx != -1) {
                        unsigned int off = hdr->offsets[(unsigned int)cellIdx];  // src: GUESS (medium)
                        if (off) {
                            file->Seek(hdr->baseOffset + off);
                            // 'FORM' record type 0x3C with 'EDID' subrecord
                            if (file->GetTESForm() == 0x3Cu && file->GetCurrentSubRecordType() == 0x44494445u) {
                                int len = file->actualChunkSize + 1;  // src: GUESS (low)
                                char* buf = (char*)MMAlloc_14030d450((long long)len);  // src: GUESS (medium)
                                memset(buf, 0, (long long)len);
                                TESFile_GetChunkData(file, buf);
                                if (_stricmp(buf, edid) == 0) {
                                    *outX = x;
                                    *outY = y;
                                    MMFree(buf);
                                    return true;
                                }
                                MMFree(buf);
                            }
                        }
                    }
                }
            }
        }
        ++idx;
    } while (idx < count);

    return false;
}

// sub_14030dba0  name: TESWorldSpace::CantTravelFrom  // src: FO4_PDB (TESWorldSpace::CantTravelFrom, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESWorldSpace::TestFlagsBit1() {
    SKD_FN(14030dba0);
    return ((this->flags >> 1) & 1) != 0;
}

// sub_14030dc30  name: TESWorldSpace::TestFlagsBit2  // src: GUESS (confidence: medium) (tests bit 2 of flags (+0xa0); class from both neighbours or the callers)
bool TESWorldSpace::TestFlagsBit2() {
    SKD_FN(14030dc30);
    return ((this->flags >> 2) & 1) != 0;
}

// sub_14030dcf0  name: TESWorldSpace::TestFlagsBit3  // src: GUESS (confidence: medium) (tests bit 3 of flags (+0xa0); class from both neighbours or the callers)
bool TESWorldSpace::TestFlagsBit3() {
    SKD_FN(14030dcf0);
    return ((this->flags >> 3) & 1) != 0;
}

// sub_14030dd40  name: TESWorldSpace::TestFlagsBit4  // src: GUESS (confidence: medium) (tests bit 4 of flags (+0xa0); class from both neighbours or the callers)
bool TESWorldSpace::TestFlagsBit4() {
    SKD_FN(14030dd40);
    return ((this->flags >> 4) & 1) != 0;
}

// sub_14030dd90  name: TESWorldSpace::GetNoSky  // src: FO4_PDB (TESWorldSpace::GetNoSky, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESWorldSpace::TestFlagsBit5() {
    SKD_FN(14030dd90);
    return ((this->flags >> 5) & 1) != 0;
}

// sub_14030e4f0  name: TESWorldSpace::GetMusicType  // src: GUESS (confidence: medium) (returns musicType (+0x1b8); class from both neighbours or the callers)
BGSMusicType* TESWorldSpace::GetMusicType() {
    SKD_FN(14030e4f0);
    return this->musicType;
}

// sub_140310820  name: TESWorldSpace::GetPersistentCell  // src: GUESS (confidence: high) (returns persistentCell (+0x88), used as a cell by the callers; in front of GetOrCreatePersistentCell)
TESObjectCELL* TESWorldSpace::GetPersistentCell() {
    SKD_FN(140310820);
    return this->persistentCell;
}

// sub_14030e0c0  name: TESWorldSpace::GetWorldMapData  // src: FO4_PDB (order: between 14030e090 and 14030e100; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 54)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14030e0c0: walks the mount/parent chain (+0x158 while bit 2 of +0xA2 is set) and returns +0x188.
void* TESWorldSpace::GetWorldMapData() {
    SKD_FN(14030e0c0);
    Obj* chainTop = (Obj*)this;
    while (chainTop->GetParent()) {
        chainTop = chainTop->GetParent();
    }
    return ((Struct_14030e0c0_a1*)chainTop)->worldMapData;
}

// sub_14030e320  name: TESWorldSpace::TESObject  // src: GUESS (confidence: low) (constructor-style init zeroing fields, embedded TESModel at +0x30, default float values)
// sub_14030e320: init of object fields at +0x98..+0x1a0, calls sub_1401ead10(this+0x30, 0)
long long TESWorldSpace::TESObject_14030e320() {
    SKD_FN(14030e320);
    Struct_14030e320_self* self /* src: GUESS (medium) */ = (Struct_14030e320_self*)this;
    self->defaultLandHeight = 0xC5000000u;
    self->climate = 0;
    self->worldWater = 0;
    self->lodWater = 0;
    self->lodWaterHeight = 0;
    self->defaultWaterHeight = 0;
    s64 modelInitResult = TESModel_SetModel(&self->model, 0);  // src: GUESS (low) (TESModel::SetModel, return value unused until the end)
    self->worldMapData = 0;
    self->unk190 = 0;
    self->unk198 = 0x47435000u;
    self->unk19C = 0x479C4000u;
    self->unk1A0 = 0x42480000u;
    return modelInitResult;  // src: GUESS (low)
}

// sub_14030f470  name: TESWorldSpace::ClearFormHashTable  // src: GUESS (confidence: low) (frees bucket chain nodes at self+0xF0, vcall-deletes the table, nulls the pointer; owner class uncle)
// Tears down the hash table at a1+0xF0 (free list nodes, vcall-delete the table) under TLS tag 0x6B.
void* TESWorldSpace::ClearFormHashTable() {
    SKD_FN(14030f470);
    TESWorldSpace* self /* src: GUESS (high) */ = this;
    TESWorldSpace* owner = self;  // src: GUESS (medium) same object as self, holds the table at +0xF0
    void** threadLocals = (void**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    unsigned* tagSlot = (unsigned*)((char*)threadLocals[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope_14030f470 scope(tagSlot, 0x6B);  // src: GUESS (medium) RAII restore of the tag word
    void* ret = threadLocals;  // src: GUESS (low) default return value
    Struct_14030f470_tableObj* table = (Struct_14030f470_tableObj*)owner->overlappedMultiboundMap;  // src: GUESS (medium) hash table object
    if (table) {
        unsigned bucketIdx = 0;  // src: GUESS (medium) bucket scan index
        unsigned bucketCount = table->bucketCount;  // src: GUESS (medium) bucket count
        Struct_14030f470_tableObj* node = nullptr;  // src: GUESS (medium) current bucket entry
        if (bucketCount) {
            char** buckets = (char**)table->buckets;  // src: GUESS (medium) bucket array
            while (1) {
                node = (Struct_14030f470_tableObj*)buckets[bucketIdx];
                if (node) break;
                if (++bucketIdx >= bucketCount) goto LABEL_20;
            }
            do {
                Struct_14030f470_tableObj* curTable = (Struct_14030f470_tableObj*)owner->overlappedMultiboundMap;  // src: GUESS (medium) table reloaded each pass
                Struct_14030f470_chain* chain = (Struct_14030f470_chain*)node->buckets;  // src: GUESS (medium) per-entry node list head
                if (node->next) {
                    node = (Struct_14030f470_tableObj*)node->next;
                } else {
                    unsigned nextIdx = ((unsigned int (*)(void*, unsigned int))(*(const NiTMapBase_vtbl**)curTable)->KeyToHashIndex)(curTable, node->bucketCount) + 1;  // src: GUESS (medium) next bucket index from vcall hash
                    unsigned nextBucketCount = curTable->bucketCount;  // src: GUESS (medium) bucket count
                    if (nextIdx >= nextBucketCount) {
                    LABEL_12:
                        node = nullptr;
                    } else {
                        char** nextBuckets = (char**)curTable->buckets;  // src: GUESS (medium) bucket array
                        while (1) {
                            node = (Struct_14030f470_tableObj*)nextBuckets[nextIdx];
                            if (node) break;
                            nextIdx = nextIdx + 1;
                            if (nextIdx >= nextBucketCount) goto LABEL_12;
                        }
                    }
                }
                if (chain) {
                    for (Struct_14030f470_entry* entry = (Struct_14030f470_entry*)chain->next; entry; chain->next = entry) {  // src: GUESS (medium) walk list entries
                        long long* nextLink = (long long*)&entry->next;  // src: GUESS (low) link field of entry
                        entry = entry->next;
                        *nextLink = 0;
                        TESObjectREFR* head = (TESObjectREFR*)chain->next;  // src: GUESS (low) entry being freed
                        if (head) {
                            BSSimpleList_Clear_7f6b0((long long*)head, nullptr, nullptr);
                            operator_delete_sized(head, 16);
                        }
                    }
                    chain->headValue = nullptr;
                    operator_delete_sized(chain, 16);
                }
            } while (node);
        }
    LABEL_20:
        ret = (void*)NiTMapBase_RemoveAll_15600(owner->overlappedMultiboundMap);  // src: GUESS (low)
        Struct_14030f470_tableObj* tableObj = (Struct_14030f470_tableObj*)owner->overlappedMultiboundMap;  // src: GUESS (medium) table object for vcall delete
        if (tableObj) ret = (void*)((PolymorphicObject*)tableObj)->DeletingDtor(1);
        owner->overlappedMultiboundMap = nullptr;
    }
    return ret;  // src: GUESS (low)
}

// sub_14030fe40  name: TESWorldSpace::IsFixedRef  // src: FO4_PDB (order: between 14030f620 and 140311640; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 114, here 102)
// Whether the reference's base object is of one of the kinds that stand in the world without moving by themselves.
// static
bool TESWorldSpace::IsFixedRef(TESObjectREFR* self) {
    SKD_FN(14030fe40);
    const TESBoundObject* base = self ? self->data.objectReference : nullptr;
    if (!base)
        return false;
    switch ((unsigned char)base->formType) {
    case FormType::kSound:
    case FormType::kActivator:
    case FormType::kContainer:
    case FormType::kDoor:
    case FormType::kStatic:
    case FormType::kStaticCollection:
    case FormType::kTree:
    case FormType::kFlora:
    case FormType::kFurniture:
    case FormType::kLeveledNPC:
        return true;
    default:
        return false;
    }
}

// sub_140310800  name: TESWorldSpace::RemovePersistentRef  // src: FO4_PDB (TESWorldSpace::RemovePersistentRef; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESWorldSpace::RemovePersistentRef(char* b) {
    SKD_FN(140310800);
    char* a = (char*)this;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* entryHolder = *(char**)(a + 0x88);
    if ((unsigned long long)(unsigned long long)(entryHolder) != 0) {
        ((void (*)(char*))TESObjectCELL_RemoveReference_bfe20)(entryHolder);
        return;
    }
    return;
}

// sub_1403121b0  name: TESWorldSpace::QHasMaxHeightData  // src: FO4_PDB (TESWorldSpace::QHasMaxHeightData; confidence: medium; stands at the same place in 1 paired function; size 0.75)
bool TESWorldSpace::QHasMaxHeightData() {
    SKD_FN(1403121b0);
    char* a = (char*)this;
    return *(unsigned long long*)(a + 0x350) != 0;
}
