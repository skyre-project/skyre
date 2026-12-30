// BGSKeywordForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSKeywordForm.h
#include "types/MemoryManager.h"
#include "types/BGSKeywordForm.h"
#include "types/BaseFormComponent.h"
#include <intrin.h>
#include "types/BGSKeyword.h"
#include <windows.h>
#include "skd_ints.h"
#include <stddef.h>

namespace {
// Struct_14041e180_a0: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14041e180_a0 {
    unsigned char _pad_0[0x8];
    void* flags;                        // 08  src: GUESS (medium)
    void* result;                        // 10  src: GUESS (low)
};
}
extern "C" char DAT_1417f7fe0[];
extern "C" char DAT_1417df548[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void* p, long long k, void* from, void* to, int f);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbac8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BGSDefaultObjectManager_IsDefaultObject(void* a, BGSKeyword* b, unsigned int c);  // 14041e5a0
extern "C" long long sub_14041e3c0(void* a, long long b);
extern "C" char DAT_14209ea10[];
extern "C" char DAT_14209e9f0[];
struct MemoryManager;
// Opaque_1401d8b70_cur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d8b70_cur;
// Opaque_1401d8b70_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d8b70_oldData;
// 140cde250
namespace {
// Sets the thread's alloc tag for this scope and restores it on exit.
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Elem {
    void* val;
    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct Container {
    void* vftable;
    void** data;
    unsigned int count;
};
}

// sub_1401d8600  name: BGSKeywordForm::~BGSKeywordForm  // src: LE_MAP (??1BGSKeywordForm@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Teardown for BGSKeywordForm: restore vtable, free owned component via MM, set BaseFormComponent vtable.
void** BGSKeywordForm::Destruct() {
    SKD_FN(1401d8600);
    try {
        *((void**)this) = BGSKeywordForm_vftable;
        BGSKeywordForm* component = (BGSKeywordForm*)this->keywords;  // src: GUESS (medium) (owned component at +8)
        if (component) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(component, false);
            *((void**)this) = BaseFormComponent_vftable;
            return (void**)BaseFormComponent_vftable;
        }
        *((void**)this) = BaseFormComponent_vftable;
        return (void**)BaseFormComponent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1401d86b0  name: BGSKeywordForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401d86b0: dynamic-cast a2 to BGSKeywordForm-related type, copy count + qword array from source into a1
BGSKeywordForm* BGSKeywordForm::CopyComponent_1401d86b0(BaseFormComponent* rhs) {
    SKD_FN(1401d86b0);
    unsigned int i = 0;  // src: GUESS (low) loop index over keywords
    unsigned long long result = (unsigned long long)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSKeywordForm_TypeDescriptor, 0);
    BGSKeywordForm* src = (BGSKeywordForm*)result;  // src: GUESS (medium) dynamic-cast source form
    if (result) {
        this->ClearKeywords();
        unsigned int count = src->numKeywords;  // src: GUESS (medium) keyword count
        this->numKeywords = count;
        if (count) {
            u64 hi;
            unsigned long long lo = _umul128(8, count, &hi);
            u64 allocSize = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium) saturated byte size
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            result = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
            *(unsigned long long*)&this->keywords = result;
            if (this->numKeywords) {
                do {
                    unsigned long long byteOff = 8ULL * i;  // src: GUESS (medium) byte offset of element i
                    i = i + 1;
                    result = *(unsigned long long*)(byteOff + (char*)src->keywords);
                    *(unsigned long long*)(byteOff + (char*)this->keywords) = result;
                } while (i < this->numKeywords);
            }
        }
    }
    return (BGSKeywordForm*)(result);
}

// sub_1401d89e0  name: BGSKeywordForm::HasKeyword  // src: COMMONLIB (vtable slot 0x4: virtual bool HasKeyword(const BGSKeyword* a_keyword) const)
// Returns true if a2 equals the virtual getter result or any element of the pointer array at this+8 (count at this+0x10).
bool BGSKeywordForm::HasKeyword(BGSKeyword* keyword /* src: GUESS (medium) */) {
    SKD_FN(1401d89e0);
    // The default keyword is checked first, before the keyword array.
    BGSKeyword* defaultKeyword = this->GetDefaultKeyword();  // src: GUESS (high)
    if (defaultKeyword && ((char*)defaultKeyword) == (char*)keyword)
        return 1;
    uint32_t keywordCount = this->numKeywords;  // src: GUESS (high)
    bool found = 0;  // src: GUESS (high)
    uint32_t index = 0;  // src: GUESS (high)
    if (keywordCount) {
        while (!found) {
            BGSKeyword* element = this->keywords[index];  // src: GUESS (high)
            found = element == keyword;
            index = index + 1;
            if (index >= keywordCount)
                return element == keyword;  // src: GUESS (low)
        }
        return 1;
    }
    return 0;
}

// sub_1401d8d90  name: BGSKeywordForm::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@BGSKeywordForm@@UAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1401d8d90: with the allocation tag set to 0x65, frees the block at a1->+8 through the memory manager (if any),
// clears a1->+8 and the count at a1->+0x10. Returns 0.
long long BGSKeywordForm::ClearKeywords() {
    SKD_FN(1401d8d90);
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (high) saved and restored around the free
    core1_tlsAllocTag = 0x65;
    BGSKeyword** keywords = this->keywords;
    if (keywords) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(keywords, false);
        this->keywords = nullptr;
    }
    this->numKeywords = 0;
    core1_tlsAllocTag = savedAllocTag;
    return 0;
}

// sub_1401d8ea0  name: BGSKeywordForm::~BGSKeywordForm  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_1401d8ea0: BGSKeywordForm deleting-dtor chain (releases +8 buffer, rebinds to BaseFormComponent, optional sized free)
BGSKeywordForm* BGSKeywordForm::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1401d8ea0);
    (*(void**)this) = BGSKeywordForm_vftable;
    BGSKeyword** keywordBuf = this->keywords;  // src: GUESS (medium) owned buffer at +8
    if (keywordBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(keywordBuf, false);
    }
    (*(void**)this) = BaseFormComponent_vftable;
    if (freeFlags & 1)
        operator_delete_sized(this, 0x18);  // delete-this with sized free
    return this;
}

// sub_14041e180  name: ClassifyEntryFlagsAndDispatch  // src: GUESS (confidence: low) (loops over entry table, tests many numeric flag IDs via sub_14041e5a0, sets out bits, then virtual t)
long long BGSKeywordForm::sub_14041e180(void** outs /* src: GUESS (medium) */) {
    SKD_FN(14041e180);
    for (unsigned int i = 0; i < this->numKeywords; ++i) {  // src: GUESS (high)
        BGSKeyword* entry = (BGSKeyword*)(((void**)this->keywords)[i]);  // src: GUESS (medium)
        if (!entry)
            continue;
        if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x13D)) {
            *(unsigned int*)((Struct_14041e180_a0*)outs)->flags = 0;
            break;
        }
        if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x14F)) {
            *(void**)((Struct_14041e180_a0*)outs)->result = g_ClassifyEntryFlagsAndDispatch_data_2;
        } else if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x150)) {
            *(void**)((Struct_14041e180_a0*)outs)->result = g_ClassifyEntryFlagsAndDispatch_data;
        } else if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x155) || BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x156)) {
            *(unsigned int*)((Struct_14041e180_a0*)outs)->flags |= 1u;
        } else if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x157) || BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x158)) {
            *(unsigned int*)((Struct_14041e180_a0*)outs)->flags |= 2u;
        } else if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x151) || BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x152)) {
            *(unsigned int*)((Struct_14041e180_a0*)outs)->flags |= 4u;
        } else if (BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x153) || BGSDefaultObjectManager_IsDefaultObject(outs[0], entry, 0x154)) {
            *(unsigned int*)((Struct_14041e180_a0*)outs)->flags |= 8u;
        }
    }
    BGSKeyword* result = this->GetDefaultKeyword();  // src: GUESS (medium)
    if (result)
        return sub_14041e3c0(outs, (long long)result);
    return ((long long)result);
}

// sub_1401d8b70  name: BGSKeywordForm::AddKeyword  // src: FO4_PDB (?AddKeyword@BGSKeywordForm@@QEAAXPEAVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.6)
// Appends a unique pointer to the array at +0x08 (count at +0x10).
void BGSKeywordForm::AddKeyword(void* item /* src: GUESS (medium) */) {
    SKD_FN(1401d8b70);
    Container* self = (Container*)this;
    TagScope tag(0x65);  // src: GUESS (low)
    if (!item)
        return;

    // Linear scan: bail out if item is already present.
    bool found = false;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int n = self->count;  // src: GUESS (medium)
    if (n) {
        Opaque_1401d8b70_cur* cur;  // src: GUESS (medium)
        do {
            if (found)
                return;
            cur = (Opaque_1401d8b70_cur*)self->data[idx];
            found = (cur == item);
            ++idx;
        } while (idx < n);
        if (cur == item)
            return;
    }

    // Allocate a new array one larger, copy the old entries, then append.
    Elem* newArr = new Elem[n + 1];  // src: GUESS (medium)
    void** dst = reinterpret_cast<void**>(newArr);  // src: GUESS (medium)
    unsigned int curCount = self->count;  // src: GUESS (medium)
    if (curCount) {
        do {
            dst[i] = self->data[i];
            ++i;
            curCount = self->count;
        } while (i < curCount);
    }
    dst[curCount] = item;

    // Free the old array and swap in the new one.
    Opaque_1401d8b70_oldData* oldData = (Opaque_1401d8b70_oldData*)self->data;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);

    self->data = dst;
    ++self->count;
}
