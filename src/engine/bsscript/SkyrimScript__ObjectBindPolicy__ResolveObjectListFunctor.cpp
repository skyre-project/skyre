// SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor.h
#include "types/SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor.h"
namespace {
// Struct_1409bf1f0_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bf1f0_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bf1f0_list) == 0x10, "Struct_1409bf1f0_list layout");
}
namespace {
// Struct_1409bf1f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf1f0_owner {
    void* handler;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf1f0_owner) == 0x8, "Struct_1409bf1f0_owner layout");
}
// Opaque_1409bf1f0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf1f0_context;
namespace {
// Struct_1409bf1f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf1f0_entry {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409bf1f0_entry) == 0x18, "Struct_1409bf1f0_entry layout");
}

// sub_1409bf1f0  name: SkyrimScript::ObjectBindPolicy::ResolveObjectListFunctor::operator()  // src: FO4_PDB (order: GameScript::ObjectBindPolicy::ResolveObjectListFunctor::operator; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 152, here 147)
int SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor::sub_1409bf1f0(void* context__p, void* list__p) {
    SKD_FN(1409bf1f0);
    Struct_1409bf1f0_owner* owner /* src: GUESS (low) */ = (Struct_1409bf1f0_owner*)this;
    Opaque_1409bf1f0_context* context /* src: GUESS (low) */ = (Opaque_1409bf1f0_context*)context__p;
    Struct_1409bf1f0_list* list /* src: GUESS (medium) */ = (Struct_1409bf1f0_list*)list__p;
    // Inline storage at +8 when count <= 1, otherwise a heap pointer.
    void** entries = &list->entries;  // src: GUESS (medium)
    void* handler = owner->handler;  // src: GUESS (low)
    if (*(unsigned int*)list > 1u)
        entries = (void**)*entries;
    for (unsigned int index = 0; index < *(unsigned int*)list; index++) {  // src: GUESS (high)
        Struct_1409bf1f0_entry* entry = (Struct_1409bf1f0_entry*)&entries[3 * index];  // src: GUESS (medium)
        if (entry->unk00 && (entry->unk08 || entry->unk10))
            (*(void (**)(void*, void*, void*, void*))(*(char**)handler + 0x48))(handler, context, entry, &entry->unk08);
    }
    return 1;
}
