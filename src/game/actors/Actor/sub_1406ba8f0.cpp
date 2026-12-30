// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,16,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,BSTScatterTableDefaultKVStorage> >,16> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,16,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,BSTFreeListElem<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> *,BSTScatterTableDefaultKVStorage> >,16> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAU?$BSTFreeListElem@URawMessageHandlerWrapperType@?$ActorMovementMessageMap@$0BA@@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$Allocator@U?$BSTScatterTableEntry@IPEAU?$BSTFreeListElem@URawMessageHandlerWrapperType@?$ActorMovementMessageMap@$0BA@@@@@UBSTScatterTableDefaultKVStorage@@@@@?$BSTStaticHashMapBase@IPEAU?$BSTFreeListElem@URawMessageHandlerWrapperType@?$ActorMovementMessageMap@$0BA@@@@@$0BA@UBSTScatterTableDefaultHashPolicy@@@@$0BA@@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_1406ba8f0: clear array at a1+0x198 (0x18-byte entries), releasing entries via sub_1406beb30, then reset count fields
// owner stays char*: the offsets are raw byte offsets, and Actor* arithmetic would scale them.

namespace {
// Struct_1406ba8f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ba8f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ba8f0_entry_2) == 0x10, "Struct_1406ba8f0_entry_2 layout");
}

namespace {
// Struct_1406ba8f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ba8f0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1406ba8f0_entry) == 0x18, "Struct_1406ba8f0_entry layout");
}

namespace {
// Struct_1406ba8f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ba8f0_owner {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x188];
    void* entries;  // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba8f0_owner) == 0x1A0, "Struct_1406ba8f0_owner layout");
}
extern "C" void EmptyFunction_beb30(void*, void*);  // 1406beb30

extern "C" void sub_1406ba8f0(Struct_1406ba8f0_owner* owner /* src: GUESS (low) */) {
    try {
        Struct_1406ba8f0_entry* entry = (Struct_1406ba8f0_entry*)owner->entries;  // src: GUESS (medium) first entry of the 0x18-byte array
        if (entry) {
            for (int remaining = owner->capacity; remaining;  // src: GUESS (medium) entries left to visit
                 ++entry) {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_beb30(entry, ((Struct_1406ba8f0_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
            }
            *(unsigned long long*)&owner->capacity = 0;
            owner->entries = 0;
            owner->freeCount = 0;
        } else {
            *(unsigned long long*)&owner->capacity = 0;
            owner->freeCount = 0;
        }
    } catch (...) {
        throw;
    }
}
