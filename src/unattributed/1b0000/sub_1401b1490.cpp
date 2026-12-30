// name: ReleaseHolderSlots  // src: GUESS (confidence: low) (three guarded slots at +0x0/+0x18/+0x30 each release a holder and zero a dword; likely a cleanup hel)
// Releases three holder slots of an object (ptr at +0x30/+0x18/+0x0, dword at +0x40/+0x28/+0x10).
#include <windows.h>

namespace {
// Struct_1401b1490_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b1490_base {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int tertiaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b1490_base) == 0x48, "Struct_1401b1490_base layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer (known name)
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Rel {
    void* p;
    Rel(void* q) : p(q) {}
    __forceinline ~Rel() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_1401b1490(Struct_1401b1490_base* self) {
    Struct_1401b1490_base* base = self;  // src: GUESS (low) (byte view of self for slot offsets)
    {
        Rel guard0(((char*)&base->tertiaryEntries));  // src: GUESS (medium) (scope guard for slot at +0x30)
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->tertiaryCount);
    }
    {
        Rel guard1(((char*)&base->secondaryEntries));  // src: GUESS (medium) (scope guard for slot at +0x18)
        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondaryCount);
    }
    {
        Rel guard2(((char*)base));  // src: GUESS (medium) (scope guard for slot at +0x0)
        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
    }
}
