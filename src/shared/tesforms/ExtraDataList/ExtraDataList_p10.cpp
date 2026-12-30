// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraGhost.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/ExtraDataList.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "types/ExtraPackage.h"
#include "types/ExtraLeveledItem.h"
#include "types/TESObjectLAND.h"
#include <windows.h>
#include "types/ExtraTerminalState.h"
#include "types/ExtraHotkey.h"
#include "types/DialogueResponseEntry.h"
#include "types/ExtraInfoGeneralTopic.h"
#include <intrin.h>
#include "types/ExtraOriginalReference.h"
#include "global_names.h"  // global names
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" char* ExtraGhost_ctor_81580(char* a, char* b);  // 140181580
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock) throw(...);  // 140ce3520
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockScope() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct ExtraNode1F {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
    __forceinline ExtraNode1F(unsigned char val) {
        ExtraGhost_ctor_81580((char*)this, (char*)(uintptr_t)val);
    }
};
}
namespace {
// Struct_140161dd0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140161dd0_newNode {
    unsigned char _pad_0[0x8];
    void* unk08;  // +08
    unsigned short levItem;  // 10  src: GUESS (low) (field of ExtraLeveledItem)
};
static_assert(sizeof(Struct_140161dd0_newNode) == 0x18, "Struct_140161dd0_newNode layout");
}
extern "C" char vtbl_1417e9d18[];
namespace {
struct TagScope_140161dd0 {
    unsigned old;
    TagScope_140161dd0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140161dd0() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { ((void (*)(void* lock))BSReadWriteLock_LockForWrite)(l); }
    ~AutoLock() {
        if (p) ((void (*)(void* lock))BSReadWriteLock_UnlockForWrite)(p);
    }
};
}
// Opaque_140162550_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140162550_arg2;
// Opaque_140162550_created: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140162550_created;
extern "C" void ExtraDataList_RemoveExtra(char* self, void* a, bool b);  // 14017fa30
extern "C" void* ExtraDistantData_ctor(char* self);  // 140182920
extern "C" void* ExtraDistantData_UpdateFromLand(char* a, TESObjectLAND* b, Opaque_140162550_arg2* c);  // 140182950
// module TLS +0x768
namespace {
struct TagScope_140162550 {
    unsigned* slot;
    unsigned old;
    TagScope_140162550(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140162550() { *slot = old; }
};
}
extern "C" void BaseExtraList_RemoveExtraByType(long long self, unsigned long long param_2) throw(...);  // 14017f8b0
namespace {
struct LockGuard {
    char* lk;
    __forceinline LockGuard(char* l) : lk(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockGuard() {
        if (lk) BSReadWriteLock_UnlockForWrite(lk);
    }
};
}
extern "C" char* ExtraInfoGeneralTopic_ctor_81840(char* a, char* b);  // 140181840
extern "C" unsigned int DAT_14369a278;
namespace {
struct LockGuard_140163b50 {
    char* l;
    LockGuard_140163b50(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard_140163b50() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_140163c40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140163c40_node {
    long long response;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140163c40_node) == 0x10, "Struct_140163c40_node layout");
}
// sub_140163c40 (SkyrimSE.exe 1.7.104.0): fetch record id 0x4c via sub_14017e840; return its list payload at +0x10 if the linked list at +0x18 has a non-null entry, else run sub_1405edcd0 init and return the payload (src: GUESS (low))
namespace {
}
extern "C" void MenuTopic_FillResponseList(void* obj, void* a, void* b, void* c, void* d);  // 1405edcd0
namespace {
}
extern "C" void* ExtraDataList_Add(char* self, BSExtraData* arg);  // 14017e0e0
extern "C" void* vtbl_1417ea178;
namespace {
struct TagScope_140164010 {
    unsigned int old;
    __forceinline TagScope_140164010(unsigned int tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140164010() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope_140164010 {
    char* lock;
    __forceinline LockScope_140164010(char* l /* src: GUESS (medium) */) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockScope_140164010() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct ExtraRefractionProperty {
    void* vftable;
    uint64_t next;
    float value;
    unsigned int pad;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraRefractionProperty(float v) : next(0), value(v) {
        vftable = &vtbl_1417ea178;
    }
};
}
namespace {
// Struct_140164150_alloc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164150_alloc {
    unsigned char _pad_0[0x10];
    int reference;  // 10  src: GUESS (low) (field of ExtraOriginalReference)
};
static_assert(sizeof(Struct_140164150_alloc) == 0x14, "Struct_140164150_alloc layout");
}
extern "C" char DAT_1417e9ab8[];
namespace {
struct TagScope_140164150 {
    unsigned* slot;
    unsigned old;
    TagScope_140164150(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140164150() { *slot = old; }
};
}

// sub_140160400  name: ExtraDataList::SetGhost  // src: LE_MAP (?SetGhost@ExtraDataList@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140160400: ExtraDataList set/create extra data 0x1F
void ExtraDataList::SetGhost(bool val /* src: GUESS (medium) */) {
    SKD_FN(140160400);
    TagScope tag(0x61);  // src: GUESS (low) -- tag value saved and restored around the call
    // Hold the write lock stored at +0x18 while the list is edited.
    LockScope lock((char*)&this->_lock);  // src: GUESS (medium)

    ExtraGhost* existing = (ExtraGhost*)BaseExtraList_GetExtraByType((long long)this, 0x1f);  // src: GUESS (medium)
    if (!existing) {
        ExtraNode1F* node = new ExtraNode1F((unsigned char)val);  // src: GUESS (medium)
        this->Add((BSExtraData*)node);
    } else {
        existing->ghost = val;
    }
}

// sub_140161ad0  name: ExtraDataList::SetPackageExtraTarget  // src: FO4_PDB (order: between 140160960 and 140161dd0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 32, here 35)
// sub_140161ad0 (SkyrimSE.exe 1.7.104.0): r = sub_14017e840(self,0x19); if (r) r->+0x18 = *v
void ExtraDataList::SetPackageExtraTarget(const unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(140161ad0);
    // sub_14017e840 is BaseExtraList::GetExtraByType; 0x19 is the extra type id
    ExtraPackage* extraData = (ExtraPackage*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x19);  // src: GUESS (medium)
    if (extraData) extraData->index = *value;
}

// sub_140161b00  name: ExtraDataList::SetPackageExtraIndex  // src: FO4_PDB (order: between 140161ad0 and 140161dd0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 29, here 33)
// sub_140161b00 (SkyrimSE.exe 1.7.104.0): form-id setter: lookup(id=0x19) -> store arg as u16 @+0x1c
void ExtraDataList::SetPackageExtraIndex(unsigned int formId /* src: GUESS (medium) */) {
    SKD_FN(140161b00);
    // look up the extra entry by type id 0x19, then store the low 16 bits of formId into it
    ExtraPackage* entry = (ExtraPackage*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x19);  // src: GUESS (low)
    if (entry) *(unsigned short*)&entry->target = formId;
}

// sub_140161dd0  name: ExtraDataList::SetLevelItemExtra  // src: LE_MAP (?SetLevelItemExtra@ExtraDataList@@QAEXH@Z, rv5 R2 re-pair (was ExtraLeveledItem::ExtraLeveledItem))
// sub_140161dd0 -- ExtraData set: under alloc tag 0x61 and the list lock (+0x18), set the u16 payload of
// the extra-data node with type 0x2e, creating a 0x18-byte ExtraLeveledItem-style node (vtbl + zero next)
// and registering it (sub_14017e0e0) if absent.
void ExtraDataList::SetLevelItemExtra(unsigned short payload /* src: GUESS (medium) */) {
    SKD_FN(140161dd0);
    TagScope_140161dd0 tag(0x61);
    AutoLock lock(&this->_lock);  // list lock lives at +0x18
    ExtraLeveledItem* node = (ExtraLeveledItem*)((BSExtraData * (*)(void* self, int type)) BaseExtraList_GetExtraByType)(this, 0x2e);
    if (node == 0) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void* volatile spill;
        Struct_140161dd0_newNode* newNode = (Struct_140161dd0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        spill = newNode;
        if (newNode == 0) {
            this->Add(0);
        } else {
            newNode->unk08 = nullptr;
            ((void**)newNode)[0] = vtbl_1417e9d18;
            newNode->levItem = payload;
            this->Add((BSExtraData*)newNode);
        }
    } else {
        *(unsigned short*)&node->levItem = payload;
    }
}

// sub_1401623e0  name: ExtraDataList::GetPackageExtraDoneOnce  // src: FO4_PDB (order: between 140161dd0 and 1401627a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 38)
// sub_1401623e0 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x19) -> bit2 of u8 @+0x20, else 0
unsigned char ExtraDataList::GetPackageExtraDoneOnce() {
    SKD_FN(1401623e0);
    ExtraPackage* entry = (ExtraPackage*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x19);  // src: GUESS (low) BaseExtraList::GetExtraByType(0x19) result, byte-offset access below
    if (entry) return ((unsigned char)entry->actionComplete >> 2) & 1;
    return 0;
}

// sub_140162410  name: ExtraDataList::SetPackageExtraActionComplete  // src: FO4_PDB (order: between 1401623e0 and 1401627a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 37)
// sub_140162410 (SkyrimSE.exe 1.7.104.0): r = sub(self,0x19); if (r) { r->+0x20 &= 0xfe; r->+0x20 |= v }
void ExtraDataList::SetPackageExtraActionComplete(unsigned char bits /* src: GUESS (medium) */) {
    SKD_FN(140162410);
    ExtraPackage* record = (ExtraPackage*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x19);  // src: GUESS (medium)
    if (record) {
        *(unsigned char*)&record->actionComplete &= 0xfe;  // clear low flag bit before setting the new one
        *(unsigned char*)&record->actionComplete |= bits;
    }
}

// sub_140162550  name: ExtraDataList::UpdateDistantData  // src: FO4_PDB (order: between 1401623e0 and 1401627a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 224, here 276)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140162550: sets TLS tag 0x61, locks a1+0x18, resolves/creates a1 entry, dispatches to helpers, restores tag.
void* ExtraDataList::UpdateDistantData(TESObjectLAND* arg /* src: GUESS (medium) */, void* arg2__p) {
    SKD_FN(140162550);
    Opaque_140162550_arg2* updateContext /* src: GUESS (low) */ = (Opaque_140162550_arg2*)arg2__p;
    TagScope_140162550 scope(&core1_tlsAllocTag, 0x61);  // src: GUESS (medium)
    clib::BSReadWriteLock* lock = &this->_lock;  // src: GUESS (high)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    BSExtraData* entry = (BSExtraData*)BaseExtraList_GetExtraByType((long long)this, 0x13);  // src: GUESS (medium) [retyped entry -> BSExtraData: GUESS (confidence: medium), read off the code]
    BSExtraData* ret = entry;  // src: GUESS (medium)
    BSExtraData* target = entry;  // src: GUESS (medium)
    if (arg) {
        if (!entry) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_140162550_created* created = (Opaque_140162550_created*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            if (created)
                target = (BSExtraData*)ExtraDistantData_ctor((char*)created);
            else
                target = 0;
            this->Add(target);
        }
        ret = (BSExtraData*)ExtraDistantData_UpdateFromLand((char*)target, arg, updateContext);  // src: GUESS (low)
    } else if (entry) {
        ExtraDataList_RemoveExtra((char*)this, entry, true);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite((char*)lock);
    return ret;  // src: GUESS (low)
}

// sub_140162d10  name: ExtraDataList::RemoveFollowerExtra  // src: LE_MAP (matched by reading the code, confidence: high: removes extra 0x1D once actorFollowers is empty; the LE map function has the same body)
// sub_140162d10: lock a1+0x18, optionally run sub_14017f8b0(a1,0x1d) if sub_14017e840 succeeds, unlock.
void ExtraDataList::RemoveExtraByTypeLocked() {
    SKD_FN(140162d10);
    LockGuard g((char*)&this->_lock);
    if (BaseExtraList_GetExtraByType((long long)this, 0x1D))
        BaseExtraList_RemoveExtraByType((long long)this, 0x1D);
}

// sub_140163470  name: ExtraDataList::GetExtraValueU8  // src: GUESS (confidence: low) (looks up extra entry type 0x4f, returns byte at +0x10 or 0 if absent)
// sub_140163470 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x4f) -> u8 @+0x10, else 0
unsigned char ExtraDataList::GetExtraValueU8() {
    SKD_FN(140163470);
    ExtraTerminalState* extra = (ExtraTerminalState*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x4f);  // src: GUESS (low) lookup result, entry for id 0x4f
    if (!extra) return 0;
    return extra->flags;
}

// sub_1401635e0  name: ExtraDataList::GetRank  // src: GUESS (confidence: low) (looks up extra type 0x4f, returns a byte at +0x11 with 0xff default)
// sub_1401635e0 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x4f) -> u8 @+0x11, else 0xff
unsigned char ExtraDataList::GetRank() {
    SKD_FN(1401635e0);
    ExtraTerminalState* entry = (ExtraTerminalState*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x4f);  // src: GUESS (low) lookup result, byte-addressed
    if (!entry) return 0xff;  // no extra of this type: default value
    return entry->lockLevel;
}

// sub_140163940  name: ExtraDataList::GetHotkey  // src: LE_MAP (?GetHotkey@ExtraDataList@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 4.2)
// sub_140163940 (SkyrimSE.exe 1.7.104.0): sub(self,0x49) != 0
bool ExtraDataList::GetHotkey() {
    SKD_FN(140163940);
    return ((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x49) != 0;
}

// sub_140163960  name: ExtraDataList::GetHotkeyIndex  // src: LE_MAP (?GetHotkeyIndex@ExtraDataList@@QAEDXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.7)
unsigned char ExtraDataList::GetHotkeyIndex() {
    SKD_FN(140163960);
    ExtraHotkey* entry = (ExtraHotkey*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(this, 0x49);  // src: GUESS (medium) lookup result record
    if (entry) return entry->hotkey;
    return 0xff;
}

// sub_140163b50  name: ExtraDataList::FindOrAddExtra  // src: GUESS (confidence: low) (lookup 0x4C object or alloc-and-link)
void* ExtraDataList::FindOrAddExtra(DialogueResponseEntry* value /* src: GUESS (low) */) {
    SKD_FN(140163b50);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    unsigned prevTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x61;
    BSExtraData* ret;  // src: GUESS (medium)
    {
        LockGuard_140163b50 guard((char*)&this->_lock);  // src: GUESS (medium)
        ExtraInfoGeneralTopic* found = (ExtraInfoGeneralTopic*)BaseExtraList_GetExtraByType((long long)this, 0x4C);  // src: GUESS (medium)
        if (found) {
            found->infoGen = value;
            ret = found;
        } else {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            BSExtraData* newExtra = (BSExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            if (newExtra)
                newExtra = (BSExtraData*)ExtraInfoGeneralTopic_ctor_81840((char*)newExtra, (char*)value);
            ret = (BSExtraData*)this->Add(newExtra);  // src: GUESS (low)
        }
    }
    *tagSlot = prevTag;
    return ret;  // src: GUESS (low)
}

// sub_140163c40  name: ExtraDataList::GetInitializedExtraPayload  // src: GUESS (confidence: low) (fetches extra by id 0x4c, checks list at +0x18, lazily initializes via sub_1405edcd0)
long long ExtraDataList::GetInitializedExtraPayload(void* initArg /* src: GUESS (low) */) {
    SKD_FN(140163c40);
    int nonNullCount = 0;  // src: GUESS (medium)
    long long payload = (long long)((void* (*)(void* self, unsigned int id))BaseExtraList_GetExtraByType)(this, 0x4c);  // src: GUESS (medium)
    if (payload == 0) return 0;
    payload = *(long long*)((char*)((void*)payload) + 0x10);
    if (payload != 0) {
        Struct_140163c40_node* node = (Struct_140163c40_node*)(payload + 0x18);  // src: GUESS (medium)
        int hasNonNull = 0;  // src: GUESS (medium)
        if (node != 0) {
            do {
                long long entry = node->response;  // src: GUESS (medium)
                node = (Struct_140163c40_node*)node->next;
                hasNonNull = nonNullCount + 1;
                if (entry == 0) hasNonNull = nonNullCount;
                nonNullCount = hasNonNull;
            } while (node != 0);
            if (hasNonNull != 0) return payload;
        }
        // Entry list is empty: run the lazy initializer with the payload's fields.
        MenuTopic_FillResponseList((void*)payload, *(void**)((char*)((void*)payload) + 0x28), *(void**)((char*)((void*)payload) + 0x50),  // src: GUESS (low)
                                   *(void**)((char*)((void*)payload) + 0x30), initArg);
    }
    return payload;  // src: GUESS (low)
}

// sub_140164010  name: ExtraDataList::SetRefractionPropertyExtra  // src: LE_MAP (?SetRefractionPropertyExtra@ExtraDataList@@QAEX_NM@Z, rv5 R2 re-pair (was ExtraRefractionProperty::ExtraRefractionProperty))
// sub_140164010: set or remove ExtraRefractionProperty (0x47) on BaseExtraList
void ExtraDataList::SetRefractionPropertyExtra(bool set /* src: GUESS (high) */, float val /* src: GUESS (high) */) {
    SKD_FN(140164010);
    ExtraDataList* self /* src: GUESS (high) */ = this;
    TagScope_140164010 tag(0x61);  // 0x61 tag is set for the duration of the call
    LockScope_140164010 lock((char*)&self->_lock);  // lock sits at +0x18 of the list
    ExtraRefractionProperty* prop = (ExtraRefractionProperty*)BaseExtraList_GetExtraByType((long long)self, 0x47);  // src: GUESS (medium)
    if (set) {
        if (!prop) {
            prop = new ExtraRefractionProperty(val);
            ExtraDataList_Add((char*)self, (BSExtraData*)prop);
        }
        prop->value = val;
    } else if (prop) {
        ExtraDataList_RemoveExtra((char*)self, prop, true);
    }
}

// sub_140164150  name: ExtraDataList::SetOriginalReferenceExtra  // src: FO4_PDB (ExtraDataList::SetOriginalReferenceExtra, vtref sim 0.64)
// sub_140164150: TLS-tagged ExtraOriginalReference alloc (0x20 path, else 0x18 path) then sub_14017e0e0 attach.
void* ExtraDataList::SetOriginalReferenceExtra(int* ahRef /* name src: FO4_PDB */) {
    SKD_FN(140164150);
    unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140164150 tagScope(tag, 0x61);  // src: GUESS (medium)
    BSExtraData* alloc = (BSExtraData*)((long long* (*)(long long param_1 /* src: GUESS (low) */, unsigned long long param_2 /* src: GUESS (low) */))BaseExtraList_GetExtraByType)((long long)this, 0x20);  // src: GUESS (medium)
    if (alloc) {
        ((Struct_140164150_alloc*)alloc)->reference = *ahRef;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraOriginalReference* newAlloc = (ExtraOriginalReference*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (newAlloc) {
            int refHandle = *ahRef;  // src: GUESS (medium)
            newAlloc->next = 0;
            *(void**)newAlloc = ExtraOriginalReference_vftable;
            newAlloc->reference = refHandle;
        } else {
            newAlloc = 0;
        }
        alloc = (BSExtraData*)this->Add(newAlloc);  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}
