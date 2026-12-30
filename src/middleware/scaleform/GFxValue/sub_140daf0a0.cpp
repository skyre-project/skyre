// name: GFxObject_GetPointProperties  // src: SCALEFORM_SDK (similar code, object vote 0.880; declared void GFxObject_GetPointProperties(GASEnvironment *,GASObject *,GASValue * const))
// sub_140daf0a0: two vtable dispatches on a2+0x20 (first void, then tail-returned)
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140daf0a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf0a0_a3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140daf0a0_a3) == 0x28, "Struct_140daf0a0_a3 layout");
}
extern "C" long long sub_140daf0a0(GASEnvironment* environment /* src: GUESS (medium) */, GASObject* targetObject /* src: GUESS (medium) */, Struct_140daf0a0_a3* outputPair /* src: GUESS (medium) */) {
    char* p = (char*)&targetObject->objectInterfaceVtable;
    char** slot = (char**)&environment->StringContext_pContext;
    (*(void (**)(void*, void*, void*, void*))(*(char**)p + 0x58))(p, slot, *slot + 0x418, outputPair);
    return (*(long long (**)(void*, void*, void*, void*))(*(char**)p + 0x58))(p, slot, *slot + 0x420, &outputPair->unk20);
}
