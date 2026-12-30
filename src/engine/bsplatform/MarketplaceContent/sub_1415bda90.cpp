// name: MarketplaceContent::InitFields  // src: GUESS (confidence: medium) (zeroes fields and initialises sub-objects at 0x00/0x20/0x40/0x90/0x140/0x158)
#include "types/Struct_1415bdb80.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bda90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bda90_self {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x18];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bda90_self) == 0x160, "Struct_1415bda90_self layout");
}
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" void sub_140ce80e0(void*);
extern "C" void ClearRecordPool(void*, bool);  // 14010db70
extern "C" char DAT_141b58020[];
// Offsets run past the header's sizeof (0x90), so the object is accessed as raw bytes.
extern "C" void sub_1415bda90(Struct_1415bdb80* self /* src: GUESS (high) */) {
    // three string members assigned from the empty literal (std::string::assign)
    std_string_assign_0d1b0(self, str_Empty_19, 0);
    std_string_assign_0d1b0(&self->unk20, str_Empty_19, 0);
    std_string_assign_0d1b0(&self->unk40, str_Empty_19, 0);
    self->unkD4 = 0;
    self->unkC0 = 0;
    self->unkD6 = 0;
    self->unkB8 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkA8 = 0;
    sub_140ce80e0(&self->unk90[0]);
    self->unkB0 = 0;
    *(long long*)&self->unkD7 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1415bdb80)
    *(long long*)&self->unkDF = 0;
    *(short*)&self->unkE7 = 0;
    // -1 appears to be an "invalid" sentinel for the two handle fields
    self->unk100 = -1LL;
    self->unk108 = -1LL;
    self->unk118 = (long long)self->entriesBegin;
    // two embedded record pools cleared (ClearRecordPool)
    ClearRecordPool(((Struct_1415bda90_self*)self)->unk140, true);
    ClearRecordPool(((Struct_1415bda90_self*)self)->unk158, true);
}
