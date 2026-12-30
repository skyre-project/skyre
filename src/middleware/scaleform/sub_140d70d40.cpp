// name: GMsgFormat::AddFormatter  // src: GUESS (confidence: medium) (puts a formatter with an ownership flag on the list, the first 16 inside the object)
// sub_140d70d40 -- push {kind=2, obj, flag} onto the pooled-entry stack (stride 0x18; first 0x10 inline at +0x60, rest at heap +0x48):
// if the entry being overwritten was flagged (+0x10 byte) call obj->vfunc[2](obj, &{old+8, old+0x10}).
#include "types/Struct_140d70d40.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140d70d40_unk60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d70d40_unk60_el {
    unsigned char inlineRecords[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d70d40_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70d40_unk48_el {
    unsigned char extraRecords[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140d70d40_unk48_el) == 0x18, "Struct_140d70d40_unk48_el layout");
}

namespace {
// Struct_140d70d40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70d40_self {
    unsigned char _pad_0[0x60];
    unsigned char inlineRecords[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70d40_self) == 0x68, "Struct_140d70d40_self layout");
}

namespace {
// Struct_140d70d40_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70d40_slot {
    int kind;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* formatter;                        // 08  src: GUESS (medium)
    unsigned long long isAllocated;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70d40_slot) == 0x18, "Struct_140d70d40_slot layout");
}
extern "C" void sub_140d70d40(Struct_140d70d40* self, char* obj, unsigned char flag) {
    unsigned long long n = self->currentRecordIndex;
    Struct_140d70d40_slot* slot = (Struct_140d70d40_slot*)((n < 0x10) ? (char*)&((Struct_140d70d40_unk60_el*)(((Struct_140d70d40_self*)self)->inlineRecords))[n] : (char*)((Struct_140d70d40_unk48_el*)self->heapRecords)[n - 0x10].extraRecords);
    struct {
        long long a;
        unsigned long long b;
    } old;
    old.a = (long long)slot->formatter;
    old.b = slot->isAllocated;
    slot->kind = 2;
    slot->formatter = obj;
    slot->isAllocated = flag;
    if ((char)old.b) {
        old.b &= 0xff;
        VF_(obj, 0x10, void (*)(void*, void*))(obj, &old);
    }
}
