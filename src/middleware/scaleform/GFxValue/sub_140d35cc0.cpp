// name: GFxASCharacter::InstanceOf  // src: SCALEFORM_SDK (matching code (stage gap, score 0.910))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35cc0: fetch object via vfunc +0x200 (this-0x98), bump refcount, call vfunc +0x90 with (obj+0x20,a2,a3,a4), release and return result byte.
#include "types/GASObject.h"

namespace {
// Struct_140d35cc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d35cc0_unk20 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d35cc0_unk20) == 0x98, "Struct_140d35cc0_unk20 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" unsigned char sub_140d35cc0(char* self, char* environment, char* prototype, unsigned char inclInterfaces) {
    char* obj = self - 0x98;
    GASObject* result = (GASObject*)(*(char* (**)(char*))(*(char**)obj + 0x200))(obj);
    GASObject* scriptObject = result;
    if (result) {
        result->RefCount = (result->RefCount + 1) & 0x8FFFFFFF;
        unsigned char isInstance = (*(unsigned char (**)(char*, char*, char*, unsigned char))(((Struct_140d35cc0_unk20 *)result->objectInterfaceVtable))->unk90)(
            (char*)&result->objectInterfaceVtable, environment, prototype, inclInterfaces);
        unsigned unk10 = scriptObject->RefCount;
        unsigned char savedIsInstance = isInstance;
        if ((unk10 & 0x3FFFFFF) != 0) {
            scriptObject->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)scriptObject);
        }
        return savedIsInstance;
    }
    return 0;
}
