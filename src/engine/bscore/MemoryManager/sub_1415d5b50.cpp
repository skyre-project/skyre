// name: BSSharedStringRef::BSSharedStringRef  // src: GUESS (confidence: low) (constructor: refcounted pointer at self[0], BSString-style length/capacity at self[6]/self[7], two f)
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d5b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d5b50_self {
    long long ref;                    // 00  src: GUESS (low)
    float floatA;                        // 08  src: GUESS (low)
    float floatB;                        // 0C  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char name;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    long long nameLength;                    // 30  src: GUESS (medium)
    long long nameCapacity;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d5b50_self) == 0x40, "Struct_1415d5b50_self layout");
}
// Constructs a string-holder from a shared-ref pointer, a C string (or default), and two floats.
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];

extern "C" long long* sub_1415d5b50(Struct_1415d5b50_self* self, const char* cstr /* src: GUESS (medium) */, s64* sharedRef /* src: GUESS (medium) */, float floatA /* src: GUESS (low) */, float floatB /* src: GUESS (low) */) {
    try {
        self->ref = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->nameLength = 0;
        self->nameCapacity = 0xF;
        self->name = 0;
        self->floatA = floatA;
        self->floatB = floatB;
        // take a reference on the incoming shared ref before dropping the old one
        if (*sharedRef)
            _InterlockedExchangeAdd((volatile long*)(*sharedRef + 8), 1);
        long long oldRef = self->ref;  // src: GUESS (medium) previous held pointer
        // drop the previous reference; release the object when the count reaches zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1 && oldRef)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        self->ref = *sharedRef;
        const char* src;  // src: GUESS (medium)
        u64 len;  // src: GUESS (medium) string length
        if (cstr) {
            len = 0xFFFFFFFFFFFFFFFFull;
            do {
                ++len;
            } while (cstr[len]);
            src = cstr;
        } else {
            len = 0;
            src = str_Empty_19;
        }
        std_string_assign_0d1b0(&self->name, src, len);
        long long copyRef = *sharedRef;  // src: GUESS (medium)
        // balance the temporary reference taken above
        if (copyRef && _InterlockedExchangeAdd((volatile long*)(copyRef + 8), -1) == 1 && copyRef)
            ((PolymorphicObject*)copyRef)->DeletingDtor(1);
    } catch (...) {
        throw;
    }
    return (long long*)self;
}
