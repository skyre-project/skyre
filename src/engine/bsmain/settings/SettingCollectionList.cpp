// SettingCollectionList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SettingCollectionList.h
#include "types/MemoryManager.h"
#include "types/SettingCollectionList.h"
#include "types/INISettingCollection.h"
#include <string.h>
#include <stddef.h>
#include "types/SettingCollection.h"

namespace {
// Struct_140192240_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140192240_item {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140192240_item) == 0x18, "Struct_140192240_item layout");
}

namespace {
// Struct_140192360_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140192360_this {
    unsigned char _pad_0[0x118];
    unsigned char headItem[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* headNext;                       // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140192360_this) == 0x128, "Struct_140192360_this layout");
}

namespace {
// Struct_140192450_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140192450_this {
    unsigned char _pad_0[0x110];
    unsigned long long unk110;          // 110
    unsigned char head[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140192450_this) == 0x120, "Struct_140192450_this layout");
}
// Opaque_14019e0f0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019e0f0_callbackArg;

namespace {
// Struct_140192450_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140192450_node {
    unsigned long long setting;           // 00  src: GUESS (medium)
    Struct_140192450_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140192450_node) == 0x10, "Struct_140192450_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct SettingCollection;
extern "C" char DAT_1417ed910[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void sub_140fc22c0(const char* fmt, ...);
namespace {
struct Node {
    void* item;
    Node* next;
};  // src: GUESS (medium) (BSSimpleList node: item + next)
struct TagScope {
    unsigned saved;  // src: GUESS (medium) (previous alloc tag, restored on exit)
    explicit TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
typedef void* (*Fn_14019e0f0_cb)(void*, void*);
extern "C" void* SettingCollectionList_Setting_Clear(char* obj, Fn_14019e0f0_cb callback, Opaque_14019e0f0_callbackArg* arg);
extern "C" void operator_delete_sized(void* mem /* src: GUESS (medium) allocation to free */, unsigned long long size /* src: GUESS (medium) */) noexcept;  // 1415a743c
namespace {
struct ListNode {
    void* item;
    ListNode* next;

    ~ListNode() {
        next = nullptr;
        SettingCollectionList_Setting_Clear((char*)this, nullptr, nullptr);
    }

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}
namespace {
struct Node_1401924c0 {
    void* item;
    Node_1401924c0* next;
};
struct TagScope_1401924c0 {
    unsigned saved;
    explicit TagScope_1401924c0(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_1401924c0() { core1_tlsAllocTag = saved; }
};
}
extern "C" void* SettingCollectionList_Setting_dtor(SettingCollection*);  // 14019afb0

// sub_140192240  name: SettingCollectionList<Setting>::InsertSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of SettingCollection<Setting>; the name our header has for it from CommonLib; LE: Add)
// sub_140192240 -- SettingCollectionList::InsertSetting(setting): append a setting to the collection's
// BSSimpleList<Setting*> at +0x118 unless one with the same name (Setting+0x10, _stricmp) is already there,
// in which case a warning is printed (sub_140fc22c0 with the format at 0x1417ed910). A new node (16 bytes,
// MemoryManager) takes over the head item and is linked after the head; the head then holds the new setting.
// Runs under alloc tag 0x66 (TLS +0x768).
void SettingCollectionList::InsertSetting(char* apSetting /* name src: FO4_PDB */) {
    SKD_FN(140192240);
    INISettingCollection* self = (INISettingCollection*)this;
    TagScope tag(0x66);  // src: GUESS (medium) (scoped alloc tag for the node allocation)
    Node* head = (Node*)&self->settings;  // src: GUESS (high) (list head at +0x118)
    if (head->next || head->item) {
        for (Node* n = head; n; n = n->next) {  // src: GUESS (high) (walk the list for a duplicate name)
            if (!_stricmp(((Struct_140192240_item*)n->item)->name, ((Struct_140192240_item*)apSetting)->name)) {
                sub_140fc22c0(str_DEFAULTSettingKeySAlreadyUsedInListSetting, (const char*)((Struct_140192240_item*)apSetting)->name);
                return;
            }
        }
    }
    if (!apSetting) return;
    if (head->item) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Node* n = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) (new 16-byte list node)
        if (n) {
            n->item = head->item;
            n->next = 0;
        }
        n->next = head->next;
        head->next = n;
    }
    head->item = apSetting;
}

// sub_140192360  name: SettingCollectionList<Setting>::RemoveSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of SettingCollection<Setting>; the name our header has for it from CommonLib; LE: Remove)
// Unlink node a2 from the sentinel-headed list at a1+0x118, then destroy and free it (size 16).
void SettingCollectionList::RemoveSetting(void* item /* src: GUESS (high) */) {
    SKD_FN(140192360);
    if (!item)
        return;
    ListNode* head = (ListNode*)((Struct_140192360_this*)this)->headItem;  // src: GUESS (medium) sentinel node embedded in the list object
    ListNode* first = (ListNode*)((Struct_140192360_this*)this)->headNext;  // src: GUESS (medium) first real node after the sentinel
    if (!first && !head->item)
        return;
    ListNode* cur = head;  // src: GUESS (medium) walking pointer
    ListNode* prev = head;  // src: GUESS (medium) node before cur
    if (!head)
        return;
    while (cur->item != item) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }
    if (cur == head) {
        // Matching node is the sentinel: pull the next node's payload into it.
        if (!first) {
            head->item = nullptr;
            return;
        }
        ((Struct_140192360_this*)this)->headNext = first->next;
        head->item = first->item;
        delete first;
    } else {
        prev->next = cur->next;
        delete cur;
    }
}

// sub_140192450  name: SettingCollectionList<Setting>::WriteAllSettings  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// sub_140192450 -- if the list head at self+0x110 is non-null, AND together the bool results of vtable slot 3
// (self, node value) over the intrusive list starting at self+0x118 (value at +0, next at +8).
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int SettingCollectionList::WriteAllSettings() {
    SKD_FN(140192450);
    bool all_true = ((Struct_140192450_this*)this)->unk110 != 0;  // src: GUESS (medium)
    if (((Struct_140192450_this*)this)->unk110 == 0) {
        return (unsigned int)(bool)(false);
    }
    Struct_140192450_node* node = (Struct_140192450_node*)((Struct_140192450_this*)this)->head;  // src: GUESS (medium)
    while (node != nullptr) {
        bool node_ok = ((bool (*)(void*, unsigned long long))((*(void***)this)[3]))(this, node->setting);  // src: GUESS (medium)
        all_true = all_true & node_ok;
        node = node->next;
    }
    return (unsigned int)(bool)(all_true);
}

// sub_1401924c0  name: SettingCollectionList<Setting>::ReadAllSettings  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x9 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// sub_1401924c0 -- SettingCollectionList::ReadAllSettings (vtable slot): with an open handle (+0x110), read every setting
// of the list at +0x118 ({item, next}) through this->vfunc +0x20 (ReadSetting(setting)) and AND the results; false
// when not open. Alloc tag 0x66 (TLS +0x768) around it.
unsigned int SettingCollectionList::ReadAllSettings() {
    SKD_FN(1401924c0);
    INISettingCollection* self /* src: GUESS (high) */ = (INISettingCollection*)this;
    TagScope_1401924c0 tag(0x66);  // src: GUESS (medium) -- RAII guard for the alloc tag
    INISettingCollection* handle = self->handle;  // src: GUESS (high) -- open handle; null means not open
    bool ok = handle != 0;  // src: GUESS (medium) -- running AND of the read results
    if (handle) {
        for (Node_1401924c0* n = (Node_1401924c0*)&self->settings; n; n = n->next) {  // src: GUESS (medium) -- walks the settings list
            if (n->item) ok &= self->ReadSetting(n->item);
        }
    }
    return (unsigned int)(bool)(ok);
}

// sub_140192560  name: SettingCollectionList<Setting>::`scalar deleting destructor'  // src: FO4_PDB (SettingCollectionList<Setting>::`scalar deleting destructor', vtable sim 0.74)
// sub_140192560: deleting-dtor thunk; runs base dtor, frees (size 0x128) if flag bit0 set, returns this
SettingCollectionList* SettingCollectionList::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140192560);
    SettingCollectionList* self /* src: GUESS (high) */ = this;
    SettingCollectionList_Setting_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x128);
    return self;  // src: GUESS (low)
}
