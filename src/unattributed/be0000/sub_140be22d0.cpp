// name: RegisterPrefixMatchedEntries  // src: GUESS (confidence: low) (scans 0x18-byte entries, filters by prefix global via _strnicmp, inserts suffix keys with index valu)
#include "types/hkbVariableValueSet.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be22d0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be22d0_base_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be22d0_slot_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be22d0_slot_3 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140be22d0_slot_3) == 0x18, "Struct_140be22d0_slot_3 layout");
}

namespace {
// Struct_140be22d0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be22d0_cur {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140be22d0_cur) == 0x18, "Struct_140be22d0_cur layout");
}

namespace {
// Struct_140be22d0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be22d0_slot_2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x1F4];
    char* unk200;  // 200
};
static_assert(sizeof(Struct_140be22d0_slot_2) == 0x208, "Struct_140be22d0_slot_2 layout");
}

// Opaque_140be22d0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be22d0_tmp;

namespace {
// Struct_140be22d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be22d0_list {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140be22d0_list) == 0x28, "Struct_140be22d0_list layout");
}

namespace {
// Struct_140be22d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be22d0_slot {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x1F4];
    void* unk200;  // 200
};
static_assert(sizeof(Struct_140be22d0_slot) == 0x208, "Struct_140be22d0_slot layout");
}

namespace {
// Struct_140be22d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be22d0_table {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140be22d0_table) == 0x50, "Struct_140be22d0_table layout");
}
// sub_140be22d0: scan entries of a1 whose name matches a prefix global and register them into a2's table.
extern "C" char* DAT_14326fbb0;
extern "C" void AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);

typedef char* (*FnAlloc208)(char*, char*);

extern "C" long long sub_140be22d0(Struct_140be22d0_list* list /* src: GUESS (medium) */, Struct_140be22d0_table* table /* src: GUESS (medium) */) {
    Struct_140be22d0_cur* cur = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* stop;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    char* base = (char*)list->unk20;  // src: GUESS (medium)
    if (base) {
        end = (char*)&((Struct_140be22d0_base_el*)base)[list->unk04];
        cur = (Struct_140be22d0_cur*)base;
        do {
            if ((char*)cur >= end) break;
            if (cur->unk10)
                found = 1;
            else
                ++cur;
        } while (!found);
        stop = (char*)&((Struct_140be22d0_base_el*)base)[list->unk04];
    } else {
        stop = 0;
    }
    if ((char*)cur == stop) return 1;
    do {
        long long index = cur->index;  // src: GUESS (medium)
        unsigned nameLen = BSFixedString_length((char* const*)cur);  // src: GUESS (medium)
        if (nameLen > (unsigned)BSFixedString_length((char* const*)&g_striState_2)) {
            char* prefix = g_striState_2;  // src: GUESS (medium)
            char* name = *(char**)cur;  // src: GUESS (medium)
            unsigned prefixLen = BSFixedString_length((char* const*)&g_striState_2);  // src: GUESS (medium)
            if (!_strnicmp(name, prefix, prefixLen)) {
                void* keyStr = 0;  // src: GUESS (low)
                char* tmpStr;  // src: GUESS (low)
                char* nameStr = *(char**)cur;  // src: GUESS (medium)
                unsigned suffixOff = BSFixedString_length((char* const*)&g_striState_2);  // src: GUESS (low)
                Opaque_140be22d0_tmp* tmp = (Opaque_140be22d0_tmp*)BSFixedString_ctor_b0f90(&tmpStr, nameStr + suffixOff);  // src: GUESS (low)
                BSFixedString_MoveAssign((char*)&keyStr, (char*)tmp);
                BSFixedString_Release(&tmpStr);
                int value = ((int*)(((hkbVariableValueSet*)table->unk40)->wordVariableValues.data))[index];  // src: GUESS (medium)
                if (value < 0) value = 0;
                int valueCopy = value;  // src: GUESS (low)
                if (value > table->unk48) table->unk48 = value;
                Struct_140be22d0_slot* block = (Struct_140be22d0_slot*)table->unk18;  // src: GUESS (low)
                Struct_140be22d0_slot_2* slot;  // src: GUESS (low)
                if (!block || (slot = (Struct_140be22d0_slot_2*)table->unk28, (char*)slot == (char*)&block->unk200)) {
                    // current node is full: reuse a free 0x208-byte node or allocate a new one
                    slot = (Struct_140be22d0_slot_2*)table->unk20;
                    if (slot)
                        table->unk20 = slot->unk200;
                    else
                        slot = (Struct_140be22d0_slot_2*)((FnAlloc208)AllocateFromScrapHeap)((char*)table, (char*)0x208);
                    slot->unk200 = 0;
                    *(char**)(table->unk10) = (char*)slot;
                    table->unk10 = &slot->unk200;
                    table->unk18 = slot;
                    table->unk28 = slot;
                    if (!table->unk30) table->unk30 = slot;
                }
                table->unk28 = ((Struct_140be22d0_slot_3*)slot)->unk10;
                ++table->unk38;
                BSFixedString_ctor_b1040((void**)slot, (void* const*)&keyStr);
                slot->unk08 = valueCopy;
                BSFixedString_Release(&keyStr);
            }
        }
        do
            ++cur;
        while ((char*)cur < end && !cur->unk10);
    } while ((char*)cur != stop);
    return 1;
}
