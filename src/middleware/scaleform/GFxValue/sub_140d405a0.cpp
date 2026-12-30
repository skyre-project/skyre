// name: GPtr<GFxCharacterHandle>::operator=  // src: GUESS (confidence: medium) (adds a reference to the new handle and drops the old one, which goes when nobody has it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d405a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d405a0_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d405a0_v5) == 0x10, "Struct_140d405a0_v5 layout");
}

namespace {
// Struct_140d405a0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d405a0_v2 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d405a0_v2) == 0x10, "Struct_140d405a0_v2 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** sub_140d405a0(void** a1, void** out);
extern "C" void** sub_140d405a0(void** pointer /* src: GUESS (low) */, void** out /* src: GUESS (medium) */) {
    Struct_140d405a0_v2* object = (Struct_140d405a0_v2*)*pointer;
    if (object) {
        Struct_140d405a0_v5* unk08 = (Struct_140d405a0_v5*)object->character;
        if (unk08) {
            int newRefCount = unk08->refCount + 1;
            *out = unk08;
            unk08->refCount = newRefCount;
            return out;
        }
        if (--object->refCount == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, object);
        }
        *pointer = 0;
        *out = 0;
        return out;
    }
    *out = 0;
    return out;
}
