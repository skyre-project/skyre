// name: BSScaleform::UpsertKeyedValue  // src: GUESS (confidence: medium) (locks a member mutex, finds key in table, overwrites dword or inserts new entry, then unlocks)
// sub_140d7d900: lock a1+0x178, look up key in a1+0x1d8 table; store dword or insert; unlock.
#include "types/Struct_140d59ac0.h"
#include "types/Struct_140d5d610.h"
#include "skd_ints.h"

namespace {
// Struct_140d7d900_entries_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7d900_entries_h {
    unsigned char _pad_0[0x28];
    unsigned char entries[0x8];  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d7d900_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7d900_entries_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_140d7d900_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7d900_self {
    unsigned char _pad_0[0xD8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x9C];
    unsigned char lock[0x60];         // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nameTable[0x8];          // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7d900_self) == 0x1E0, "Struct_140d7d900_self layout");
}

namespace {
// Struct_140d7d900_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7d900_node {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7d900_node) == 0x10, "Struct_140d7d900_node layout");
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" unsigned long long HashSetBase_FindIndex(void*, void*);  // 140d7ad60
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);  // 140cfe240
extern "C" unsigned int* BSTScatterTable_Insert_59ac0(void*, void*, void*, unsigned long long);  // 140d59ac0

extern "C" void sub_140d7d900(Struct_140d7d900_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    char* lock = (char*)&self->lock;  // src: GUESS (medium)
    EnterCriticalSection(lock);
    unsigned int* valueSrc = &self->unkD8;  // src: GUESS (medium)
    u64* keyCopy = key;  // src: GUESS (medium)
    Struct_140d5d610* table = (Struct_140d5d610*)&self->nameTable;  // src: GUESS (medium)
    long long index = HashSetBase_FindIndex(table, &keyCopy);  // src: GUESS (medium)
    if (index >= 0 && table && ((long long)table->table) != 0 && index <= *(long long*)&((Struct_140d59ac0*)table->table)->sizeMask) {
        // key already present: overwrite its stored dword in place
        Struct_140d59ac0* entries = (Struct_140d59ac0*)table->table;  // src: GUESS (medium)
        *(unsigned int*)&((Struct_140d7d900_entries_el*)((Struct_140d7d900_entries_h*)entries)->entries)[index].unk00 = *valueSrc;
    } else {
        // key absent: build a new entry and insert it into the table
        Struct_140d5d610* node = (Struct_140d5d610*)(*key & 0xFFFFFFFFFFFFFFFCULL);  // src: GUESS (low)
        unsigned long long args[3];  // src: GUESS (low)
        args[0] = (unsigned long long)key;
        args[1] = (unsigned long long)valueSrc;
        long long newEntry = GString_BernsteinHashFunctionCIS(((Struct_140d7d900_node*)node)->chars, (unsigned long long)node->table & 0x7FFFFFFFFFFFFFFFULL, 0x1505);  // src: GUESS (low)
        BSTScatterTable_Insert_59ac0(table, table, args, newEntry);
    }
    LeaveCriticalSection(lock);
}
