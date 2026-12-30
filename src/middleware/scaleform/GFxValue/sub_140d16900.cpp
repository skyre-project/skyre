// name: InvokeContext::Cleanup  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.700, 4 matched callees agree; declared void InvokeContext::Cleanup(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d0c870.h"
#include <string.h>

namespace {
// Struct_140d16900_unk188_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d16900_unk188_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d16900_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16900_v1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16900_v1) == 0x28, "Struct_140d16900_v1 layout");
}

namespace {
// Struct_140d16900_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16900_result {
    unsigned char _pad_0[0xCB];
    unsigned char registerCount;  // CB  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16900_result) == 0xCC, "Struct_140d16900_result layout");
}

namespace {
// Struct_140d16900_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16900_v15 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16900_v15) == 0x14, "Struct_140d16900_v15 layout");
}

namespace {
// Struct_140d16900_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16900_p {
    unsigned char _pad_0[0xC8];
    unsigned char functionFlags;  // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x1];
    unsigned char execType;  // CA  src: GUESS (medium)
    unsigned char _pad_CB[0x5];
};
static_assert(sizeof(Struct_140d16900_p) == 0xD0, "Struct_140d16900_p layout");
}

namespace {
// Struct_140d16900_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d16900_self::unk00; class not known)
struct Struct_140d16900_self_unk00 {
    unsigned char _pad_0[0xCA];
    unsigned char unkCA;  // CA
};
static_assert(sizeof(Struct_140d16900_self_unk00) == 0xCB, "Struct_140d16900_self_unk00 layout");
}

namespace {
// Struct_140d16900_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d16900_self::unk08; class not known)
struct Struct_140d16900_self_unk08 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
    unsigned long long unkD8;           // D8
};
static_assert(sizeof(Struct_140d16900_self_unk08) == 0xE0, "Struct_140d16900_self_unk08 layout");
}

namespace {
// Struct_140d16900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16900_self {
    Struct_140d16900_self_unk00* actionBuffer;  // 00  src: GUESS (low)
    Struct_140d16900_self_unk08* frame;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x30];
    void* thisObject;                        // 40  src: GUESS (medium)
    void* funcRef;                        // 48  src: GUESS (low)
    unsigned int savedFrameCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140d16900_self) == 0x58, "Struct_140d16900_self layout");
}
// sub_140d16900: flag-gated resets on this->+0x40 / +0x48 / +0x50, array zero-fill, refcount release.
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void EmptyFunction_2d5b0();  // 140d2d5b0
extern "C" void GASSuperObject_ResetAltProto(char* a);  // 140d17660
extern "C" void GASEnvironment_SetLocal(Struct_140d0c870* a, unsigned long long off, void* out);  // 140d2e140
extern "C" unsigned long long PagedStack_PopPage(char* a);  // 140d17220
extern "C" void GArrayData_GPtr_Resize_177d0(char* a, char* b, unsigned long long);  // 140d177d0
extern "C" void GArrayDataBase_GASValue_Resize_17710(char* a, unsigned long long n);  // 140d17710

extern "C" unsigned long long sub_140d16900(Struct_140d16900_self* self) {
    Struct_140d16900_v1* unk40 = (Struct_140d16900_v1*)self->thisObject;
    char* thisInterface = unk40 ? (char*)&unk40->objectInterface : 0;
    if (thisInterface && (*(unsigned char (**)(void*))(*(char**)thisInterface + 0x78))(thisInterface))
        GASSuperObject_ResetAltProto(thisInterface - 0x20);

    Struct_140d16900_p* p = (Struct_140d16900_p*)self->actionBuffer;
    if (p->execType != 2 || (p->functionFlags & 2) == 0) {
        Struct_140d0c870* unk08 = (Struct_140d0c870*)self->frame;
        unsigned char buf = 0;
        GASEnvironment_SetLocal(unk08, (unsigned long long)unk08->unkF0 + 0x1f8, &buf);
        GASValue_dtor((char*)&buf);
        p = (Struct_140d16900_p*)self->actionBuffer;
    }
    if (p->execType != 2 || (p->functionFlags & 0x20) == 0) {
        Struct_140d0c870* unk08 = (Struct_140d0c870*)self->frame;
        unsigned char buf = 0;
        GASEnvironment_SetLocal(unk08, (unsigned long long)unk08->unkF0 + 0x200, &buf);
        GASValue_dtor((char*)&buf);
    }
    if (self->funcRef)
        EmptyFunction_2d5b0();

    Struct_140d0c870* object = (Struct_140d0c870*)self->frame;
    unsigned long long unk50 = self->savedFrameCount;
    unsigned long long unk190 = object->unk190;
    GArrayData_GPtr_Resize_177d0((char*)&object->localFrames, (char*)&object->localFrames, (unsigned int)unk50);
    if (unk50 > unk190) {
        char* destination = (char*)&((Struct_140d16900_unk188_el*)object->localFrames)[unk190];
        unsigned long long grownBy = unk50 - unk190;
        if (grownBy)
            memset(destination, 0, 8 * grownBy);
    }

    Struct_140d16900_result* result = (Struct_140d16900_result*)self->actionBuffer;
    if (self->actionBuffer->unkCA == 2)
        GArrayDataBase_GASValue_Resize_17710((char*)&self->frame->unkD0,
                                             self->frame->unkD8 - result->registerCount);

    Struct_140d0c870* localFrame = (Struct_140d0c870*)self->frame;
    if (localFrame) {
        char* unk100 = (char*)localFrame->stackTop;
        Struct_140d16900_v15* scriptObject = (Struct_140d16900_v15*)*(char**)unk100;
        if (scriptObject) {
            unsigned int unk10 = scriptObject->refCount;
            if (unk10 & 0x3ffffff) {
                scriptObject->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)scriptObject);
                unk100 = (char*)localFrame->stackTop;
            }
        }
        result = (Struct_140d16900_result*)(unk100 - 8);
        localFrame->stackTop = result;
        if ((unsigned long long)result < localFrame->unk108)
            return PagedStack_PopPage((char*)&localFrame->stackTop);
    }
    return (unsigned long long)result;
}
