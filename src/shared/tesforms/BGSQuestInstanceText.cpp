// BGSQuestInstanceText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQuestInstanceText.h
#include "types/BGSQuestInstanceText.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "skd_ints.h"
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Struct_140398e80.h"
#include "types/TESGlobal.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140399a90_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140399a90_entry_el {
    unsigned char unk00[0x10];  // 00
};
}
namespace {
// Struct_140399800_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399800_head {
    unsigned char _pad_0[0x30];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140399800_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399800_node {
    unsigned char _pad_0[0x30];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140399800_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140399800_next {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
}
extern "C" long long DAT_1431e0290;
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void* ExtraDataList_GetLevCreaTemplate(void* a);  // 1401696a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long TESActorBaseData_QBaseTemplateForm(char* a);  // 1401dcb20
extern "C" bool TESActorBaseData_GetTemplateUseFlag(void* self, int key);  // 1401dcaf0
namespace {
struct RefGuard {
    char* p;
    // drops the reference taken when the alias ref was resolved; frees on last release
    ~RefGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140399950_curForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399950_curForm {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
struct Opaque_140398d80_self;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void dtor_140398dc0(void* p);
namespace {

struct PartA {
    char data[0x10];
    __forceinline PartA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~PartA() { dtor_140398dc0(this); }
};

struct PartB {
    char data[0x08];
    __forceinline PartB() { BSTArrayBase_ctor(this); }
};

struct Pair {
    PartA a;
    PartB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() {}
};

struct Obj {
    uint32_t f0;
    uint32_t pad4;
    Pair p1;
    Pair p2;
    uint16_t f38;
    uint8_t f3a;
    uint8_t pad3b[5];

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Obj() : f0(0), p1(), p2(), f38(0), f3a(0) {}
};

}
// sub_140398e80: cloned from sub_14039e820 (same instruction shape; address references re-pointed by shapeclone.py)
// Resets two paired slots (+0x20/+0x30 and +0x8/+0x18) of the object.
namespace {
// Struct_140398e80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140398e80_self {
    unsigned char _pad_0[0x8];
    void* firstStorage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int firstCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* secondStorage;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    int secondCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140398e80_self) == 0x38, "Struct_140398e80_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
// 140ce0f30
namespace {
__forceinline void call_ca0(void* p /* src: GUESS (low) */) { BSTArrayBase_dtor_e0ca0(p); }
__forceinline void call_f30(void* p /* src: GUESS (low) */) { BSTArrayHeapAllocator_dtor(p); }
}
struct BGSSaveGameBuffer;
struct TESForm;
namespace {
// Struct_140398f10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140398f10_entry {
    unsigned char _pad_0[0x4];
    unsigned int formID;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140398f10_entry) == 0x8, "Struct_140398f10_entry layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer*, long long, int);  // 140639a80
// 140639a80
namespace {
typedef void (*PutFn)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*B00Fn)(char*, unsigned long long, unsigned);
typedef void (*A80Fn)(char*, unsigned, unsigned);
__forceinline void put(char* b, const void* s, unsigned n) {
    ((PutFn)BGSSaveGameBuffer_SaveDataEndian)(b, s, n, n, 0);
}
}
namespace {
// Struct_140399070_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399070_elem {
    unsigned char _pad_0[0x4];
    int formId;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140399070_elem) == 0x8, "Struct_140399070_elem layout");
}
namespace {
// Struct_140399070_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140399070_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140399070_self) == 0x38, "Struct_140399070_self layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dcb20[];
namespace {

struct TagScope_140399070 {
    unsigned prev;
    __forceinline TagScope_140399070(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140399070() {
        core1_tlsAllocTag = prev;
    }
};

struct Elem16 {
    void* globalForm;
    uint32_t value;
    uint32_t pad;
};

}
struct BGSBaseAlias;
struct TESQuest;
namespace {
// Struct_140399680_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399680_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140399680_arr) == 0x18, "Struct_140399680_arr layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BGSQuestInstanceText_GetFullNameFormIDForAlias(BGSBaseAlias* a1, TESQuest* a2);  // 140399800
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
};
}
namespace {
// Struct_140399740_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSQuestInstanceText by the code it comes from or goes to, field names from there)
struct Struct_140399740_self {
    unsigned char _pad_0[0x20];
    unsigned char valueDatas[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140399740_self) == 0x28, "Struct_140399740_self layout");
}
namespace {
// Struct_140399740_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399740_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140399740_arr) == 0x18, "Struct_140399740_arr layout");
}
extern "C" char vtbl_1417e16e8[];
// 140ce0a20
namespace {
struct TagScope_140399740 {
    unsigned saved;
    TagScope_140399740(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_140399740() { core1_tlsAllocTag = saved; }
};
struct Entry {
    void* form;
    float value;
    unsigned pad;
};
struct Functor_140399740 {
    void* vtbl;
    void* array;
};
}
namespace {
// Struct_140399a90_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140399a90_entry {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140399a90_entry) == 0x10, "Struct_140399a90_entry layout");
}
extern "C" unsigned long long BGSQuestInstanceText_AddAlias(void* self, BGSBaseAlias* entry, TESQuest* arg);  // 140399680
// Opaque_140399b70_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140399b70_aux;
extern "C" unsigned int DAT_14369a278;
extern "C" void ReplaceTagsWithText_InstanceDataParserFunc(void* a, void* b);  // 140399d40
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
// 14010d6a0
namespace {
struct TagScope_140399b70 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140399b70(unsigned* s) : slot(s), old(*s) { *s = 0x6f; }
    ~TagScope_140399b70() { *slot = old; }
};
struct Loc {
    void* v8;
    void* lo;
    void* hi;
    int v10;
};
}

// sub_140399800  name: BGSQuestInstanceText::GetFullNameFormIDForAlias  // src: FO4_PDB (?GetFullNameFormIDForAlias@BGSQuestInstanceText@@SAIPEBVBGSBaseAlias@@PEBVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 9.0)
// static
unsigned int BGSQuestInstanceText::GetFullNameFormIDForAlias(BGSBaseAlias* self, TESQuest* quest /* src: GUESS (medium) */) {
    SKD_FN(140399800);
    BGSBaseAlias* handle /* src: GUESS (medium) */ = self;
    unsigned int formId = 0;  // src: GUESS (medium)
    TESObjectREFR* ref;  // src: GUESS (low)
    Struct_140399800_node* node;  // src: GUESS (low)
    Struct_140399800_head* head;  // src: GUESS (low)
    Struct_140399800_next* next;  // src: GUESS (low)
    if (handle && *(long long*)(handle->QType()) == g_strRef) {
        unsigned aliasHandle;  // src: GUESS (medium)
        char* resolved = 0;  // src: GUESS (medium)
        // resolve the quest alias to a live ref; the guard releases it on every exit path
        quest->GetAliasedRef(&aliasHandle, handle->aliasID);
        BSPointerHandleManagerInterface_GetSmartPointer(&aliasHandle, &resolved);
        RefGuard g{resolved};
        ref = (TESObjectREFR*)resolved;
        if (!ref) goto out;
        node = (Struct_140399800_node*)ref->data.objectReference;
        if (((TESForm*)node)->formType == 0x2b) {
            if (ref->IsLeveledCreature()) {
                head = (Struct_140399800_head*)ExtraDataList_GetLevCreaOriginalBase(&ref->extraList);
                node = (Struct_140399800_node*)head;
                if (!head) goto out;
                if (TESActorBaseData_GetTemplateUseFlag(&head->actorData, 7))
                    node = (Struct_140399800_node*)ExtraDataList_GetLevCreaTemplate(&ref->extraList);
            }
            if (!node) goto out;
            // walk the 0x2b-tagged chain until a node without the flag bit is reached
            while (TESActorBaseData_GetTemplateUseFlag(&node->actorData, 7)) {
                next = (Struct_140399800_next*)TESActorBaseData_QBaseTemplateForm((char*)&node->actorData);
                node = (Struct_140399800_node*)next;
                if (!next || next->formType != 0x2b) goto out;
            }
            if (!node) goto out;
        }
        formId = ((TESForm*)node)->formID;
    out:
        return formId;  // src: GUESS (low)
    }
    // fallback: direct keyed lookup when the handle is not a tagged alias
    BGSLocation* lookupForm = quest->GetAliasedLoc(handle->aliasID);  // src: GUESS (low)
    if (!lookupForm)
        return formId;  // src: GUESS (low)
    return lookupForm->formID;
}

// sub_140399950  name: BGSQuestInstanceText::GetFullNameFormIDForRef  // src: FO4_PDB (BGSQuestInstanceText::GetFullNameFormIDForRef, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.841), agrees with candidate rank 1)
// static
unsigned int BGSQuestInstanceText::GetFullNameFormIDForRef(TESObjectREFR* self) {
    SKD_FN(140399950);
    Struct_140399950_curForm* curForm = (Struct_140399950_curForm*)self->data.objectReference;  // src: GUESS (medium)
    if (((char*)curForm)[0x1a] == 0x2b) {
        if (self->IsLeveledCreature()) {
            curForm = (Struct_140399950_curForm*)ExtraDataList_GetLevCreaOriginalBase(&self->extraList);
            if (!curForm)
                return 0;
            if (TESActorBaseData_GetTemplateUseFlag(&curForm->actorBaseData, 7))
                curForm = (Struct_140399950_curForm*)ExtraDataList_GetLevCreaTemplate(&self->extraList);
        }
        if (curForm) {
            while (TESActorBaseData_GetTemplateUseFlag(&curForm->actorBaseData, 7)) {
                char* nextForm = (char*)TESActorBaseData_QBaseTemplateForm((char*)&curForm->actorBaseData);  // src: GUESS (medium)
                curForm = (Struct_140399950_curForm*)nextForm;
                if (!nextForm || nextForm[0x1a] != 0x2b)
                    return 0;
            }
            if (curForm)
                return curForm->formId;
        }
        return 0;
    }
    return curForm->formId;
}

// sub_140398d80  name: BGSQuestInstanceText::BGSQuestInstanceText  // src: FO4_PDB (??0BGSQuestInstanceText@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 8.6 above the next one)
// sub_140398d80: default constructor for two-pair container record
void* BGSQuestInstanceText::Construct_140398d80() {
    SKD_FN(140398d80);
    Opaque_140398d80_self* self = (Opaque_140398d80_self*)this;
    __assume(self != nullptr);
    return new (self) Obj();
}

// sub_140398e80  name: BGSQuestInstanceText::~BGSQuestInstanceText  // src: FO4_PDB (??1BGSQuestInstanceText@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 7.7)
// sub_140398e80: cloned from sub_14039e820 (same instruction shape; address references re-pointed by shapeclone.py)
// Resets two paired slots (+0x20/+0x30 and +0x8/+0x18) of the object.
void BGSQuestInstanceText::Destruct_140398e80() {
    SKD_FN(140398e80);
    Struct_140398e80_self* obj /* src: GUESS (low) */ = (Struct_140398e80_self*)this;
    Struct_140398e80_self* self = obj;  // src: GUESS (low) - byte-offset view, object type not known from this shape
    try {
        if (self->secondStorage) {
            BSTArrayHeapAllocator_Deallocate(&self->secondStorage);
            self->secondCount = 0;
        }
        call_ca0(&self->secondCount);
        call_f30(&self->secondStorage);
        if (self->firstStorage) {
            BSTArrayHeapAllocator_Deallocate(&self->firstStorage);
            self->firstCount = 0;
        }
        call_ca0(&self->firstCount);
        call_f30(&self->firstStorage);
    } catch (...) {
        throw;
    }
}

// sub_140398f10  name: BGSQuestInstanceText::SaveGame  // src: LE_MAP (?SaveGame@BGSQuestInstanceText@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140398f10: serializes a record: header count + 8-byte entries, second count + 16-byte entries, then two trailing fields.
void BGSQuestInstanceText::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(140398f10);
    put((char*)saveBuf, this, 4);  // retail +0x16..+0x30: the first write (4 bytes at +0) sits inside the prologue; it was missing
    unsigned headerCount;  // src: GUESS (medium)
    char* hdrSlot = (char*)&this->stringDatas;  // src: GUESS (medium)
    if (hdrSlot == 0)
        headerCount = 0;
    else
        headerCount = this->stringDatas.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(saveBuf, headerCount);
    if (headerCount) {
        unsigned long long entryOff = 0;  // src: GUESS (medium)
        unsigned remaining = headerCount;  // src: GUESS (medium)
        do {
            Struct_140398f10_entry* entry = (Struct_140398f10_entry*)((char*)this->stringDatas.data + entryOff);  // src: GUESS (medium)
            put((char*)saveBuf, entry, 4);
            ((A80Fn)BGSSaveGameBuffer_SaveFormID_39a80)((char*)saveBuf, entry->formID, 0);
            entryOff += 8;
        } while (--remaining);
    }
    char* secSlot = (char*)&((BGSQuestInstanceText*)this)->valueDatas;  // src: GUESS (medium)
    unsigned trailCount;  // src: GUESS (medium)
    if (secSlot == 0)
        trailCount = 0;
    else
        trailCount = this->valueDatas.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(saveBuf, trailCount);
    if (trailCount) {
        unsigned long long entryOff = 0;  // src: GUESS (medium)
        unsigned remaining = trailCount;  // src: GUESS (medium)
        do {
            char* secArr = *(char**)secSlot;  // src: GUESS (medium)
            ((B00Fn)BGSSaveGameBuffer_SaveFormID_39b00)((char*)saveBuf, *(unsigned long long*)(secArr + entryOff), 0);
            put((char*)saveBuf, secArr + entryOff + 8, 4);
            entryOff += 0x10;
        } while (--remaining);
    }
    put((char*)saveBuf, ((unsigned char*)&((BGSQuestInstanceText*)this)->journalStage), 2);
    put((char*)saveBuf, ((unsigned char*)&((BGSQuestInstanceText*)this)->unk3A), 1);
}

// sub_140399070  name: BGSQuestInstanceText::LoadGame  // src: LE_MAP (?LoadGame@BGSQuestInstanceText@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140399070: deserializes two arrays (8-byte and 16-byte elements with TESGlobal lookup) and trailing fields from a stream
void BGSQuestInstanceText::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140399070);
    Struct_140399070* self = (Struct_140399070*)this;
    TagScope_140399070 tagScope(0x6Fu);  // src: GUESS (medium)

    stream->LoadDataEndian(self, 4);

    unsigned count1 = stream->ReadVarCount();  // src: GUESS (medium)
    if (count1 != 0) {
        unsigned curSize1 = self->unk18;  // src: GUESS (medium)
        if (count1 != curSize1) {
            unsigned cap1 = self->unk10;  // src: GUESS (medium)
            if (count1 > cap1) {
                clib::BSTArray<void>* arr1 = (clib::BSTArray<void>*)&self->unk08;  // src: GUESS (medium) [retyped arr1 -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
                bool ok = (cap1 == 0)  // src: GUESS (low)
                              ? BSTArrayHeapAllocator_Allocate((void**)arr1, count1, 8)
                              : BSTArrayHeapAllocator_Reallocate((void**)arr1, count1, curSize1, 0, 0, 8);
                if (!ok) {
                    goto after_resize1;
                }
                unsigned oldSize = self->unk18;  // src: GUESS (medium)
                unsigned diff = count1 - oldSize;  // src: GUESS (medium)
                uint64_t* p = (uint64_t*)(self->unk08) + oldSize;  // src: GUESS (medium)
                if (diff != 0) {
                    for (uint64_t n = diff; n != 0; --n) {  // src: GUESS (medium)
                        *p++ = 0;
                    }
                }
            } else if (count1 >= curSize1) {
                unsigned diff = count1 - curSize1;  // src: GUESS (medium)
                uint64_t* p = (uint64_t*)(self->unk08) + curSize1;  // src: GUESS (medium)
                if (diff != 0) {
                    for (uint64_t n = diff; n != 0; --n) {  // src: GUESS (medium)
                        *p++ = 0;
                    }
                }
            }
            self->unk18 = count1;
        } else {
            self->unk18 = count1;
        }
    } else {
        self->unk18 = count1;
    }

after_resize1:
    if (count1 != 0) {
        size_t offset = 0;  // src: GUESS (medium)
        uint64_t rem = count1;  // src: GUESS (medium)
        do {
            Struct_140399070_elem* elem = (Struct_140399070_elem*)((char*)self->unk08 + offset);  // src: GUESS (medium)
            stream->LoadDataEndian(elem, 4);
            stream->ReadTag3(&elem->formId);
            offset += 8;
            --rem;
        } while (rem != 0);
    }

    unsigned count2 = stream->ReadVarCount();  // src: GUESS (medium)
    if (count2 != 0) {
        unsigned curSize2 = self->unk30;  // src: GUESS (medium)
        if (count2 != curSize2) {
            unsigned cap2 = self->unk28;  // src: GUESS (medium)
            if (count2 > cap2) {
                void** arr2 = &self->unk20;  // src: GUESS (medium)
                bool ok = (cap2 == 0)  // src: GUESS (low)
                              ? BSTArrayHeapAllocator_Allocate(arr2, count2, 0x10)
                              : BSTArrayHeapAllocator_Reallocate(arr2, count2, curSize2, 0, 0, 0x10);
                if (!ok) {
                    goto after_resize2;
                }
                uint64_t oldSize = self->unk30;  // src: GUESS (medium)
                unsigned diff = count2 - (unsigned)oldSize;  // src: GUESS (medium)
                Elem16* p = (Elem16*)((char*)self->unk20 + (oldSize << 4));  // src: GUESS (medium)
                if (diff != 0) {
                    for (uint64_t n = diff; n != 0; --n, ++p) {  // src: GUESS (medium)
                        p->globalForm = nullptr;
                        p->value = 0;
                    }
                }
            } else if (count2 >= curSize2) {
                uint64_t oldSize = curSize2;  // src: GUESS (medium)
                unsigned diff = count2 - curSize2;  // src: GUESS (medium)
                Elem16* p = (Elem16*)((char*)self->unk20 + (oldSize << 4));  // src: GUESS (medium)
                if (diff != 0) {
                    for (uint64_t n = diff; n != 0; --n, ++p) {  // src: GUESS (medium)
                        p->globalForm = nullptr;
                        p->value = 0;
                    }
                }
            }
            self->unk30 = count2;
        } else {
            self->unk30 = count2;
        }
    } else {
        self->unk30 = count2;
    }

after_resize2:
    if (count2 != 0) {
        uint64_t offset = 0;  // src: GUESS (medium)
        uint64_t rem = count2;  // src: GUESS (medium)
        do {
            char* base = (char*)self->unk20;  // src: GUESS (medium)
            int formId = 0;  // src: GUESS (medium)
            stream->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            *(void**)(base + offset) = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dcb20, 0);
            stream->LoadDataEndian(base + offset + 8, 4);
            offset += 0x10;
            --rem;
        } while (rem != 0);
    }

    stream->LoadDataEndian(&self->unk38[0], 2);
    stream->LoadDataEndian(&self->unk3A[0], 1);
}

// sub_140399680  name: BGSQuestInstanceText::AddAlias  // src: FO4_PDB (?AddAlias@BGSQuestInstanceText@@QEAAXPEBVBGSBaseAlias@@PEBVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 6.1)
// sub_140399680 -- (list, entry, arg): with the allocation tag set to 0x6f, pack {entry->0x18 (lo), sub_140399800(entry, arg) (hi)}
// into a qword and, when the helper result is non-zero, append it to the BSTArray at list+8 (heap allocator functor
// {vtbl_1417e16e8, array}) via sub_140ce0a20. Restores the tag. Returns the last computed value.
unsigned long long BGSQuestInstanceText::AddAlias(BGSBaseAlias* entry /* src: GUESS (medium) */, TESQuest* arg /* src: GUESS (medium) */) {
    SKD_FN(140399680);
    Struct_140398e80* list /* src: GUESS (medium) */ = (Struct_140398e80*)this;
    unsigned old = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x6f;
    unsigned lo = entry->aliasID;  // src: GUESS (high)
    // helper is TESQuest::GetAliasedBaseFormID
    unsigned hi = BGSQuestInstanceText_GetFullNameFormIDForAlias(entry, arg);  // src: GUESS (medium)
    unsigned long long result = hi;  // src: GUESS (medium)
    if (hi) {
        Struct_140399680_arr* arr = (Struct_140399680_arr*)&list->unk08;  // src: GUESS (high)
        Functor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);  // src: GUESS (medium)
        result = idx;
        if (idx != 0xffffffffu) {
            unsigned long long v = ((unsigned long long)hi << 32) | lo;  // src: GUESS (medium)
            ((unsigned long long*)(*(char**)arr))[idx] = v;
            result = v;
        }
    }
    core1_tlsAllocTag = old;
    return result;
}

// sub_140399740  name: BGSQuestInstanceText::AddGlobal  // src: FO4_PDB (?AddGlobal@BGSQuestInstanceText@@QEAAXPEBVTESGlobal@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.5)
// Alloc-tag scope 0x6f around: if (form) push_back of a 16-byte {form*, float} record (heap BSTArray at +0x20:
// data +0x20, capacity +0x28, size +0x30). The whole 16 bytes are copied, padding included.
void BGSQuestInstanceText::AddGlobal(TESGlobal* form /* src: GUESS (medium) (record source, value read at +0x34) */) {
    SKD_FN(140399740);
    Struct_140399740_self* self /* src: GUESS (high) (BSTArray owner, arr = self+0x20) */ = (Struct_140399740_self*)this;
    TagScope_140399740 tag(0x6f);  // src: GUESS (medium) (alloc tag scope 0x6f)
    if (form) {
        Entry e;  // src: GUESS (medium) (record copied into the array)
        e.form = form;
        e.value = form->value;
        Struct_140399740_arr* arr = (Struct_140399740_arr*)&self->valueDatas;  // src: GUESS (high) (BSTArray at this+0x20)
        Functor_140399740 f;  // src: GUESS (medium) (allocator functor passed to the grow call)
        f.vtbl = vtbl_1417e16e8;
        f.array = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 0x10);  // src: GUESS (medium) (index of the new slot, 0xFFFFFFFF = failed)
        if (idx != 0xFFFFFFFFu) {
            Entry* dst = (Entry*)(*(char**)arr + (unsigned long long)idx * 0x10);  // src: GUESS (medium) (destination record)
            *(__int64*)dst = *(__int64*)&e;
            *((__int64*)dst + 1) = *((__int64*)&e + 1);
        }
    }
}

// sub_140399a90  name: BGSQuestInstanceText::UpdateValueForGlobal  // src: FO4_PDB (?UpdateValueForGlobal@BGSQuestInstanceText@@QEAA_NPEBVTESGlobal@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.9, 2.1 above the next one)
// sub_140399a90 -- linear search of 16-byte entries {key, value} (count @+0x30, array @+0x20) for key == obj; on hit
// store obj->0x34 (dword) into entry+8 and return true.
namespace {
// one entry of valueDatas: the global it was taken from (+0x00) and its cached value (+0x08)
struct ValueEntry_140399a90 {
    TESGlobal* global;
    float value;
    unsigned int pad0C;
};
}

// body: MUDCRAB (skyrim_shared/quest/BGSQuestInstanceTextGlobalValueLayout.cpp)
bool BGSQuestInstanceText::UpdateValueForGlobal(TESGlobal* obj) {
    SKD_FN(140399a90);
    const unsigned count = valueDatas.size;  // src: GUESS (high) count at +0x30
    bool updated = false;
    if (count != 0) {
        ValueEntry_140399a90* entry = (ValueEntry_140399a90*)valueDatas.data;  // src: GUESS (high) array base at +0x20
        ValueEntry_140399a90* const end = entry + count;  // src: GUESS (high) 16-byte stride
        while (entry != end) {
            if (entry->global == obj) {
                entry->value = obj->value;
                updated = true;
                break;
            }
            ++entry;
        }
    }
    return updated;
}

// sub_140399ad0  name: BGSQuestInstanceText::UpdateValueForAlias  // src: FO4_PDB (?UpdateValueForAlias@BGSQuestInstanceText@@QEAAXPEBVBGSBaseAlias@@PEBVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
void BGSQuestInstanceText::UpdateValueForAlias(BGSRefAlias* entry /* src: GUESS (low) */, TESQuest* context /* src: GUESS (low) */) {
    SKD_FN(140399ad0);
    Struct_140398e80* map /* src: GUESS (low) */ = (Struct_140398e80*)this;
    // Only proceeds when context is set and entry->flags has bit 0x100.
    if (context && (entry->flags & 0x100) != 0) {
        unsigned int key = entry->aliasID;  // src: GUESS (medium)
        unsigned int count = map->unk18;  // src: GUESS (medium)
        unsigned int* found = 0;  // src: GUESS (medium)
        unsigned int* cur;  // src: GUESS (medium)
        unsigned int* end;  // src: GUESS (medium)
        if (!count)
            goto LABEL_11;
        cur = (unsigned int*)map->unk08;
        end = cur + 2 * count;
        if (cur == end)
            goto LABEL_11;
        while (*cur != key) {
            cur += 2;
            if (cur == end)
                goto LABEL_9;
        }
        found = cur;
    LABEL_9:
        if (found)
            found[1] = BGSQuestInstanceText_GetFullNameFormIDForAlias(entry, context);
        else
        LABEL_11:
            BGSQuestInstanceText_AddAlias(map, entry, context);
    }
}

// sub_140399b70  name: BGSQuestInstanceText::GetJournalText  // src: LE_MAP (?GetJournalText@BGSQuestInstanceText@@QBEXPBVTESQuest@@AAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140399b70: TLS tag-scoped call sequence over a local {ptr,ptr,ptr,int} record.
void BGSQuestInstanceText::GetJournalText(TESQuest* obj /* src: GUESS (medium) */, void* aux__p) {
    SKD_FN(140399b70);
    BGSQuestInstanceText* rec /* src: GUESS (medium) */ = this;
    Opaque_140399b70_aux* aux /* src: GUESS (medium) */ = (Opaque_140399b70_aux*)aux__p;
    if (!obj)
        return;
    obj->GetJournalTextForStageItem((Opaque_1403d8d30_out__p*)aux, rec->journalStage, *((unsigned char*)rec->unk3A));
    int key = *(int*)rec;  // src: GUESS (medium)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = &tls[g_tls_index]->memContext;  // src: GUESS (medium)
    // RAII scope: tag value is set for the lookup and restored on exit.
    TagScope_140399b70 tag(tagSlot);
    Loc loc;  // src: GUESS (medium)
    loc.v8 = obj;
    loc.lo = 0;
    loc.hi = 0;
    loc.v10 = 0;
    loc.lo = obj->FindAliasByID_1403d8b10(key);
    ReplaceTagsWithText_InstanceDataParserFunc(aux, &loc.v8);
    FreeBlockAndNull(&loc.hi);
}
