// name: Actor_LookupEntry  // src: GUESS (confidence: low) (two-stage keyed lookup over a list at self+8, with fallback, returning found+0x70 or null)
// sub_140543e10: lookup via sub_1405452a0 with fallback sub_140545200; returns result+0x70 or null.

namespace {
// Struct_140543e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543e10_self {
    unsigned char _pad_0[0x8];
    unsigned char animationSets[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140543e10_self) == 0x10, "Struct_140543e10_self layout");
}

namespace {
// Struct_140543e10_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543e10_found {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140543e10_found) == 0x78, "Struct_140543e10_found layout");
}

// Opaque_140543e10_container: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140543e10_container;

namespace {
// Struct_140543e10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543e10_slot {
    void* animationSet;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140543e10_slot) == 0x8, "Struct_140543e10_slot layout");
}
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void* AnimationSetDataSingleton_FindAnimationSet(void* a, void* b, void* c, void* d, void* e, void* f);  // 1405452a0
extern "C" bool BSTHashMap_Find_45200(void* a, void* b, void* c);  // 140545200

// body: MUDCRAB (unmapped/support/FreeFunction_543e10.cpp)
extern "C" void* sub_140543e10(Struct_140543e10_self* self /* src: GUESS (medium) */, void* key /* src: GUESS (low) */, long long lookupFlags /* src: GUESS (low) */) {
    char* listHead = (char*)&self->animationSets;  // src: GUESS (low)
    Struct_140543e10_slot* slot;  // src: GUESS (low)
    *(unsigned*)&slot = 0;
    Struct_140543e10_found* found = (Struct_140543e10_found*)AnimationSetDataSingleton_FindAnimationSet(key, GetEmptyUserEvent(), listHead, (void*)lookupFlags, nullptr, &slot);  // src: GUESS (medium)
    if (!found && *(unsigned*)&slot == 1) {
        // fallback when the first lookup reports slot 1
        slot = 0;
        BSTHashMap_Find_45200(listHead, key, &slot);
        found = (Struct_140543e10_found*)slot->animationSet;
    }
    return found ? (char*)&found->unk70 : (void*)0;
}
