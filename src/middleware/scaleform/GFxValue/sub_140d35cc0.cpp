// name: GFxASCharacter::InstanceOf  // src: SCALEFORM_SDK (matching code (stage gap, score 0.910))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35cc0: fetch object via vfunc +0x200 (this-0x98), bump refcount, call vfunc +0x90 with (obj+0x20,a2,a3,a4), release and return result byte.

namespace {
// Struct_140d35cc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d35cc0_unk20 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d35cc0_unk20) == 0x98, "Struct_140d35cc0_unk20 layout");
}

namespace {
// Struct_140d35cc0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d35cc0_result {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d35cc0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35cc0_result) == 0x28, "Struct_140d35cc0_result layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" unsigned char sub_140d35cc0(char* self, char* environment, char* prototype, unsigned char inclInterfaces) {
    char* obj = self - 0x98;
    Struct_140d35cc0_result* result = (Struct_140d35cc0_result*)(*(char* (**)(char*))(*(char**)obj + 0x200))(obj);
    Struct_140d35cc0_result* scriptObject = result;
    if (result) {
        result->refCount = (result->refCount + 1) & 0x8FFFFFFF;
        unsigned char isInstance = (*(unsigned char (**)(char*, char*, char*, unsigned char))(result->objectInterface)->unk90)(
            (char*)&result->objectInterface, environment, prototype, inclInterfaces);
        unsigned unk10 = scriptObject->refCount;
        unsigned char savedIsInstance = isInstance;
        if ((unk10 & 0x3FFFFFF) != 0) {
            scriptObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)scriptObject);
        }
        return savedIsInstance;
    }
    return 0;
}
