// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<unsigned int,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(unsigned int const &,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBIAEBV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@IV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBIAEBV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.4, 7.1 above the next one)
#include <intrin.h>
struct BSScript__Stack;
struct ScrapHeap;

namespace {
// Struct_1414c4d30_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4d30_slot {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414c4d30_slot) == 0x18, "Struct_1414c4d30_slot layout");
}

namespace {
// Struct_1414c4d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4d30_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1414c4d30_self) == 0x28, "Struct_1414c4d30_self layout");
}
// Walks an array of 0x18-byte refcounted slots, runs a callback per slot, releases refs, optionally frees backing storage.
typedef unsigned long long u64;

extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350: BSScript::Stack::Dtor
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1414c4d30(Struct_1414c4d30_self* self /* src: GUESS (medium) */,
                              void (*callback)(char*, char*) /* src: GUESS (medium) */,
                              bool freeStorage /* src: GUESS (medium) */) {
    Struct_1414c4d30_slot* slot = (Struct_1414c4d30_slot*)self->unk20;  // src: GUESS (medium) array cursor
    if (slot) {
        int remaining = self->unk04;  // src: GUESS (medium) slot count
        if (remaining) {
            do {
                --remaining;
                if (slot->unk10) {
                    callback((char*)slot, (char*)&slot->unk08);
                    // Drop the slot's reference; the last release destroys the Stack object (size 0xa0).
                    volatile long* refCount = *(volatile long**)&slot->unk08;  // src: GUESS (medium) refcount object
                    slot->unk10 = 0;
                    if (refCount) {
                        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                            BSScript_Stack_Dtor((BSScript__Stack*)refCount);
                            operator_delete_sized((char*)refCount, 0xa0);
                        }
                    }
                }
                ++slot;
            } while (remaining);
            remaining = self->unk04;
        }
        if (freeStorage) {
            // Release the backing array allocation.
            ScrapHeap_Deallocate((ScrapHeap*)self->unk18, self->unk20);
            self->unk04 = 0;
            remaining = 0;
            self->unk20 = 0;
        }
        self->unk08 = remaining;
        self->unk0C = remaining;
    } else {
        *(u64*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
