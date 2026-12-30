// name: BSTMessageQueueOwner::Destroy  // src: GUESS (confidence: medium) (frees 0x10e0-byte object holding BSTMessageQueue members, resets vtables, clears TLS alloc tag)
// sub_1411f2db0 -- owner-pointer deleter for a 0x10e0-byte BSTMessageQueue<NiPointer<NiAVObject>>-holding object,
// run under allocation tag 0x4e (TLS +0x768 saved/set/restored; no EH frame in retail). When *holder is set:
// destroys members +0x10c8 (sub_1411f7590) and +0x10a0 (sub_1411f7740), resets the two queue sub-objects' vtables
// (+0x870 and +0x50) to the BSTMessageQueue base vtable 0x141ac1130, destroys +0x10 (sub_1411f7630) and frees the
// object (sized delete sub_1415a743c, 0x10e0). The holder itself is not cleared.

namespace {
// Struct_1411f2db0_owner_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f2db0_owner_3 {
    unsigned char _pad_0[0x10];
    unsigned char taskArray[0x1090];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refEntries[0x28];        // 10A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCountedEntries[0x8];         // 10C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f2db0_owner_3) == 0x10D0, "Struct_1411f2db0_owner_3 layout");
}

namespace {
// Struct_1411f2db0_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f2db0_owner_2 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0x818];
    void* unk870;  // 870
};
static_assert(sizeof(Struct_1411f2db0_owner_2) == 0x878, "Struct_1411f2db0_owner_2 layout");
}

namespace {
struct Struct_1411f2db0_owner;
}

namespace {
// Struct_1411f2db0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2db0_holder {
    Struct_1411f2db0_owner* owner;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f2db0_holder) == 0x8, "Struct_1411f2db0_holder layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141ac1130[];
extern "C" void ReleaseRefCountedArrayEntries_f7590(void* p);  // 1411f7590
extern "C" void ClearRefEntryArray(void* p);  // 1411f7740
extern "C" void BSTArray_dtor_f7630(void* p);  // 1411f7630
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_1411f2db0(Struct_1411f2db0_holder* holder /* src: GUESS (high) (pointer slot holding the owner) */) {
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (high) (TLS allocation tag slot)
    unsigned savedTag = *tlsTag;  // src: GUESS (high) (value restored on exit)
    *tlsTag = 0x4e;
    Struct_1411f2db0_owner_2* owner = (Struct_1411f2db0_owner_2*)holder->owner;  // src: GUESS (medium) (object being destroyed)
    if (owner) {
        ReleaseRefCountedArrayEntries_f7590(((Struct_1411f2db0_owner_3*)owner)->refCountedEntries);
        ClearRefEntryArray(((Struct_1411f2db0_owner_3*)owner)->refEntries);
        owner->unk870 = vtbl_141ac1130;
        owner->unk50 = vtbl_141ac1130;
        BSTArray_dtor_f7630(((Struct_1411f2db0_owner_3*)owner)->taskArray);
        operator_delete_sized(owner, 0x10e0);
    }
    *tlsTag = savedTag;
}
