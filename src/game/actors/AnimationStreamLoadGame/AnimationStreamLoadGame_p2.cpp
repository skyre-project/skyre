// AnimationStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationStreamLoadGame.h
#include "types/AnimationStreamLoadGame.h"
#include "skd_ints.h"
#include "hash_map.h"

namespace {
// Struct_140bd58f0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd58f0_map {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd58f0_map) == 0x10, "Struct_140bd58f0_map layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char BSScatterTable_Insert_40c20(void*, void*, void*, void*);  // 140540c20
namespace {
struct Key {
    long long v;
    __forceinline Key(void* h /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(this, h); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}

// sub_140bd58f0  name: AnimationStreamLoadGame::LoadStringMap  // src: GUESS (confidence: medium) (reads count string keys with number values from the stream and inserts them in a hash map)
// sub_140bd58f0 -- bulk-read n (key, value) pairs through virtual accessors and insert them into a hash map.
void AnimationStreamLoadGame::sub_140bd58f0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140bd58f0);
    Key key(InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    u64 remaining = count;  // src: GUESS (medium)
    if (count != 0) {
        do {
            long long value;  // src: GUESS (medium)
            s64 outValue;  // src: GUESS (low)
            this->ReadImpl_C(&key);  // retail: mov rax,[rsi]; call [rax+0x60] (the vtable, not the object)
            this->ReadImpl_6((uint32_t*)&value);
            uint64_t found;
            if (hash_map::TableOf<hash_map::StringKey, uint64_t>(*map).Find(*(const hash_map::StringKey*)&key.v, found)) {
            }
            BSScatterTable_Insert_40c20(((Struct_140bd58f0_map*)map)->unk08, &key, &value, &outValue);  // src: GUESS (low)
            --remaining;
        } while (remaining);
    }
}
