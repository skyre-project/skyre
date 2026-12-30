// name: GASGlobalContext::GetActualPrototype  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.849, 3 matched callees agree; declared GASObject * GASGlobalContext::GetActualPrototype(GASEnvironment *,GASBuiltinType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d27540: looks up a node by key, walks two vtable-dispatched child lookups, and returns the refcounted result (ownership transferred).
#include "types/GRefCountBaseGC_323.h"
#include "types/GASObject.h"
#include <windows.h>

namespace {
// Struct_140d27540_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d27540_self_h {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140d27540_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d27540_self_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d27540_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d27540_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d27540_unk20) == 0x60, "Struct_140d27540_unk20 layout");
}

namespace {
// Struct_140d27540_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASGlobalContext, field names from there)
struct Struct_140d27540_a1 {
    unsigned char _pad_0[0x278];
    unsigned char prototypeName[0x2D8];        // 278  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pGlobal;                       // 550
};
static_assert(sizeof(Struct_140d27540_a1) == 0x558, "Struct_140d27540_a1 layout");
}

namespace {
// Struct_140d27540_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d27540_v11 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d27540_v11) == 0x14, "Struct_140d27540_v11 layout");
}

namespace {
// Struct_140d27540_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d27540_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d27540_v7) == 0x14, "Struct_140d27540_v7 layout");
}

namespace {
// Struct_140d27540_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d27540_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0xC];
    Struct_140d27540_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140d27540_v9) == 0x28, "Struct_140d27540_v9 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

namespace {
__forceinline void rel_ref(char* p) {
    int x = ((GRefCountBaseGC_323*)p)->RefCount;
    if (x & 0x3ffffff) {
        ((GRefCountBaseGC_323*)p)->RefCount = x - 1;
        GRefCountBaseGC_323_ReleaseInternal(p);
    }
}
}

extern "C" GASObject* sub_140d27540(Struct_140d27540_a1* self, long long* environment, unsigned int type) {
    long long savedType = (int)type;
    Struct_140d27540_v7* prototype = (Struct_140d27540_v7*)GASGlobalContext_GetPrototype((char*)self, type);
    if (prototype)
        prototype->unk10 = (prototype->unk10 + 1) & 0x8fffffff;
    char* scopeInterface = self->pGlobal + 0x20;
    alignas(8) unsigned char flag_ff[0x20];  // frame_fix: retail frame object v17 (flag), class 20
    typedef unsigned char flag_ff_t;
    flag_ff_t& flag = *reinterpret_cast<flag_ff_t*>(flag_ff + 0x0);
    flag = 0;
    if ((*(unsigned char (**)(char*, long long*, char*, unsigned char*))(*(char**)scopeInterface + 0x58))(
            scopeInterface, environment + 0x1E, (char*)&((Struct_140d27540_self_el*)((Struct_140d27540_self_h*)self)->unk10)[savedType], &flag)) {
        Struct_140d27540_v9* constructor = (Struct_140d27540_v9*)GASValue_ToObject((char*)&flag, environment);
        char* heldConstructor = (char*)constructor;
        if (constructor) {
            constructor->unk10 = (constructor->unk10 + 1) & 0x8fffffff;
            if ((*(unsigned char (**)(char*, long long*, char*, unsigned char*))(constructor->unk20)->unk58)(
                    (char*)&constructor->unk20, environment + 0x1E, (char*)&self->prototypeName, &flag)) {
                Struct_140d27540_v11* prototypeObject = (Struct_140d27540_v11*)GASValue_ToObject((char*)&flag, environment);
                char* prototypePointer = (char*)prototypeObject;
                if (prototypeObject)
                    prototypeObject->unk10 = (prototypeObject->unk10 + 1) & 0x8fffffff;
                if (prototype)
                    rel_ref((char*)prototype);
                prototype = (Struct_140d27540_v7*)prototypePointer;
            }
            rel_ref(heldConstructor);
        }
    }
    GASValue_dtor((char*)&flag);
    if (prototype)
        rel_ref((char*)prototype);
    return (GASObject*)prototype;
}
