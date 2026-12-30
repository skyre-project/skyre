// RemoveCallbackVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RemoveCallbackVisitor.h
#include "types/RemoveCallbackVisitor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14117b510_lastEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117b510_lastEntry;

namespace {
// Struct_14117b510_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117b510_entry {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b510_entry) == 0x18, "Struct_14117b510_entry layout");
}
extern "C" char DAT_141a9c2c0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long Scaleform_String_BernsteinHashFunction(const void* s, long long n, long long seed);  // 140cfe210
extern "C" void sub_14117b3e0(void* p);
extern "C" unsigned long long* CallbackEntry_ctor(void* dst, void* src);  // 14117b030

// sub_14117b360  name: RemoveCallbackVisitor::~RemoveCallbackVisitor  // src: COMMONLIB (vtable slot 0x0: ~RemoveCallbackVisitor() override = default)
// FxDelegateHandler::CallbackProcessor scalar deleting dtor: set vtable, free (16 bytes) if bit0 of flags.
RemoveCallbackVisitor* RemoveCallbackVisitor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14117b360);
    *((void**)this) = FxDelegateHandler_CallbackProcessor_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

// sub_14117b510  name: RemoveCallbackVisitor::Process  // src: LE_MAP (?Process@RemoveCallbackVisitor@@UAEXABVGString@@P6AXABVFxDelegateArgs@@@Z@Z, matched by vtable slot 0x1 of RemoveCallbackVisitor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Erase a string-keyed entry from a chained hash table (djb2-seeded hash 0x1505); decrements count on success.
void RemoveCallbackVisitor::Process(GString* nameHandle /* src: GUESS (low) (handle deref'd as string pointer + 0xc) */) {
    SKD_FN(14117b510);
    u64* table = (u64*)this->hash;  // src: GUESS (medium) (table header from this->hash)
    if (*table) {
        unsigned long long prevIndex = ~0ull;  // src: GUESS (medium) (tracks predecessor while walking chain)
        char* keyStr = (char*)((*((unsigned long long*)nameHandle) & ~3ull) + 0xc);  // src: GUESS (medium) (string data behind handle)
        unsigned long long keyLen = ~0ull;  // src: GUESS (high) (strlen-style counter)
        do
            ++keyLen;
        while (keyStr[keyLen]);
        unsigned long long hashVal = Scaleform_String_BernsteinHashFunction(keyStr, keyLen, 0x1505);  // src: GUESS (medium) (djb2 seed 0x1505)
        unsigned long long* buckets = (unsigned long long*)(*table);  // src: GUESS (medium) (bucket array)
        unsigned long long index = hashVal & buckets[1];  // src: GUESS (medium) (bucket index from mask)
        Struct_14117b510_entry* entry = (Struct_14117b510_entry*)(buckets + index + 4 * index + 2);  // src: GUESS (medium) (current chain node)
        if (buckets[index + 4 * index + 2] != 0xFFFFFFFFFFFFFFFEull && entry->homeIndex == index) {
            unsigned long long matchIndex = index;  // src: GUESS (medium) (index of chain head)
            for (;;) {
                if (entry->homeIndex == matchIndex) {
                    unsigned char* entryStr = (unsigned char*)((entry->key & ~3ull) + 0xc);  // src: GUESS (medium) (stored key string)
                    int keyChar;  // src: GUESS (medium) (char of stored key)
                    int diff;  // src: GUESS (medium) (char difference)
                    do {
                        keyChar = entryStr[(*((unsigned long long*)nameHandle) & ~3ull) - (entry->key & ~3ull)];
                        diff = *entryStr - keyChar;
                        if (diff)
                            break;
                        ++entryStr;
                    } while (keyChar);
                    if (!diff)
                        break;
                }
                prevIndex = index;
                index = entry->nextIndex;
                if (entry->nextIndex == 0xFFFFFFFFFFFFFFFFull)
                    return;
                entry = (Struct_14117b510_entry*)(buckets + index + 4 * index + 2);
            }
            unsigned long long nextIndex = entry->nextIndex;  // src: GUESS (medium) (next link in chain)
            if (matchIndex == index) {
                if (nextIndex != 0xFFFFFFFFFFFFFFFFull) {
                    Opaque_14117b510_lastEntry* lastEntry = (Opaque_14117b510_lastEntry*)(buckets + 5 * nextIndex + 2);  // src: GUESS (medium) (successor node)
                    sub_14117b3e0(entry);
                    CallbackEntry_ctor(entry, lastEntry);
                    entry = (Struct_14117b510_entry*)lastEntry;
                }
            } else {
                buckets[5 * prevIndex + 2] = nextIndex;
            }
            sub_14117b3e0(entry);
            --*buckets;
        }
    }
}
