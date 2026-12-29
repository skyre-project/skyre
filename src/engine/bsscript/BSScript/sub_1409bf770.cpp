// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks entry array releasing Values, then frees buffer via MemoryManager::Deallocate when freeMem is )
// sub_1409bf770: clears all entries in a 0x30-byte-entry scatter table and optionally frees the buffer.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__Object;

// Opaque_1409bf770_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf770_unused;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" void ClearRefCountedEntryArray(void* table);  // 1409c0c40

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// The payload is only live when type == 1, so its members must not have destructors of their own: they did, and
// C++ ran them again after ~Value's conditional release -- every type-1 value was released twice and every other
// value released its garbage "references" (the crash in sub_140630200 under coc XTestGrantInt5)
struct RefPtr {
    int* p;
};
struct StrField {
    char* p;
};
struct Payload {
    StrField s;
    RefPtr r1;
    RefPtr r2;
    __forceinline void Release() {  // retail order: r2, r1, then the string
        BSScript_BoundScript_DecRef(r2.p);
        BSScript_BoundScript_DecRef(r1.p);
        BSScript_Object_ReleaseHeld(&s.p);
    }
};
struct Value {
    int type;
    int pad;
    Payload pay;
    __forceinline Value(const Value& src) {
        type = src.type;
        if (type == 1) {
            char* s = src.pay.s.p;
            pay.s.p = s;
            if (s)
                BSScript_Object_IncRef((BSScript__Object*)s);
            int* r1 = src.pay.r1.p;
            pay.r1.p = r1;
            if (r1)
                _InterlockedIncrement((volatile long*)r1);
            int* r2 = src.pay.r2.p;
            pay.r2.p = r2;
            if (r2)
                _InterlockedIncrement((volatile long*)r2);
        } else {
            pay.s.p = src.pay.s.p;
        }
    }
    __forceinline ~Value() {
        if (type == 1) {
            pay.Release();
        }
    }
};
struct Entry {
    uint64_t key;
    Value val;
    Entry* next;
};
struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" void sub_1409bf770(Table* self, Opaque_1409bf770_unused* unused /* src: GUESS (low) */, bool freeMem /* src: GUESS (medium) */) {
    Entry* entries = self->entries;
    if (entries) {
        uint32_t count = self->cap;
        if (count) {
            Entry* cur = entries;  // src: GUESS (medium) walks the entry array in place
            do {
                --count;
                if (cur->next) {
                    {
                        Value tmp(cur->val);  // src: GUESS (medium) temporary copy released before the slot is cleared
                        ClearRefCountedEntryArray(&tmp);
                    }
                    cur->next = nullptr;
                    cur->val.~Value();
                }
                ++cur;
            } while (count);
            count = self->cap;
        }
        if (freeMem) {
            Entry* buf = self->entries;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buf, false);  // MemoryManager::Deallocate(buf)
            self->cap = 0;
            self->entries = nullptr;
            count = 0;
        }
        self->freeCount = count;
        self->lastFree = count;
    } else {
        *(uint64_t*)&self->cap = 0;
        self->lastFree = 0;
    }
}
