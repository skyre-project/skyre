// name: ScriptRegistry::RemoveAndRelease  // src: GUESS (confidence: low) (looks up key in map at self+8, erases entry, decrements refcount, frees object at zero)
// sub_1409c8d50: map lookup of key, optional call on found object, refcount release + free.
#include <intrin.h>

namespace {
// Struct_1409c8d50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8d50_self {
    unsigned char _pad_0[0x8];
    unsigned char entryMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c8d50_self) == 0x10, "Struct_1409c8d50_self layout");
}

namespace {
// Struct_1409c8d50_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8d50_held {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int entryCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c8d50_held) == 0x30, "Struct_1409c8d50_held layout");
}

extern "C" bool BSTScrapHashMap_Find_cb430(void* map, void* key, void* out);  // 1409cb430
extern "C" long long sub_1409cb6b0(void* obj, unsigned int v);
extern "C" unsigned int HashTable_Erase(void* map, void* key);  // 1409cc5c0
extern "C" void ClearEntriesAndFree(void* p);  // 1401c6630
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1409c8d50(Struct_1409c8d50_self* self /* src: GUESS (medium) */, int formKey /* src: GUESS (low) */, unsigned int eventArg /* src: GUESS (low) */) {
    int key = formKey;  // src: GUESS (medium) lookup key copied from argument
    Struct_1409c8d50_held* obj = 0;  // src: GUESS (medium) out-param for the found object
    char* table = (char*)&self->entryMap;  // src: GUESS (medium) map embedded at self+8
    bool found = BSTScrapHashMap_Find_cb430(table, &key, &obj);  // src: GUESS (medium) lookup result
    Struct_1409c8d50_held* held = obj;  // src: GUESS (medium) copy kept for the refcount step
    if (found) {
        if (obj) {
            sub_1409cb6b0(obj, eventArg);
            if (held->entryCount == 0)
                HashTable_Erase(table, &key);  // remove entry when flag at +0x18 is clear
        }
    }
    if (held) {
        long refs = _InterlockedExchangeAdd((volatile long*)held, -1);  // src: GUESS (medium) refcount decrement
        if (refs == 1) {
            Struct_1409c8d50_held* victim = obj;  // src: GUESS (low) object being freed
            ClearEntriesAndFree(&victim->unk28);
            ReleaseAllEntries(&victim->entries);
            operator_delete_sized(victim, 0x58);  // free with size 0x58
        }
    }
    return 0;
}
