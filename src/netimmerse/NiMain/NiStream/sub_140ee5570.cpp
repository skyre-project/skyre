// name: NiStream::RegisterLoader  // src: FO4_PDB (NiStream::RegisterLoader, confidence: medium; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 9.25; callees same 0, other 2)
// sub_140ee5570 -- NiStream::RegisterLoader(name, createFn): insert/replace the (name -> createFn) entry in the loader registry
//   (qword_14331c500, NiTStringPointerMap<NiObject*(*)()>).  Existing key: overwrite the create fn (and re-store the key pointer
//   unless the map copies keys, byte +0x20).  New key: allocate a 0x18-byte node, let the map's vt[3] SetValue fill key/value,
//   link it at the head of its bucket and bump the element count (+0x18).  Always returns 0.
#include "types/NiTStringTemplateMap.h"
#include "mem_alloc_tag_sized_delete_nif.h"
#include "global_names.h"  // global names

// Opaque_140ee5570_createFn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee5570_createFn;

namespace {
// Struct_140ee5570_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee5570_node {
    void* next;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (low)
    void* createFn;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee5570_node) == 0x18, "Struct_140ee5570_node layout");
}

extern "C" char* DAT_14331c500;

typedef unsigned (*HashFn)(void*, const char*);
typedef bool (*EqFn)(void*, const char*, const char*);
typedef void (*SetFn)(void*, void**, const char*, void*);

extern "C" int sub_140ee5570(const char* name /* src: GUESS (high) */, Opaque_140ee5570_createFn* createFn /* src: GUESS (high) */) {
    NiTStringTemplateMap* map = (NiTStringTemplateMap*)NiStream_ms_pkLoaders;  // src: GUESS (medium) (loader registry map global)
    unsigned long long off = 8ull * ((unsigned int (*)(void*, const char*))(*(const NiTStringTemplateMap_vtbl**)map)->KeyToHashIndex)(map, name);  // src: GUESS (medium) (bucket byte offset)
    Struct_140ee5570_node* node = (Struct_140ee5570_node*)*(void***)((char*)map->ppkHashTable + off);  // src: GUESS (medium) (bucket head node)
    while (node) {
        if (map->IsKeysEqual(name, (const char*)node->name)) {
            if (!map->_copy) node->name = (void*)name;
            node->createFn = createFn;
            return 0;
        }
        node = (Struct_140ee5570_node*)node->next;
    }
    node = (Struct_140ee5570_node*)MMAlloc(0x18);
    if (node) {
        node->next = 0;
        node->name = 0;
        node->createFn = 0;
    }
    ((SetFn)(*(const NiTStringTemplateMap_vtbl**)map)->vf3)(map, (void**)node, name, createFn);
    node->next = *(void**)((char*)map->ppkHashTable + off);
    *(void**)((char*)map->ppkHashTable + off) = node;
    ++*(int*)&map->allocator;
    return 0;
}
