// name: ScatterTable_CollectTypedRefs  // src: GUESS (confidence: low) (walks a table's entry array, filters by base form type byte 0x1D, prepends matches into a list)
// sub_1402cf380: scatter table collector prepending form-type 0x1D objects into a list
#include "types/TESObjectDOOR.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;

namespace {
// Struct_1402cf380_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cf380_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402cf380_baseForm) == 0x1B, "Struct_1402cf380_baseForm layout");
}

namespace {
// Struct_1402cf380_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf380_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x14];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* baseForm;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf380_obj) == 0x48, "Struct_1402cf380_obj layout");
}

// Opaque_1402cf380_ok: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cf380_ok;

extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char* DAT_1431df298;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    char* val;
    char* next;
};

struct Table {
    unsigned pad0;
    unsigned cap;
    unsigned pad8;
    unsigned padC;
    void* pad10;
    void* pad18;
    Entry* entries;
};

struct ListNode {
    char* item;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(char* it) : item(it), next(nullptr) {}
};

struct RefGuard {
    char** p;
    __forceinline ~RefGuard() {
        char* refObj = *p;  // src: GUESS (medium) object held by the guard
        if (refObj) {
            char* ctrl = refObj + 0x20;  // src: GUESS (medium) refcount block at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)(ctrl + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ctrl)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" int sub_1402cf380(Table* table /* src: GUESS (medium) */, ListNode**** ctxSlot /* src: GUESS (medium) */) {
    Entry* cur = nullptr;  // src: GUESS (medium) scan cursor over entries
    Entry* end1 = nullptr;  // src: GUESS (medium) end of entry array
    Entry* entries = table->entries;  // src: GUESS (high) table entry array
    Entry* end2;  // src: GUESS (medium) loop end bound

    if (entries) {
        end1 = entries + table->cap;
        bool found = false;  // src: GUESS (medium) first occupied entry found
        cur = entries;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (entries)
            end2 = entries + table->cap;
        else
            end2 = nullptr;
    } else {
        end2 = nullptr;
    }

    while (cur != end2) {
        Struct_1402cf380_obj* obj = (Struct_1402cf380_obj*)cur->val;  // src: GUESS (medium) candidate form reference
        char* held = (char*)obj;  // src: GUESS (medium) ref-counted copy of obj
        if (obj) {
            _InterlockedIncrement((volatile long*)&obj->refCount);
            held = (char*)obj;
        }
        RefGuard guard{&held};
        ListNode*** ctx = *ctxSlot;  // src: GUESS (low) list context
        if (obj && (obj->formFlags & 0x820) == 0) {
            char* baseForm = obj->baseForm;  // src: GUESS (medium) base form of obj
            if (((TESObjectDOOR*)baseForm)->formType == 0x1D && baseForm != pJailMarker) {
                auto checkFn = (void* (*)(char*))TESObjectREFR_GetTeleport;
                Opaque_1402cf380_ok* ok = (Opaque_1402cf380_ok*)checkFn((char*)obj);  // src: GUESS (low) check result
                obj = (Struct_1402cf380_obj*)held;
                if (ok) {
                    ListNode* head = **ctx;  // src: GUESS (medium) list head
                    if (obj) {
                        if (head->item) {
                            ListNode* node = new ListNode(head->item);  // src: GUESS (medium) new list node
                            node->next = head->next;
                            head->next = node;
                        }
                        head->item = (char*)obj;
                    }
                }
            }
        }
        do {
            ++cur;
        } while (cur < end1 && !cur->next);
    }
    return true;
}
