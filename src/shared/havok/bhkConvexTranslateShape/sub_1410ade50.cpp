// Sets TLS tag word to 0x35, releases a1->[0x10]->[0x30]->[0x10] refcounted object, restores tag, returns old tag.
// name: bhkConvexTranslateShape::ReleaseHeldRef  // src: GUESS (confidence: low) (releases refcounted object via release slot)
#include <windows.h>
#include <intrin.h>
#include "types/bhkConvexTranslateShape.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ade50_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ade50_holder {
    unsigned char _pad_0[0x10];
    void* refCountObj;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    void* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ade50_holder) == 0x38, "Struct_1410ade50_holder layout");
}

extern "C" unsigned int DAT_14369a278;

namespace {
__forceinline unsigned int* TagSlot() {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* base = *(char**)(tls + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    return (unsigned int*)(base + 0x768);
}

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope(unsigned int v /* src: GUESS (medium) */) : slot(TagSlot()), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned int sub_1410ade50(bhkConvexTranslateShape* self /* src: GUESS (medium) */) {
    TagScope tag(0x35);  // src: GUESS (medium)
    Struct_1410ade50_holder* holder = (Struct_1410ade50_holder*)self->referencedObject;  // referencedObject (src: GUESS (low))
    if (holder) {
        holder = (Struct_1410ade50_holder*)holder->childShape;
        if (holder) {
            NiRefObject* refCountObj = (NiRefObject*)holder->refCountObj;  // src: GUESS (low)
            if (refCountObj) {
                // Last reference: run the object's release slot.
                if (_InterlockedExchangeAdd((volatile long*)&refCountObj->_refCount, -1) == 1)
                    refCountObj->DeleteThis();
            }
        }
    }
    return tag.old;
}
