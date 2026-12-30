// TESContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESContainer.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1401dff00.h"
#include "types/_nested.h"
#include "types/ContainerObject.h"
#include "types/Struct_1401e0610.h"
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include "types/TESContainer.h"
#include <intrin.h>
#include "types/TESBoundObject.h"
#include "types/TESFile.h"
#include "types/MemoryManager.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ContainerEntryRecord.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESNPC.h"
#include "types/TESAmmo.h"

namespace {
// Struct_1401e0f90_srcIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401e0f90_srcIdx {
    unsigned char _pad_0[0x8];
    long long item;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401e0f90_dstIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401e0f90_dstIdx {
    unsigned char _pad_0[0x8];
    long long item;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401e0360_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e0360_entry {
    unsigned char _pad_0[0x10];
    void* itemExtra;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e0360_entry) == 0x18, "Struct_1401e0360_entry layout");
}

namespace {
// Struct_1401e01d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e01d0_record {
    unsigned char _pad_0[0x8];
    long long boundObject;                    // 08  src: GUESS (medium)
    char* itemExtra;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e01d0_record) == 0x18, "Struct_1401e01d0_record layout");
}

namespace {
// Struct_1401e0a80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0a80_entry {
    int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* item;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e0a80_entry) == 0x10, "Struct_1401e0a80_entry layout");
}

// Opaque_1401e0f90_scrap__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e0f90_scrap__p;

// Opaque_1401e01d0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e01d0_child;

extern "C" char DAT_1417f92a8[];
extern "C" char DAT_1417df548[];
extern "C" void TESContainer_ClearDataComponent_e0360(TESContainer* self);  // 1401e0360
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char ContainerObject_Copy(Struct_1401dff00*, void*);
extern "C" char DAT_1420dff38[];
extern "C" char DAT_1420db9a8[];
namespace {
// Restores the thread-local slot to its previous value on scope exit.
struct TagGuard {
    unsigned* slot;
    unsigned old;
    TagGuard(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1421a3788;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long ContainerItemExtra_InitItem(void* a, void* b);  // 140155dd0
namespace {
// Sets the TLS alloc tag for the lifetime of the scope and restores the previous value on exit.
struct TagScope_1401e0360 {
    unsigned* slot;
    unsigned old;
    TagScope_1401e0360(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401e0360() { *slot = old; }
};
}
extern "C" float TESWeightForm_GetFormWeight(TESForm* form /* src: GUESS (medium) */, unsigned int bits /* src: GUESS (low) */);  // 1401f37b0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sz, void* functor, int cur, int elem);  // 140ce0a20
namespace {
struct ScrapFunctor {
    void* vt;
    void* arr;
    __forceinline ScrapFunctor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
}
namespace {
// Struct_1401e0450_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0450_entry {
    int delta;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* boundObject;                        // 08  src: GUESS (medium)
    char* entryChild;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e0450_entry) == 0x18, "Struct_1401e0450_entry layout");
}
// Opaque_1401e0450_rawAlloc2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e0450_rawAlloc2;
namespace {
}
namespace {
// Struct_1401e0450_rawAlloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0450_rawAlloc {
    int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* boundObject;                        // 08  src: GUESS (medium)
    void* itemExtra;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e0450_rawAlloc) == 0x18, "Struct_1401e0450_rawAlloc layout");
}
extern "C" void TESContainer_AddToHead(void* a, void* b);
extern "C" char* ContainerItemExtra_ctor(void* a);
struct MemoryManager;
extern "C" void ContainerItemExtra_Copy(void* a, void* b);
namespace {
// Sets the TLS tag to 0x65 for the duration of the call and restores the old value on exit.
struct TagScope_1401e0450 {
    unsigned* slot;
    unsigned old;
    TagScope_1401e0450(unsigned* s) : slot(s), old(*s) { *s = 0x65; }
    ~TagScope_1401e0450() { *slot = old; }
};
}
struct Opaque_1401e07e0_initArg;
struct Opaque_1401e07e0_owner;
namespace {
struct TagScope_1401e07e0 {
    int* p;
    int old;
    TagScope_1401e07e0(int* q, int v) : p(q), old(*q) { *p = v; }
    ~TagScope_1401e07e0() { *p = old; }
};
}
namespace {
struct Entry {
    unsigned int count;
    unsigned int pad04;
    void* key;
};

struct Container {
    void* pad00;
    Entry** data;
    unsigned int size;
};
}
namespace {
// Struct_1401e0d20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0d20_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401e0d20_entry) == 0x10, "Struct_1401e0d20_entry layout");
}
namespace {
// Struct_1401e0d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0d20_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401e0d20_self) == 0x18, "Struct_1401e0d20_self layout");
}
extern "C" float TESActorBase_GetDesirability(TESNPC*, TESBoundObject*);
extern "C" char DAT_1420de2c8[];

// sub_1401e0000  name: TESContainer::~TESContainer  // src: EXE (stores the vtables TESContainer -> BaseFormComponent into its object in this order (RTTI))
// sub_1401e0000: ctor thunk, sets TESContainer vptr, calls base init sub_1401e0360, then sets BaseFormComponent vptr; returns it.
void** TESContainer::Destruct() {
    SKD_FN(1401e0000);
    TESContainer* self /* src: GUESS (medium) */ = this;
    // Vptr is set before the base init runs, then replaced with the second vtable.
    ((void**)self)[0] = TESContainer_vftable;
    try {
        self->ClearContainerObjects();
    } catch (...) {
        throw;
    }
    ((void**)self)[0] = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401e0060  name: TESContainer::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401e0060: RTTI-guarded build of a pointer array of 0x18-byte nodes, stored into a1+8 / a1+0x10
int TESContainer::CopyComponent_1401e0060(BaseFormComponent* rhs) {
    SKD_FN(1401e0060);
    TESContainer* form = (TESContainer*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESContainer_TypeDescriptor, 0);  // src: GUESS (medium)
    char ret = 0;  // src: GUESS (medium)
    if (form) {
        ret = ((char (*)(TESContainer*))TESContainer_ClearDataComponent_e0360)(this);
        unsigned int formCount = (form->numContainerObjects);  // src: GUESS (medium)
        if (formCount) {
            u64 mulHi;  // src: GUESS (low)
            unsigned long long mulLo = _umul128(formCount, 8ull, &mulHi);  // src: GUESS (low)
            // byte size of the pointer array, saturated on overflow
            u64 allocSize = mulHi ? 0xFFFFFFFFFFFFFFFFull : mulLo;  // src: GUESS (medium)
            u64 remaining = formCount;  // src: GUESS (medium)
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            unsigned int index = formCount - 1;  // src: GUESS (medium)
            char* nodeArray = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            do {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                Struct_1401dff00* node = (Struct_1401dff00*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
                if (node) {
                    node->count = 1;
                    node->item = 0;
                    node->itemExtra = 0;
                } else {
                    node = 0;
                }
                ret = ContainerObject_Copy(node, *(void**)(byteOffset + (char*)((*(TESFileArray**)&form->containerObjects))));
                ((void**)nodeArray)[index] = node;
                byteOffset += 8;
                index = index - 1;
                --remaining;
            } while (remaining);
            *(char**)&this->containerObjects = nodeArray;
            this->numContainerObjects = formCount;
        }
    }
    return ret;
}

// sub_1401e01d0  name: TESContainer::InitItem  // src: LE_MAP (?InitItem@TESContainer@@QAEXPAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.8, 2.7 above the next one)
// Iterates a container of records, resolves each record's RTTI-cast form, and erases entries that fail to resolve.
TESBoundObject* TESContainer::InitItem(TESBoundObject* ctx /* src: GUESS (low) */) {
    SKD_FN(1401e01d0);
    ModuleTlsBlock* tb = (ModuleTlsBlock*)*(void**)(__readgsqword(0x58) + 8ull * g_tls_index);  // src: GUESS (low) thread-local block
    TagGuard tg((unsigned*)&tb->memContext, 0x65);
    TESBoundObject* ret = 0;  // src: GUESS (low) last resolve result [retyped ret -> TESBoundObject*: GUESS (confidence: low), read off the code]
    unsigned idx;  // src: GUESS (medium) loop index
    for (idx = 0; idx < this->numContainerObjects; ++idx) {
        Struct_1401e01d0_record* record = (Struct_1401e01d0_record*)((void**)this->containerObjects)[idx];  // src: GUESS (medium) entry in container array
        unsigned formID = *(unsigned int*)&record->boundObject;  // src: GUESS (medium) id used for form lookup
        TESFile* file = TESForm_GetFile(ctx, -1);  // src: GUESS (low) file handle from ctx
        TESForm_AddCompileIndex(&formID, file);
        TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium) form resolved from id
        ret = (TESBoundObject*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);  // src: GUESS (low)
        record->boundObject = (long long)ret;
        // Re-check via vtable slot 0x32 on ctx when resolution fails and no guard is set
        if (!ret && ctx && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            ctx->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
        Opaque_1401e01d0_child* child = (Opaque_1401e01d0_child*)record->itemExtra;  // src: GUESS (low) attached sub-object
        if (child)
            ret = (TESBoundObject*)ContainerItemExtra_InitItem(child, ctx);  // src: GUESS (low)
        if (!record->boundObject) {
            // Failed to resolve: shift remaining entries down and free the record
            unsigned dst = idx;  // src: GUESS (low) shift destination index
            unsigned count = this->numContainerObjects;  // src: GUESS (low) current entry count
            if (idx < count - 1) {
                unsigned src;  // src: GUESS (low) shift source index
                do {
                    src = dst + 1;
                    ((void**)this->containerObjects)[dst] = ((void**)this->containerObjects)[src];
                    dst = src;
                    count = this->numContainerObjects;
                } while (src < count - 1);
            }
            this->numContainerObjects = count - 1;
            --idx;
            operator_delete_sized(record->itemExtra, 0x18);
            operator_delete_sized(record, 0x18);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1401e0360  name: TESContainer::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@TESContainer@@UAEXXZ, matched by vtable slot 0x2 of TESContainer +3 more)
// sub_1401e0360: free every entry of a pointer array (count at +0x10) under TLS alloc tag 0x65, then free the array.
void TESContainer::ClearContainerObjects() {
    SKD_FN(1401e0360);
    TagScope_1401e0360 tag(&core1_tlsAllocTag, 0x65);  // src: GUESS (medium)
    for (unsigned i = 0; i < this->numContainerObjects; ++i) {  // src: GUESS (high)
        ContainerObject* entry = this->containerObjects[i];  // src: GUESS (medium)
        if (entry) {
            operator_delete_sized(((Struct_1401e0360_entry*)entry)->itemExtra, 0x18);
            operator_delete_sized(entry, 0x18);
        }
    }
    ContainerObject** objectArray = this->containerObjects;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(objectArray, false);
    this->containerObjects = nullptr;
    this->numContainerObjects = 0;
}

// sub_1401e0610  name: TESContainer::AddObject  // src: FO4_PDB (order: between 1401e0450 and 1401e07e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 457, here 455)
// sub_1401e0610: TLS-tagged insert of a 2-dword record into a pointer array (grows via MM alloc)
void* TESContainer::AddObject(unsigned int* record /* src: GUESS (medium) */) {
    SKD_FN(1401e0610);
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x65;
    ContainerObject* result;  // src: GUESS (medium)
    if (record) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&(*&MemoryManager_Instance_cbuffer), &MemoryManager_Instance_uiinitFence);
        ContainerObject* alloc = (ContainerObject*)MemoryManager_Allocate_size_align_aligned(&(*&MemoryManager_Instance_cbuffer), 0x18, 0, 0);  // src: GUESS (medium)
        ContainerObject* newRec = alloc;  // src: GUESS (medium)
        unsigned int copyIdx = 0;  // src: GUESS (low)
        if (alloc) {
            alloc->count = 1;
            alloc->object = 0;
            alloc->itemExtra = 0;
        } else {
            newRec = 0;
        }
        *(unsigned long long*)&newRec->object = record[0];
        newRec->count = record[1];
        char found = 0;  // src: GUESS (medium)
        unsigned int scanIdx = 0;  // src: GUESS (medium)
        unsigned int count = this->numContainerObjects;  // src: GUESS (medium)
        if (count) {
            do {
                Struct_1401e0610* slots = (Struct_1401e0610*)this->containerObjects;  // src: GUESS (medium)
                if (!((unsigned long long*)slots)[scanIdx]) {
                    ((unsigned long long*)slots)[scanIdx] = (unsigned long long)newRec;
                    found = 1;
                    scanIdx = this->numContainerObjects;
                    count = scanIdx;
                }
                ++scanIdx;
            } while (scanIdx < count);
        }
        if (!found) {
            unsigned long long newCount = count + 1;  // src: GUESS (medium)
            u64 hi;
            unsigned long long lo = _umul128(8, newCount, &hi);
            u64 bytes = hi ? ~0ull : lo;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&(*&MemoryManager_Instance_cbuffer), &MemoryManager_Instance_uiinitFence);
            unsigned long long* grown = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&(*&MemoryManager_Instance_cbuffer), bytes, 0, 0);  // src: GUESS (medium)
            grown[0] = (unsigned long long)newRec;
            if (this->numContainerObjects) {
                u64 copyNext;  // src: GUESS (low)
                do {
                    copyNext = copyIdx + 1;
                    grown[copyNext] = ((unsigned long long*)this->containerObjects)[copyIdx++];
                } while ((unsigned int)copyNext < this->numContainerObjects);
            }
            Struct_1401e0610* oldSlots = (Struct_1401e0610*)this->containerObjects;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&(*&MemoryManager_Instance_cbuffer), &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0(&(*&MemoryManager_Instance_cbuffer), oldSlots, 0);
            ++this->numContainerObjects;
            *(unsigned long long**)&this->containerObjects = grown;
        }
        result = newRec;
    } else {
        result = 0;
    }
    core1_tlsAllocTag = savedTlsTag;
    return result;
}

// sub_1401e0a80  name: TESContainer::GetContainerWeight  // src: LE_MAP (?GetContainerWeight@TESContainer@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e0a80 (SkyrimSE.exe 1.7.104.0): acc = sum over list entries e of f(q, bits) * |e->v| where q = e->+8 and bits = q->+0x10 >> 5 (skipped when bit0 set)
float TESContainer::GetContainerWeight() {
    SKD_FN(1401e0a80);
    float acc = 0.0f;  // src: GUESS (medium) running sum of weighted entry values
    if (this->numContainerObjects == 0) return 0.0f;
    unsigned int i = 0;  // src: GUESS (high) loop index over entry list
    do {
        Struct_1401e0a80_entry* entry = (Struct_1401e0a80_entry*)((unsigned int**)this->containerObjects)[i];  // src: GUESS (medium) list entry; first field is the signed value
        TESForm* q = (TESForm*)entry->item;  // src: GUESS (medium) form referenced by the entry
        unsigned int bits = q->formFlags >> 5;  // src: GUESS (medium) flag bits taken from formFlags; bit0 gates the entry
        if ((bits & 1) == 0) {
            float f = TESWeightForm_GetFormWeight(q, bits);  // src: GUESS (medium) weight returned by TESForm::GetWeight
            int v = (int)(unsigned int)entry->count;  // src: GUESS (medium) signed entry value
            int m = v >> 31;  // src: GUESS (low) sign mask of v
            int a = (v ^ m) - m;  // src: GUESS (medium) absolute value of v
            acc = acc + f * (float)a;
        }
        i++;
    } while (i < this->numContainerObjects);
    return acc;
}

// sub_1401e0f90  name: TESContainer::CollectUniqueInventoryObjects  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401e0f90 -- append each src element into dst scrap array (note: retail contains a non-terminating dup scan)
void TESContainer::CollectUniqueInventoryObjects(Opaque_1401e0f90_scrap__p* scrap__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* scrap = (clib::BSScrapArray<void>*)scrap__p;
    SKD_FN(1401e0f90);
    unsigned srcIdx = 0;  // src: GUESS (low)
    unsigned dstIdx = 0;  // src: GUESS (low)
    if (this->numContainerObjects != 0) {
        do {
            long long* srcElems = (long long*)this->containerObjects;  // src: GUESS (medium)
            if (srcIdx < scrap->size) {
                for (;;) {
                    if (((Struct_1401e0f90_srcIdx*)srcElems[srcIdx])->item == ((Struct_1401e0f90_dstIdx*)(((long long*)scrap->data)[(unsigned long long)dstIdx]))->item)
                        dstIdx = scrap->size;
                    dstIdx++;
                }
            }
            s64* srcSlot = srcElems + srcIdx;  // src: GUESS (low)
            ScrapFunctor functor(((char*)scrap));
            unsigned slot = BSTArrayBase_AddUninitialized(&scrap->size, &functor, scrap->capacity, 8);  // src: GUESS (medium)
            if (slot != 0xffffffffu) ((long long*)scrap->data)[(unsigned long long)slot] = *srcSlot;
            srcIdx++;
        } while (srcIdx < this->numContainerObjects);
    }
}

// sub_1401e1160  name: TESContainer::~TESContainer  // src: COMMONLIB (vtable slot 0x0: ~TESContainer() override)
// sub_1401e1160: scalar deleting dtor (TESContainer -> BaseFormComponent), frees 0x18-byte object if a2&1
TESContainer* TESContainer::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401e1160);
    // vtable is swapped to the derived dtor first, then to the base vtable before the base dtor runs
    *(void**)this = TESContainer_vftable;
    this->ClearContainerObjects();  // src: GUESS (low)
    *(void**)this = BaseFormComponent_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1401e0450  name: TESContainer::AddObject  // src: FO4_PDB (order: between 1401e0060 and 1401e07e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 456, here 437)
// Scans a1's entry list for a2/a4 match (adds a3 to refcount) or allocates and links a new entry; TLS tag at +0x768 saved/restored.
void* TESContainer::AddObject_1401e0450(char* key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */, ContainerEntryRecord* subKey /* src: GUESS (medium) */) {
    SKD_FN(1401e0450);
    TESContainer* list /* src: GUESS (medium) */ = this;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned int*)&g_tls_index) * 8);  // src: GUESS (medium)
    TagScope_1401e0450 tagScope((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium)
    Struct_1401e0450_entry* entry = 0;  // src: GUESS (high)
    if (key == 0 || delta == 0)
        return 0;
    for (unsigned i = 0; i < list->numContainerObjects; ++i) {  // src: GUESS (high)
        entry = (Struct_1401e0450_entry*)((char**)list->containerObjects)[(unsigned long long)i];
        if (!entry || entry->boundObject != key)
            continue;
        ContainerEntryRecord* entryChild = (ContainerEntryRecord*)entry->entryChild;  // src: GUESS (medium)
        bool keysMatch;  // src: GUESS (medium)
        if (entryChild) {
            if (!subKey)
                continue;
            keysMatch = !entryChild->Compare(subKey);
        } else {
            keysMatch = (subKey == 0);
        }
        if (keysMatch) {
            // Existing entry matched: bump its refcount and return it.
            entry->delta += delta;
            return entry;  // src: GUESS (low)
        }
    }
    // No match: allocate and link a new entry.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1401e0450_rawAlloc* rawAlloc = (Struct_1401e0450_rawAlloc*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    entry = (Struct_1401e0450_entry*)rawAlloc;
    if (rawAlloc) {
        rawAlloc->count = 1;
        rawAlloc->boundObject = 0;
        rawAlloc->itemExtra = 0;
    } else {
        entry = 0;
    }
    entry->delta = delta;
    entry->boundObject = key;
    if (subKey) {
        char* newChild = 0;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1401e0450_rawAlloc2* rawAlloc2 = (Opaque_1401e0450_rawAlloc2*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (rawAlloc2)
            newChild = ContainerItemExtra_ctor(rawAlloc2);
        entry->entryChild = newChild;
        ContainerItemExtra_Copy(newChild, subKey);
    }
    TESContainer_AddToHead(list, entry);  // src: GUESS (low)
    return entry;  // src: GUESS (low)
}

// sub_1401e07e0  name: TESContainer::AddDuplicateObject  // src: FO4_PDB (order: between 1401e0360 and 1401e0b10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 214, here 218)
// Sets TLS tag +0x768 to 0x65 around allocating/initialising a 0x18-byte object and calling sub_1401dff00 / sub_1401e1070.
void TESContainer::AddDuplicateObject(void* initArg__p) {
    SKD_FN(1401e07e0);
    Opaque_1401e07e0_owner* owner /* src: GUESS (low) */ = (Opaque_1401e07e0_owner*)this;
    Opaque_1401e07e0_initArg* initArg /* src: GUESS (low) */ = (Opaque_1401e07e0_initArg*)initArg__p;
    if (initArg) {
        unsigned int tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium)
        int* tlsTag = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
        TagScope_1401e07e0 tag(tlsTag, 0x65);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde250 is MemoryManager::GetThreadScrapHeap (allocator on the global MemoryManager instance)
        Struct_1401dff00* allocated = (Struct_1401dff00*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        Struct_1401dff00* obj;  // src: GUESS (medium)
        if (allocated) {
            allocated->count = 1;
            allocated->item = 0;
            allocated->itemExtra = 0;
            obj = allocated;
        } else {
            obj = 0;
        }
        // sub_1401dff00 = TESContainer::CopyEntry; sub_1401e1070 = PointerArray::Prepend
        ((char (*)(void* obj, void* arg))ContainerObject_Copy)(obj, initArg);
        TESContainer_AddToHead(owner, obj);
    }
}

// sub_1401e0bf0  name: TESContainer::ContainerCanHoldType  // src: FO4_PDB (?ContainerCanHoldType@TESContainer@@SA_NW4ENUM_FORM_ID@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.1 above the next one)
// sub_1401e0bf0 -- FormType predicate: true for the base-object form types
// 0x17 0x1A 0x1B 0x1E 0x1F 0x20 0x21 0x29 0x2A 0x2D 0x2E 0x30 0x31 0x34 0x35.
// static
bool TESContainer::ContainerCanHoldType(char type) {
    SKD_FN(1401e0bf0);
    switch (type) {
    case 0x17:
    case 0x1A:
    case 0x1B:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x29:
    case 0x2A:
    case 0x2D:
    case 0x2E:
    case 0x30:
    case 0x31:
    case 0x34:
    case 0x35:
        return true;
    default:
        return false;
    }
}

// sub_1401e0a00  name: TESContainer::GetBlockStolenItems  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int TESContainer::GetBlockStolenItems() {
    SKD_FN(1401e0a00);
    return this->blockStolenItems;
}

// sub_1401e0b10  name: TESContainer::GetObjectCount  // src: FO4_PDB (order: between 1401e0360 and 1401e1200; same size, bytes alike, no other candidate close; FO4 size 43, here 43)
// sub_1401e0b10: sums 32-bit counts from array elements matching a 64-bit key at +0x8
unsigned int TESContainer::GetObjectCount(const TESBoundObject* key /* src: GUESS (medium) */) {
    SKD_FN(1401e0b10);
    const Container* self = (const Container*)this;
    unsigned int entryCount = self->size;  // src: GUESS (medium)
    unsigned int total = 0;  // src: GUESS (high)
    for (unsigned int index = 0; index < entryCount; ++index) {  // src: GUESS (medium)
        Entry* entry = self->data[index];  // src: GUESS (medium)
        if (entry && entry->key == key) {
            total += entry->count;
        }
    }
    return total;
}
