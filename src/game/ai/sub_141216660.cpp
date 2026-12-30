// name: ProcessListEntriesForOwner  // src: GUESS (confidence: low) (loops an index list, resolves tagged-pointer entries from a table, queries a vtable, then dispatches)
// Loops over a4's index list: resolve object via a1 table, query via a3's vtable (+0x18), conditionally dispatch (+0x80).

namespace {
struct Struct_141216660_queryObj;
}

namespace {
// Struct_141216660_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216660_owner {
    Struct_141216660_queryObj* queryObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141216660_owner) == 0x8, "Struct_141216660_owner layout");
}

namespace {
// Struct_141216660_queryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216660_queryObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141216660_queryObj) == 0x8, "Struct_141216660_queryObj layout");
}

// Opaque_141216660_entryResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141216660_entryResult;

namespace {
// Struct_141216660_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216660_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141216660_list) == 0x20, "Struct_141216660_list layout");
}

namespace {
// Struct_141216660_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141216660_container {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* entries;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216660_container) == 0x20, "Struct_141216660_container layout");
}
extern "C" char sub_141216660(Struct_141216660_container* container /* src: GUESS (low) */, unsigned int (*getKey)(void* /* src: GUESS (low) */) /* src: GUESS (low) */, Struct_141216660_owner* owner /* src: GUESS (low) */, Struct_141216660_list* list /* src: GUESS (low) */) {
    for (unsigned int i = 0; i < list->count; i = i + 1) {  // src: GUESS (medium)
        unsigned int key = getKey(&((unsigned long long*)list->entries)[i]);  // src: GUESS (medium)
        char* base = (char*)&container->entries;  // src: GUESS (medium)
        if (container->capacity >= 0)  // src: GUESS (low)
            base = (char*)container->entries;
        Struct_141216660_queryObj* queryObj = owner->queryObj;  // src: GUESS (medium)
        char* queryVtbl = (char*)queryObj->unk00;  // src: GUESS (medium)
        void* entry = (void*)((*(unsigned long long*)(base + 8ULL * key)) & ~1ULL);  // src: GUESS (medium)
        Opaque_141216660_entryResult* entryResult = (Opaque_141216660_entryResult*)(*(void* (**)(void*))(*(char**)entry + 8))(entry);  // src: GUESS (low)
        if ((*(void* (**)(void*, void*))(queryVtbl + 0x18))(queryObj, entryResult))  // src: GUESS (low)
            (*(void (**)(void*, void**))(*(char**)entry + 0x80))(entry, (void**)owner);  // src: GUESS (low)
    }
    return 1;
}
