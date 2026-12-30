// name: BShkbAnimationGraph::ReleaseVariableEntry  // src: GUESS (confidence: low) (decrements a 16-bit refcount at +0x1C of an entry fetched by id 0x3E9, frees it at zero; sole caller)

namespace {
// Struct_140ba4820_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba4820_entry {
    unsigned char _pad_0[0x1C];
    unsigned short refCount;  // 1C  src: GUESS (low)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140ba4820_entry) == 0x20, "Struct_140ba4820_entry layout");
}

// Opaque_140ba4350_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba4350_owner;
extern "C" void* hkpWorld_findWorldExtension(void* world, unsigned int id);  // 140b597b0
extern "C" void* hkpWorld_removeWorldExtension(void* a1, void* obj);  // 140b59700

// Decrement 16-bit refcount at +0x1C of sub_140b597b0(a1,0x3E9); if it hits zero, tail-call sub_140b59700.
extern "C" void* sub_140ba4820(Opaque_140ba4350_owner* owner /* src: GUESS (low) */) {
    Struct_140ba4820_entry* entry = (Struct_140ba4820_entry*)hkpWorld_findWorldExtension(owner, 0x3E9);  // src: GUESS (medium)
    unsigned short refCount = entry->refCount + 0xFFFF;  // src: GUESS (medium)
    entry->refCount = refCount;
    if (refCount == 0)
        return hkpWorld_removeWorldExtension(owner, entry);  // src: GUESS (low)
    return entry;  // src: GUESS (low)
}
