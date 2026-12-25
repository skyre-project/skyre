// name: NiBillboardNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f02dc0: returns sub_140ee17b0((NiNode*)a, (NiObject*)b) && low 3 bits of byte +0x128 equal in a and b
#include "types/NiNode.h"
#include "types/NiBillboardNode.h"
#include "types/NiObject.h"

extern "C" bool sub_140f02dc0(NiBillboardNode* self, NiObject* object) {
    return self->NiNode::IsEqual(object) && ((((unsigned char)((char*)self)[0x128]) ^ ((unsigned char)((char*)object)[0x128])) & 7) == 0;
}
