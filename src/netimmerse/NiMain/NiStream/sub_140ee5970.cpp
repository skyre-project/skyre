// name: NiStream::CreateObjectByRTTI  // src: FO4_PDB (NiStream::CreateObjectByRTTI, tufill sim 0.94)
// sub_140ee5970 -- NiStream::CreateObject(name): look the class name up in the loader registry (qword_14331c500, a
//   NiTStringPointerMap<NiObject*(*)()>) and, if found, call the registered create function (tail call; its result is returned).
//   Bucket index = map->vt[1](name); chain walk compares keys with map->vt[2](name, node.key).
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ee5970_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee5970_map {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5970_map) == 0x18, "Struct_140ee5970_map layout");
}

namespace {
// Struct_140ee5970_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee5970_node {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    void* createFn;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5970_node) == 0x18, "Struct_140ee5970_node layout");
}
extern "C" char* DAT_14331c500;

typedef unsigned (*HashFn)(void*, const char*);
typedef bool (*EqFn)(void*, const char*, const char*);
typedef void* (*CreateFn)();

extern "C" NiObject* /* src: FO4_PDB */ sub_140ee5970(const char* pcRTTI /* name src: FO4_PDB */) {
    Struct_140ee5970_map* map = (Struct_140ee5970_map*)NiStream_ms_pkLoaders;  // src: GUESS (medium) (registry string-pointer map per header comment)
    unsigned idx = ((HashFn)((void**)map->unk00)[1])(map, pcRTTI);  // bucket index from hash slot 1
    for (Struct_140ee5970_node* node = (Struct_140ee5970_node*)((void***)(map->buckets))[idx]; node; node = (Struct_140ee5970_node*)node->next) {  // walk bucket chain
        if (((EqFn)((void**)map->unk00)[2])(map, pcRTTI, (const char*)node->key))  // slot 2 compares keys
            return (NiObject*)(((CreateFn)node->createFn)());
    }
    return nullptr;
}
