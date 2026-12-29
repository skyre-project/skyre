// BGSEquipSlot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEquipSlot.h
#include "types/BGSEquipSlot.h"
#include "skd_ints.h"
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_sized_delete.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14038f490_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038f490_holder {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14038f490_holder) == 0x14, "Struct_14038f490_holder layout");
}

// Opaque_14038f510_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038f510_p;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* vtbl_141854f98[];
namespace {

struct BaseForm {
    void* vtbl;
    char pad[0x18];
    __forceinline BaseForm() { TESForm_ctor((long long*)this); }
    __forceinline ~BaseForm() { TESForm_dtor_e3350(&vtbl); }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct BGSEquipSlotObj : BaseForm {
    ArrAlloc alloc;
    char arr[0x10];
    __forceinline BGSEquipSlotObj() : BaseForm() {
        vtbl = vtbl_141854f98;
        new (&alloc) ArrAlloc();
        BSTArrayBase_ctor(arr);
        *((uint8_t*)this + 0x1A) = 0x78;
        *(uint32_t*)((char*)this + 0x38) = 0;
    }
};

}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope_14038f490 {
    unsigned old;
    explicit TagScope_14038f490(unsigned v) : old(g_tls_tag_768) { g_tls_tag_768 = v; }
    ~TagScope_14038f490() { g_tls_tag_768 = old; }
};
}
struct MemoryManager;
extern "C" void* MemoryManager_func_0b9b0();  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char BSTArrayHeapAllocator_Allocate(void* arr, unsigned cap, unsigned elem);  // 140ce0cd0
extern "C" char sub_140ce0d50(void* arr, unsigned cap, unsigned size, int a, int b, unsigned elem);
namespace {
typedef void (*VFn)(void*, void*);
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_14038f7d0 {
    unsigned old;  // src: GUESS (medium) saved tag word
    TagScope_14038f7d0() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x65;
    }
    ~TagScope_14038f7d0() { cellaudit_tls768 = old; }
};
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int k);  // 140154440
extern "C" char BGSEquipSlot_CheckForSlotConflict(void* p, void* k);  // 14038f910
#pragma optimize("t", on)
extern "C" bool BGSEquipSlot_UsesSlot(BGSEquipSlot* node, BGSEquipSlot* target);  // 14038f9c0
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
// 1415a743c
namespace {

struct TagScope_14038fb00 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14038fb00(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_14038fb00() {
        *slot = old;
    }
};

struct TESFormBase {
    void* vtbl;
    char pad[0x18];
    __forceinline ~TESFormBase() {
        ((void* (*)(void** self))TESForm_dtor_e3350)(&vtbl);
    }
};

struct ArrayAlloc {
    void* data;
    uint64_t cap;
    __forceinline ~ArrayAlloc() {
        ((void (*)(...))BSTArrayHeapAllocator_dtor)(this);
    }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArrayMember : ArrayAlloc, ArrayBase {
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline ~BSTArrayMember() {
        Clear();
    }
};

struct BGSEquipSlot_14038fb00 : TESFormBase {
    BSTArrayMember arr;
    uint64_t unk38;

    __forceinline ~BGSEquipSlot_14038fb00() {
        vtbl = ((char*)vtbl_141854f98);
        TagScope_14038fb00 scope(0x65);
        arr.Clear();
    }
};

}

// sub_14038f350  name: BGSEquipSlot::BGSEquipSlot  // src: LE_MAP (??0BGSEquipSlot@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038f350: BGSEquipSlot constructor
void* BGSEquipSlot::Construct() {
    SKD_FN(14038f350);
    __assume(this != nullptr);
    return new ((void*)this) BGSEquipSlotObj();
}

// sub_14038f490  name: BGSEquipSlot::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14038f490: cloned from sub_140264820 (same instruction shape; address references re-pointed by shapeclone.py)
// Sets TLS tag word to 0x65 for the scope; if this->+0x20 is non-null, releases it and clears this->+0x30.
void BGSEquipSlot::ClearData() {
    SKD_FN(14038f490);
    TagScope_14038f490 t(0x65);  // src: GUESS (low) (RAII tag guard for the scope)
    // parentSlots (BSTArray) lives at +0x20; its first word is the data pointer
    Struct_14038f490_holder* holder = (Struct_14038f490_holder*)&this->parentSlots;  // src: GUESS (medium) (address of parentSlots)
    if (*(void**)holder) {
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->unk10 = 0;  // clears the array word at +0x30
    }
}

// sub_14038f510  name: BGSEquipSlot::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14038f510 -- BGSEquipSlot::Load (form vtbl[6]): null/type check (record 0x78), then DATA (u32
// at +0x38), VMAD, EDID, OBND and PNAM (array of u32 parent-slot form ids read into a scrap
// buffer, endian-swapped, then copied into the 8-byte-element BSTArray at +0x20, growing it first).
bool BGSEquipSlot::Load(TESFile* mod) {
    SKD_FN(14038f510);
    TagScope outer(0x65);
    if (mod == 0 || mod->GetTESForm() != 0x78) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x4d414e50: {  // 'PNAM'
                unsigned n = mod->actualChunkSize >> 2;
                if (n != 0) {
                    unsigned long long curBytes = 4ull * this->parentSlots.size;
                    unsigned* tmp = (unsigned*)MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Allocate(curBytes, 8);
                    mod->ReadData(tmp, 4 * n);
                    if (mod->isBigEndian) {
                        unsigned* s = tmp;
                        unsigned* d = tmp;
                        for (long long i = n; i != 0; --i) *d++ = _byteswap_ulong(*s++);
                    }
                    unsigned size = this->parentSlots.size;
                    unsigned cap;
                    if (n == size || n <= (cap = this->parentSlots.capacity) ||
                        (cap ? sub_140ce0d50(&this->parentSlots, n, size, 0, 0, 8)
                             : BSTArrayHeapAllocator_Allocate(&this->parentSlots, n, 8))) {
                        this->parentSlots.size = n;
                    }
                    long long off = 0;
                    unsigned* s = tmp;
                    for (long long i = n; i != 0; --i) {
                        *(unsigned long long*)(off + (long long)this->parentSlots.data) = *s++;
                        off += 8;
                    }
                    MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Deallocate((unsigned long long)tmp);
                }
                break;
            }
            case 0x444e424f:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x44494445: {  // 'EDID'
                TagScope scope(0x65);
                ScrapBuf buf(mod->actualChunkSize, 8);
                Opaque_14038f510_p* p = (Opaque_14038f510_p*)buf.p;
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x41544144:  // 'DATA'
                mod->ReadData(&this->flags, 4);
                if (mod->isBigEndian) this->flags = _byteswap_ulong(this->flags);
                break;
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag != 0);
    }
    return true;
}

// sub_14038f7d0  name: BGSEquipSlot::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14038f7d0: scoped TLS-tag wrapper; compacts/replaces entries in a->+0x20 array (count at +0x30) and finalizes via sub_1401e60b0 when bit 3 of +0x10 is clear.
unsigned long long BGSEquipSlot::InitItemImpl_14038f7d0() {
    SKD_FN(14038f7d0);
    TagScope_14038f7d0 tag;  // src: GUESS (medium) allocation-tag guard for this call
    unsigned long long ret = this->formFlags >> 3;  // src: GUESS (medium) returned value
    if (!(this->formFlags & 8)) {
        unsigned count = this->parentSlots.size;  // src: GUESS (medium) parent slot count
        for (unsigned index = 0; index < count; ++index) {  // src: GUESS (medium) loop index
            u64 elemOffset = 8ULL * index;  // src: GUESS (medium) byte offset of slot
            unsigned formKey = *(unsigned*)((char*)this->parentSlots.data + elemOffset);  // src: GUESS (medium) form key
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (low) owning file
            TESForm_AddCompileIndex(&formKey, file);
            TESForm* found = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) resolved form
            if (found && found->formType == 0x78) {
                *(void**)((char*)this->parentSlots.data + elemOffset) = found;
            } else {
                int slotCount = this->parentSlots.size;  // src: GUESS (medium) signed slot count
                if (slotCount == 1) {
                    if (this->parentSlots.data != nullptr)
                        this->parentSlots.size = 0;
                } else {
                    BSTArrayBase_MoveItems(&this->parentSlots.size, (char*)this->parentSlots.data, index, index + 1, slotCount - (int)index - 1, 8);
                    --*(int*)&this->parentSlots.size;
                }
                --index;
                --count;
            }
        }
        ret = ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);  // src: GUESS (low)
    }
    return ret;  // src: GUESS (low)
}

// sub_14038fa70  name: BGSEquipSlot::IsHandedSlot  // src: LE_MAP (?IsHandedSlot@BGSEquipSlot@@SA_NPBV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 12.6)
// sub_14038fa70 -- bool: p && (sub_14038f910(p, sub_140154440(0x13)) || sub_14038f910(p, sub_140154440(0x14))).
bool BGSEquipSlot::IsHandedSlot() {
    SKD_FN(14038fa70);
    TESForm* form /* src: GUESS (medium) */ = this;
    // Both lookups use the keys 0x13 and 0x14; either match counts.
    if (form == nullptr) return false;
    if (BGSEquipSlot_CheckForSlotConflict(form, BGSDefaultObjectManager_GetDefaultObject(0x13)) != 0) return true;
    if (BGSEquipSlot_CheckForSlotConflict(form, BGSDefaultObjectManager_GetDefaultObject(0x14)) == 0) return false;
    return true;
}

// sub_14038f480  name: BGSEquipSlot::InitializeData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESForm; 58 of 58 other sourced functions in this slot have the name)
void BGSEquipSlot::InitializeData() {
    SKD_FN(14038f480);
    this->flags = 0;
}

// sub_14038f9c0  name: BGSEquipSlot::UsesSlot  // src: LE_MAP (?UsesSlot@BGSEquipSlot@@QBE_NPBV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038f9c0 -- is `b` the node `a` or reachable through a's child array (+0x20 data, +0x30 count)
bool BGSEquipSlot::UsesSlot(BGSEquipSlot* target /* src: GUESS (medium) */) {
    SKD_FN(14038f9c0);
    bool r = false;
    if (target) {
        if (this == target) return true;
        unsigned n = this->parentSlots.size;
        unsigned i = 0;
        for (;;) {
            if (i >= n) break;
            r = BGSEquipSlot_UsesSlot(this->parentSlots.items[i], target);
            ++i;
            if (r) break;
        }
    }
    return r;
}

// sub_14038fb00  name: BGSEquipSlot::~BGSEquipSlot  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipSlot() override)
// sub_14038fb00: BGSEquipSlot scalar deleting destructor
void* BGSEquipSlot::Destruct_14038fb00(unsigned int flags) {
    SKD_FN(14038fb00);
    BGSEquipSlot_14038fb00* self = (BGSEquipSlot_14038fb00*)this;
    self->BGSEquipSlot_14038fb00::~BGSEquipSlot_14038fb00();
    if (flags & 1) {
        ((void (*)(__int64 aw1, ...))operator_delete_sized)((__int64)self, 0x40u);
    }
    return self;
}
