// name: CombatController::ReleaseTrackedEntries  // src: GUESS (confidence: low) (two passes over 0x18-stride entries with active flag at +0x10, virtual slot-0 call per object, TLS t)
// Two-pass walk over a 0x18-stride entry array at +0x28 (count at +0xC) under a TLS tag scope; returns array end.
#include "types/CombatBehaviorTree.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140874720_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140874720_cursor {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140874720_cursor) == 0x18, "Struct_140874720_cursor layout");
}

namespace {
// Struct_140874720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140874720_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140874720_self) == 0x30, "Struct_140874720_self layout");
}

extern "C" bool CombatBehaviorTree_ValidateTree(void*);  // 140874030

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x74; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __int64 sub_140874720(Struct_140874720_self* owner /* src: GUESS (low) */) {
    TagScope ts;
    Struct_140874720_self* self = owner;
    Struct_140874720_cursor* cursor = 0;  // src: GUESS (medium) first pass cursor
    unsigned __int64 end = 0;  // src: GUESS (medium) array end bound
    char found = 0;  // src: GUESS (medium) stop flag for first scan
    __int64 first = self->unk28;  // src: GUESS (medium) array base
    if (first) {
        end = first + 0x18ULL * self->unk0C;
        found = 0;
        cursor = (Struct_140874720_cursor*)self->unk28;
        do {
            if ((unsigned __int64)cursor >= end) break;
            if (cursor->unk10)
                found = 1;
            else
                ++cursor;
        } while (!found);
    }
    for (;;) {
        __int64 begin = self->unk28;  // src: GUESS (medium) array base
        __int64 arrEnd = begin ? begin + 0x18LL * self->unk0C : 0;  // src: GUESS (medium) array end
        if ((__int64)cursor == arrEnd) break;
        void* obj = nullptr;
        if (cursor) obj = cursor->unk08;
        ((void (*)(void*))(*(const CombatBehaviorTree_vtbl**)obj)->Initialize)(obj);
        do
            ++cursor;
        while ((unsigned __int64)cursor < end && !cursor->unk10);
    }
    Struct_140874720_cursor* cursor2 = 0;  // src: GUESS (medium) second pass cursor
    unsigned __int64 end2 = 0;  // src: GUESS (medium) array end bound
    char found2 = 0;  // src: GUESS (medium) stop flag for second scan
    __int64 first2 = self->unk28;  // src: GUESS (medium) array base
    if (first2) {
        end2 = first2 + 0x18ULL * self->unk0C;
        found2 = 0;
        cursor2 = (Struct_140874720_cursor*)self->unk28;
        do {
            if ((unsigned __int64)cursor2 >= end2) break;
            if (cursor2->unk10)
                found2 = 1;
            else
                ++cursor2;
        } while (!found2);
    }
    __int64 result;
    for (;;) {
        __int64 begin2 = self->unk28;  // src: GUESS (medium) array base
        result = begin2 ? begin2 + 0x18LL * self->unk0C : 0;
        if ((__int64)cursor2 == result) break;
        void* obj = nullptr;
        if (cursor2) obj = cursor2->unk08;
        CombatBehaviorTree_ValidateTree(obj);
        do
            ++cursor2;
        while ((unsigned __int64)cursor2 < end2 && !cursor2->unk10);
    }
    return result;
}
