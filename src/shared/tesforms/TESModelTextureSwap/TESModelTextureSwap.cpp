// TESModelTextureSwap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelTextureSwap.h
#include "engine_slots.h"
#include "types/BSMapBase.h"
#include "types/MemoryManager.h"
#include "types/TESModelTextureSwap.h"
#include <new>
#include "types/TESModel.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSHeadPart.h"
#include "mem_tag_scope_core_tls.h"
#include "types/BaseFormComponent.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiNode.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include <string.h>
#include <windows.h>
#include <malloc.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401ed110_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ed110_entries {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401ed800_alternateTextures_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ed800_alternateTextures_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401ed800_alternateTextures_el) == 0x18, "Struct_1401ed800_alternateTextures_el layout");
}

namespace {
// Struct_1401ed110_lastEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ed110_lastEntry {
    void* textureSet;                        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ed110_lastEntry) == 0x18, "Struct_1401ed110_lastEntry layout");
}

namespace {
// Struct_1401ed800_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ed800_entry {
    unsigned char _pad_0[0x8];
    int textureIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401ed800_entry) == 0x10, "Struct_1401ed800_entry layout");
}

extern "C" char vtbl_1417fb3c0[];
extern "C" void TESModel_ctor(void*);  // 1401ea8e0
extern "C" void TESModel_dtor_ea9e0(TESModel* self);  // 1401ea9e0
extern "C" void TESModel_InitializeDataComponent(void*);  // 1401eaaf0
namespace {
struct ModelBase {
    ModelBase() { TESModel_ctor(this); }
    ~ModelBase() { TESModel_dtor_ea9e0((TESModel*)this); }
};
struct TextureSwap : ModelBase {
    void* vtbl;
    char pad[0x20];
    void* head;
    int count;
    TextureSwap() {
        vtbl = vtbl_1417fb3c0;
        head = 0;
        count = 0;
        TESModel_InitializeDataComponent(this);
    }
};
}
namespace {
__forceinline void Part(void* self) noexcept {
    ((TESModelTextureSwap*)self)->ClearTexSwapList();
    ((TESModel*)self)->TESModel::ClearDataComponent();
}
}
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e04b8[];
extern "C" unsigned long long TESForm_GetFile(TESForm*, unsigned);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(int*, TESFile*);  // 1401e6d00
extern "C" void* TESForm_GetFormByNumericID(int);  // 1401e5860
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbaf0[];
extern "C" void* sub_1401edc30(char* p);
extern "C" void TESModelTextureSwap_AlternateTexture_dtor(char* p);  // 1401edd70
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srctype, void* targettype, int isReference);  // 1415a97da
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

struct AlternateTexture {
    void* model;
    uint32_t index3D;
    uint32_t pad0C;
    char* name;

    __forceinline AlternateTexture() {
        sub_1401edc30((char*)this);
    }
    __forceinline ~AlternateTexture() {
        TESModelTextureSwap_AlternateTexture_dtor((char*)this);
    }

    static __forceinline void* operator new[](size_t count) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, count, 0, false);
    }
    static __forceinline void operator delete[](void*) noexcept {}
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1401ed430 {
    unsigned old;
    TagScope_1401ed430() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x65;
    }
    ~TagScope_1401ed430() { core1_tlsAllocTag = old; }
};
}
extern "C" {
extern int DAT_14332dedc;
extern int DAT_14369ac98;  // MemoryManager singleton init state (2 = ready)
extern char vtbl_1417fb440[];  // BSScrapMap<int,TEX_SWAP*>::vftable
struct MemoryManager;
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // MemoryManager::GetThreadScrapHeap
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, unsigned long long);  // 140cdf660: ScrapHeap::Allocate(size, align)
void BSScrapMap_dtor_edcb0(void*);  // BSScrapMap dtor
void SwapTexturesRecurse_ee0e0(long long, void*, void*);
}
namespace {
struct Node {
    Node* next;
    int key;
};
struct ScrapMap {
    void** vtbl;
    unsigned size;
    Node** buckets;
    unsigned count;
    void* heap;
    __forceinline ScrapMap(const unsigned& n /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* hp = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        unsigned sz = n;  // src: GUESS (low)
        count = 0;
        vtbl = (void**)vtbl_1417fb440;
        heap = hp;
        size = sz;
        unsigned bytes = sz * 8;  // src: GUESS (medium)
        buckets = (Node**)ScrapHeap_Allocate(heap, bytes, 8);
        memset(buckets, 0, bytes);
    }
    __forceinline ~ScrapMap() { BSScrapMap_dtor_edcb0(this); }
};
typedef unsigned (*HashF)(ScrapMap*, int);
typedef bool (*CmpF)(ScrapMap*, int, int);
typedef void (*SetF)(ScrapMap*, Node*, int, char*);
typedef void (*FreeF)(ScrapMap*, Node*);
typedef Node* (*AllocF)(ScrapMap*);
}
extern "C" char DAT_1417fb3c0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct E8;
struct W4;
extern "C" long long TESModel_LoadModelChildDataChunkIntoArrays_eaf50(E8** a1, unsigned short* a2, W4** a3, unsigned char* a4, TESFile* file);  // 1401eaf50
namespace {
// Struct_1401ecf20_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ecf20_buf {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1401ecf20_buf) == 0x8, "Struct_1401ecf20_buf layout");
}
extern "C" bool ReturnFalse_eadd0();  // 1401eadd0
namespace {
struct TagScopePtr {
    unsigned* slot;
    unsigned old;
    __forceinline TagScopePtr(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScopePtr() {
        *slot = old;
    }
};

struct TagScopeVal {
    unsigned old;
    __forceinline TagScopeVal(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScopeVal() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1401ecd30  name: BGSModelMaterialSwap::~BGSModelMaterialSwap  // src: FO4_PDB (BGSModelMaterialSwap::~BGSModelMaterialSwap, confidence: high; stands at the same place in 2 paired functions; 2 neighbours of the same source file paired; size 0.56; callees same 1, other 0)
// sub_1401ecd30 -- TESModelTextureSwap destructor body: set the vtable, destroy the swap list
// (sub_1401ed430), the texture-swap payload (sub_1401eabc0), then tail into the TESModel dtor.
// The first two calls sit in a noexcept region, the tail call does not.
void TESModelTextureSwap::Destruct() {
    SKD_FN(1401ecd30);
    ((void**)this)[0] = vtbl_1417fb3c0;
    Part(this);
    this->TESModel::Destruct();
}

// sub_1401ecd90  name: TESModelTextureSwap::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// sub_1401ecd90 (SkyrimSE.exe 1.7.104.0): f(p); g(p) (tail)
void TESModelTextureSwap::ClearDataComponent() {
    SKD_FN(1401ecd90);
    this->ClearTexSwapList();
    // tail call to TESModel::ClearDataComponent (base class cleanup)
    this->TESModel::ClearDataComponent();
}

// sub_1401ed110  name: TESModelTextureSwap::InitItem  // src: LE_MAP (?InitItem@TESModelTextureSwap@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 12.2)
// sub_1401ed110 -- TESModelTextureSwap: resolve the texture-set formIDs of the swap list once all forms are loaded.
// For every entry of the array at this+0x28 (count this+0x30, stride 0x18: {u32 formID / resolved BGSTextureSet*,
// u32 index, BSFixedString name@+0x10}) the formID is remapped through the owning file (sub_1401e5ae0 + sub_1401e6d00),
// looked up (sub_1401e5860) and dynamic-cast TESForm -> BGSTextureSet. Entries that fail to resolve are removed by
// moving the last entry over them (name handle moved with sub_140eb11e0) and the list count is decremented; the loop
// re-examines the moved-in entry. Runs under alloc tag 0x65.
void TESModelTextureSwap::InitItem(BGSHeadPart* owningFile /* src: GUESS (medium) */) {
    SKD_FN(1401ed110);
    TagScope7 tag(0x65);  // src: GUESS (high) alloc tag scope for the resolve pass
    unsigned idx = 0;  // src: GUESS (high) loop index over swap entries
    unsigned count = this->numAlternateTextures;  // src: GUESS (high) entry count
    if (count > 0) {
        do {
            unsigned long long byteOff = (unsigned long long)idx * 0x18;  // src: GUESS (high) entry stride offset
            int formID = *(int*)((char*)this->alternateTextures + byteOff);  // src: GUESS (high) entry formID
            TESFile* ctx = (TESFile*)TESForm_GetFile(owningFile, 0xffffffffu);  // src: GUESS (medium) file remap context
            TESForm_AddCompileIndex(&formID, ctx);
            TESForm* form = (TESForm*)TESForm_GetFormByNumericID(formID);
            *(void**)((char*)this->alternateTextures + byteOff) =
                __RTDynamicCast(form, 0, TESForm_TypeDescriptor, BGSTextureSet_TypeDescriptor, 0);
            char* entries = (char*)this->alternateTextures;  // src: GUESS (high) swap entry array
            count = this->numAlternateTextures;
            if (*(void**)(entries + byteOff) != 0) {
                ++idx;
            } else {
                // failed to resolve: move last entry into this slot and shrink the list
                Struct_1401ed110_lastEntry* lastEntry = &((Struct_1401ed110_lastEntry*)entries)[(unsigned long long)(count - 1)];  // src: GUESS (high) last entry pointer
                *(void**)(entries + byteOff) = lastEntry->textureSet;
                ((Struct_1401ed110_entries*)((char*)entries + byteOff))->index = lastEntry->index;
                BSFixedString_assign_b11e0((char**)(entries + byteOff + 0x10), (char**)&lastEntry->name);
                --this->numAlternateTextures;
                count = this->numAlternateTextures;
            }
        } while (idx < count);
    }
}

// sub_1401ed240  name: TESModelTextureSwap::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// TESModelTextureSwap::CopyComponent
void TESModelTextureSwap::CopyComponent(BaseFormComponent* rhs /* src: GUESS (high) */) {
    SKD_FN(1401ed240);
    // scope tag is restored on exit so the copy's allocations are attributed correctly
    TagScope scope(0x65);  // src: GUESS (medium)
    this->CopyComponent_1401eacb0(rhs);
    unsigned i = 0;  // src: GUESS (high)
    // RTTI lookup: the source component must be a TESModelTextureSwap to copy from
    TESModelTextureSwap* other = (TESModelTextureSwap*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESModelTextureSwap_TypeDescriptor, 0);  // src: GUESS (medium)
    if (other) {
        this->ClearTexSwapList();
        unsigned count = other->numAlternateTextures;  // src: GUESS (medium)
        if (count) {
            // allocate the destination texture array for 'count' entries
            this->alternateTextures = new AlternateTexture[count];
            unsigned newCount = other->numAlternateTextures;  // src: GUESS (medium)
            this->numAlternateTextures = newCount;
            if (newCount) {
                do {
                    AlternateTexture* src = (AlternateTexture*)other->alternateTextures + i;  // src: GUESS (medium)
                    AlternateTexture* dst = (AlternateTexture*)this->alternateTextures + i;  // src: GUESS (medium)
                    dst->model = src->model;
                    dst->index3D = src->index3D;
                    BSFixedString_assign_b11e0(&dst->name, &src->name);
                    ++i;
                } while (i < this->numAlternateTextures);
            }
        }
    }
}

// sub_1401ed430  name: TESModelTextureSwap::ClearTexSwapList  // src: LE_MAP (?ClearTexSwapList@TESModelTextureSwap@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 8.4)
// Clears a vector-of-18-byte-elements owner at +0x28: destroys elements, frees block, resets count at +0x30 under TLS tag 0x65.
long long TESModelTextureSwap::ClearTexSwapList() {
    SKD_FN(1401ed430);
    TagScope_1401ed430 tag;
    char* elementData = (char*)this->alternateTextures;  // src: GUESS (medium)
    if (elementData) {
        // element count is stored 8 bytes before the element data
        char* allocBase = elementData - 8;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elementData, 0x18, *(unsigned long long*)allocBase, (void (*)(void*))TESModelTextureSwap_AlternateTexture_dtor);
        operator_delete_array_sized(allocBase, 0x18ULL * *(unsigned long long*)allocBase + 8);
        this->alternateTextures = 0;
    }
    this->numAlternateTextures = 0;
    return 0;
}

// sub_1401ed800  name: TESModelTextureSwap::SwapTextures  // src: LE_MAP (?SwapTextures@TESModelTextureSwap@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 6.9)
// sub_1401ed800 -- build a stack BSScrapMap<int,TEX_SWAP*> from the swap-entry array at
//   src+0x28 (count src+0x30, stride 0x18, key int at +8; -1 = unused) and hand it to
//   sub_1401ee0e0(dst, &map, &zero) when non-empty. Guarded by the clamped (>=0) interlocked
//   counter DAT_14332dedc. Map storage comes from the thread scrap heap of the MemoryManager.
void TESModelTextureSwap::SwapTextures(NiNode* dst /* src: GUESS (medium) */) {
    SKD_FN(1401ed800);
    if (!dst) return;
    _InterlockedIncrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
    if (g_TESDataHandler_CompileFiles_int < 0) g_TESDataHandler_CompileFiles_int = 0;
    ScrapMap map(this->numAlternateTextures);  // src: GUESS (medium)
    for (unsigned i = 0; i < this->numAlternateTextures; ++i) {  // src: GUESS (high)
        Struct_1401ed800_entry* entry = (Struct_1401ed800_entry*)((Struct_1401ed800_alternateTextures_el*)this->alternateTextures)[(unsigned long long)i].unk00;  // src: GUESS (high)
        int key = entry->textureIndex;  // src: GUESS (high)
        if (key == -1) continue;
        unsigned h = ((unsigned int (*)(ScrapMap*, int))(*(BSMapBase_vtbl**)&map)->KeyToHashIndex)(&map, key);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Node* n;  // src: GUESS (medium)
        for (n = map.buckets[h]; n; n = n->next) {
            if (((bool (*)(ScrapMap*, int, int))(*(BSMapBase_vtbl**)&map)->IsKeysEqual)(&map, key, n->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(ScrapMap*, Node*))(*(BSMapBase_vtbl**)&map)->ClearValue)(&map, n);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(ScrapMap*, Node*, int, char*))(*(BSMapBase_vtbl**)&map)->SetValue)(&map, n, key, (char*)entry);  // class: GUESS (confidence: medium) (read, not recorded)
                goto next;
            }
        }
        n = ((Node * (*)(ScrapMap*))(*(BSMapBase_vtbl**)&map)->NewItem)(&map);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(ScrapMap*, Node*, int, char*))(*(BSMapBase_vtbl**)&map)->SetValue)(&map, n, key, (char*)entry);  // class: GUESS (confidence: medium) (read, not recorded)
        n->next = map.buckets[h];
        map.buckets[h] = n;
        ++map.count;
    next:;
    }
    if (map.count) {
        int zero = 0;  // src: GUESS (low)
        SwapTexturesRecurse_ee0e0((long long)dst, &map, &zero);
    }
    _InterlockedDecrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
    if (g_TESDataHandler_CompileFiles_int < 0) g_TESDataHandler_CompileFiles_int = 0;
}

// sub_1401edef0  name: TESModelTextureSwap::~TESModelTextureSwap  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_1401edef0: TESModelTextureSwap scalar deleting destructor (vtable set, dtor chain, optional free of 0x38 bytes)
TESModelTextureSwap* TESModelTextureSwap::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1401edef0);
    // install the TESModelTextureSwap vtable before running the base-class teardown
    *(void**)this = TESModelTextureSwap_vftable;
    this->ClearTexSwapList();
    this->TESModel::ClearDataComponent();
    this->TESModel::Destruct();
    // bit 0 of the flag selects the deleting-destructor path: free the 0x38-byte object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1401ecf20  name: TESModelTextureSwap::LoadModelTextureSwapChunk  // src: LE_MAP (?LoadModelTextureSwapChunk@TESModelTextureSwap@@SAXPAV1@PAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.0, gap 16.9)
// TESModelTextureSwap::LoadModelTextureSwapChunk
void TESModelTextureSwap::LoadModelTextureSwapChunk(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1401ecf20);
    TESModel* self /* src: GUESS (medium) */ = this;
    TagScopePtr scope1(0x65);  // src: GUESS (low) (RAII tag around the whole load)
    if (file && self) {
        // Sub-record types MO2S / MO3S / MO4S / MODS carry texture swap data
        unsigned sig = file->GetCurrentSubRecordType();  // src: GUESS (medium)
        if (sig == 0x53324F4D || sig == 0x53334F4D || sig == 0x53344F4D || sig == 0x53444F4D) {
            unsigned size = file->actualChunkSize;  // src: GUESS (medium)
            Struct_1401ecf20_buf* buf = (Struct_1401ecf20_buf*)(alloca(size));  // src: GUESS (medium)
            file->ReadData(buf, size);
            uint16_t ver = file->currentform.formVersion;  // src: GUESS (medium)
            TagScopeVal scope2(0x65);  // src: GUESS (low) (RAII tag around texture parsing)
            unsigned char* p = (unsigned char*)buf;  // src: GUESS (medium)
            if (p && size > 4) {
                unsigned count = *(unsigned*)p;  // src: GUESS (medium)
                p += 4;
                size -= 4;
                char name[260];  // src: GUESS (medium)
                while (count) {
                    --count;
                    int index3d = -1;  // src: GUESS (medium)
                    name[0] = 0;
                    if (size < 4)
                        break;
                    unsigned len = *(unsigned*)p;  // src: GUESS (medium)
                    p += 4;
                    size -= 4;
                    if (len > size || len >= 0x104)
                        break;
                    memcpy(name, p, len);
                    name[len] = 0;
                    p += len;
                    size -= len;
                    if (size < 4)
                        break;
                    unsigned formId = *(unsigned*)p;  // src: GUESS (medium)
                    p += 4;
                    size -= 4;
                    // Format version 0x0F and later add a signed 3D index
                    if (ver >= 0xF) {
                        if (size < 4)
                            break;
                        index3d = *(int*)p;
                        p += 4;
                        size -= 4;
                    }
                    if (name[0] && formId) {
                        self->AddOrUpdateSubstitution(name, index3d, formId);
                    }
                }
            }
        } else if (ReturnFalse_eadd0()) {
            self->LoadModelChunk(file);
        }
    }
}
