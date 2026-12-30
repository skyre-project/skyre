// name: GHashSetBase<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, GAllocatorGH<GFxResourceWeakLib::ResourceNode, 2>, GHashsetCachedEntry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> >::RemoveAlt<GFxResourceKey>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681, 1 matched callees agree; declared void GHashSetBase<GFxResourceWeakLib::ResourceNode,GFxResourceWeakLib::ResourceNode::HashOp,GFxResourceWeakLib::ResourceNode::HashOp,GAllocatorGH<GFxResourceWeakLib::ResourceNode,2>,GHashsetCachedEntry<GFxResourceWeakLib::ResourceNode,GFxResourceWeakLib::ResourceNode::HashOp> >::RemoveAlt<GFxResourceKey>(GFxResourceKey const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d064a0: Scaleform GHash-style set remove. a1 -> table {u64 count @0, u64 mask @8, entries @0x10
// (0x20 bytes: next @0, hash @8, 16-byte key @0x10)}; a2 -> key {obj, arg}: hash = obj ? obj->vfunc+0x20(arg) : 0.
// Entry chains use -2 for "empty" and -1 for end of chain.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140d064a0_self_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d064a0_self_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long nextInChain;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];         // 18
};
}

typedef uint64_t u64;

extern "C" bool GFxResourceWeakLib_ResourceNode_equals(int* self, long long* arg);  // 140d06f80

extern "C" void sub_140d064a0(u64* self, u64* key) {
    u64* tableData = (u64*)*self;
    if (!tableData)
        return;
    u64 keyHash;
    if (*key) {
        keyHash = ((u64(*)(u64, u64))(*(char***)*key)[0x20 / 8])(*key, key[1]);
        tableData = (u64*)*self;
    } else {
        keyHash = 0;
    }
    u64 slotIndex = keyHash & tableData[1];
    u64* entry = &tableData[4 * slotIndex + 2];
    if (*entry != 0xfffffffffffffffeull && entry[1] == slotIndex) {
        u64 previousIndex = 0xffffffffffffffffull;
        u64 naturalIndex = keyHash & tableData[1];
        while (entry[1] != naturalIndex || !GFxResourceWeakLib_ResourceNode_equals((int*)(entry + 2), (long long*)key)) {
            previousIndex = slotIndex;
            slotIndex = *entry;
            if (*entry == 0xffffffffffffffffull)
                return;
            entry = (u64*)&((Struct_140d064a0_self_el*)(*self))[slotIndex].nextInChain;
        }
        if (naturalIndex == slotIndex) {
            if (*entry != 0xffffffffffffffffull) {
                u64* nextEntry = (u64*)&((Struct_140d064a0_self_el*)(*self))[*entry];
                *entry = 0xfffffffffffffffeull;
                *entry = nextEntry[2];
                entry[1] = nextEntry[3];
                ((u64*)(entry + 2))[0] = nextEntry[4];
                ((u64*)(entry + 2))[1] = nextEntry[5];
                entry = nextEntry + 2;
            }
        } else {
            *(u64*)&((Struct_140d064a0_self_el*)(*self))[previousIndex].nextInChain = *entry;
        }
        *entry = 0xfffffffffffffffeull;
        --*(u64*)*self;
    }
}
