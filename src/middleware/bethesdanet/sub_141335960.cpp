// name: ModUpload::ModUpload  // src: GUESS (confidence: low) (constructor; copies the details of a mod and the function that waits for the result)
// Constructor of the game's record of an upload. `onDone` is passed by value and destroyed here.
#include <stddef.h>
#include "std_function_ops.h"

struct UploadDetails {
    char unk000[0x30];                  // 000
    unsigned long long unk030;          // 030  only there if the flag behind it is set
    bool hasUnk030;                     // 038
    char unk039[0x31F];                 // 039
    bool unk358;                        // 358  only there if the flag behind it is set
    bool hasUnk358;                     // 359
    char unk35a[6];                     // 35a
    char unk360[0x40];                  // 360  a FixedVector
    bool unk3a0;                        // 3a0  only there if the flag behind it is set
    bool hasUnk3a0;                     // 3a1
    char unk3a2[6];                     // 3a2
    char unk3a8[0x18];                  // 3a8  a std::vector
    size_t unk3c0;                      // 3c0
    char unk3c8[0x510];                 // 3c8
};
static_assert(offsetof(UploadDetails, unk358) == 0x358 && offsetof(UploadDetails, unk3a8) == 0x3A8, "UploadDetails layout");
struct ModUpload {
    char* name;                         // 000  a BSFixedString
    stdfn::Function onDone;             // 008
    UploadDetails details;              // 048
    char unk920[0x10];                  // 920  the two parts of a BSTArray
    char unk930[0x10];                  // 930
    size_t unk940;                      // 940
};
static_assert(offsetof(ModUpload, details) == 0x48 && offsetof(ModUpload, unk920) == 0x920, "ModUpload layout");
static_assert(offsetof(ModUpload, unk940) == 0x940, "ModUpload layout");
extern "C" char** BSFixedString_ctor_b0f90(char** self, const char* text);  // 140eb0f90: BSFixedString's constructor
extern "C" void* bnet_Mods_SearchParams_SearchParams_Copy(UploadDetails* self, const UploadDetails* other);  // 141335430: copies the first 358 bytes
extern "C" void bnet_FixedVector_ctor_34e60(void* self, const void* other);  // 141334e60: copy constructor of unk360
extern "C" void std_vector_ctor_350d0(void* self, const void* other);  // 1413350d0: copy constructor of the vector in unk3a8
extern "C" void bnet_Vector_Item_CopyFrom(void* self, const void* other);  // 141337080: copies what is not in the vector
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" unsigned long long* bnet_Optional_Get_Checked(unsigned long long* optional);  // 14133a0c0: asserts that the value is there

static __forceinline void CopyOptional(bool* self, const bool* other) {
    self[1] = other[1];
    if (other[1])
        self[0] = other[0];
}

static __forceinline void CopyConstruct(UploadDetails* self, const UploadDetails* other) {
    bnet_Mods_SearchParams_SearchParams_Copy(self, other);
    CopyOptional(&self->unk358, &other->unk358);
    bnet_FixedVector_ctor_34e60(self->unk360, other->unk360);
    CopyOptional(&self->unk3a0, &other->unk3a0);
    std_vector_ctor_350d0(self->unk3a8, other->unk3a8);
    self->unk3c0 = 0;
    bnet_Vector_Item_CopyFrom(self->unk3a8, other->unk3a8);
}

extern "C" ModUpload* sub_141335960(ModUpload* self, stdfn::Function* onDone, const UploadDetails* details, unsigned unk030, const char* name) {
    BSFixedString_ctor_b0f90(&self->name, name);
    self->onDone.CopyConstruct(onDone);
    CopyConstruct(&self->details, details);
    BSTArrayHeapAllocator_ctor(self->unk920);
    BSTArrayBase_ctor(self->unk930);
    self->unk940 = 1;
    if (self->details.hasUnk030) {
        *bnet_Optional_Get_Checked(&self->details.unk030) = unk030;
    } else {
        self->details.unk030 = unk030;
        self->details.hasUnk030 = true;
    }
    onDone->Destroy();
    return self;
}
