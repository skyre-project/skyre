// name: BSScript::Internal::ArrayBase::CopyAssign  // src: GUESS (confidence: low) (self-assign guard, copies a 24-byte ref-counted entry array with registration and a per-entry copy c)
// sub_1414c2e10: if a1 != a2, register a2+8 via sub_1414c4d30, then walk a1's 24-byte entry array calling sub_1414c5310 on each live entry.

namespace {
// Struct_1414c2e10_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c2e10_entry_2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414c2e10_entry_2) == 0x10, "Struct_1414c2e10_entry_2 layout");
}

namespace {
// Struct_1414c2e10_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2e10_other {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2e10_other) == 0x10, "Struct_1414c2e10_other layout");
}

namespace {
// Struct_1414c2e10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c2e10_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2e10_entry) == 0x18, "Struct_1414c2e10_entry layout");
}

namespace {
// Struct_1414c2e10_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c2e10_container {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c2e10_container) == 0x30, "Struct_1414c2e10_container layout");
}
extern "C" long long BSTScatterTableBase_KillTable_void_cdecl(char* self, void (*callback)(char*, char*), bool freeStorage);  // 1414c4d30
extern "C" char BSTScatterTable_Insert_c5310(char* a1, unsigned* a2, volatile long** a3, char* a4);  // 1414c5310
extern "C" void EmptyFunction_ca8f0(char* a1, char* a2);  // 1414ca8f0

extern "C" long long sub_1414c2e10(Struct_1414c2e10_container* container /* src: GUESS (medium) */, Struct_1414c2e10_other* other /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (low) (count returned on the non-equal path)
    char ignoredOut;  // src: GUESS (low) (out-parameter for sub_1414c5310, never read)
    if ((char*)container != (char*)other) {
        char* subobj = (char*)&other->table;  // src: GUESS (low) (other + 8 passed to registration)
        BSTScatterTableBase_KillTable_void_cdecl(subobj, (void (*)(char*, char*))EmptyFunction_ca8f0, true);
        char* entries = (char*)container->entries;  // src: GUESS (medium) (entry array base)
        char* entriesEnd = 0;  // src: GUESS (medium) (end of walk)
        Struct_1414c2e10_entry* entry = 0;  // src: GUESS (medium) (current 24-byte entry)
        char* arrayEnd = 0;  // src: GUESS (medium) (base + count * 24)
        if (entries) {
            bool foundLive = false;  // src: GUESS (medium) (first entry with non-null slot found)
            entry = (Struct_1414c2e10_entry*)entries;
            arrayEnd = entries + 0x18 * container->capacity;
            do {
                if ((char*)entry >= arrayEnd)
                    break;
                if (entry->next)
                    foundLive = true;
                else
                    ++entry;
            } while (!foundLive);
            result = container->capacity;
            entriesEnd = entries + 0x18 * result;
        }
        while ((char*)entry != entriesEnd) {
            BSTScatterTable_Insert_c5310(subobj, (unsigned*)entry, (volatile long**)&((Struct_1414c2e10_entry_2*)entry)->unk08, &ignoredOut);
            do
                ++entry;
            while ((char*)entry < arrayEnd && !entry->next);
        }
    }
    return result;
}
