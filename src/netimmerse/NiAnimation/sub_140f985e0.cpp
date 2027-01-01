// name: NiTextKey::CreateCopy  // src: GUESS (confidence: medium) (allocates 0x10 record, copies key at +0, assigns BSFixedString at +8 from source)
// sub_140f985e0: allocate 0x10-byte record, copy int key from a1, init +8 member via sub_140eb11e0
#include "types/MemoryManager.h"

namespace {
// Struct_140f985e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f985e0_src {
    int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f985e0_src) == 0x10, "Struct_140f985e0_src layout");
}

namespace {
// Struct_140f985e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f985e0_record {
    int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f985e0_record) == 0x10, "Struct_140f985e0_record layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace made {
namespace {
struct Struct_140f985e0_record : NewObject<0x10> {
    __forceinline Struct_140f985e0_record() {
        ::Struct_140f985e0_record* record = (::Struct_140f985e0_record*)this;  // src: GUESS (medium)
        record->name = 0;
    }
};
}
}  // namespace made

extern "C" void* sub_140f985e0(Struct_140f985e0_src* src /* src: GUESS (medium) */) throw(...) {
    Struct_140f985e0_record* record = (Struct_140f985e0_record*)new made::Struct_140f985e0_record;
    // copy the int key and construct the member at +8 from the source's member
    record->key = src->key;
    BSFixedString_assign_b11e0(&record->name, &src->name);  // src: GUESS (low)
    return record;  // src: GUESS (low)
}
