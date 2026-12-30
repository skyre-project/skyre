#include "types/GASMatrixObject.h"
// name: GASMatrixCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (constructor called from ActionScript: makes or takes the Matrix object and sets up to six members)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da31a0: resolve/create node at a1->0x10, bind up to six named children, release node.
#include <stddef.h>

namespace {
// Struct_Slot_v7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Slot_v7 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_Slot_v35: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Slot_v35 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140da31a0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da31a0_unkF0 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140da31a0_unkF0) == 0x528, "Struct_140da31a0_unkF0 layout");
}

namespace {
// Struct_140da31a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da31a0_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da31a0_v4) == 0x28, "Struct_140da31a0_v4 layout");
}

namespace {
// Struct_140da31a0_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140da31a0_a1::unk30; class not known)
struct Struct_140da31a0_a1_unk30 {
    unsigned char _pad_0[0xF0];
    Struct_140da31a0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140da31a0_a1_unk30) == 0xF8, "Struct_140da31a0_a1_unk30 layout");
}

namespace {
// Struct_140da31a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da31a0_a1 {
    unsigned char _pad_0[0x8];
    void* result;                        // 08  src: GUESS (medium)
    void* thisObject;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140da31a0_a1_unk30* environment;   // 30  src: GUESS (medium)
    int argCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da31a0_a1) == 0x40, "Struct_140da31a0_a1 layout");
}

struct Obj;

extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void** GASMatrixObject_ctor(void** self, char* environment);  // 140da25b0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
__forceinline void Slot(char* a1, char* v4, char** v7, int k, const char* s, size_t len) {
    char* v8 = GASFnCall_Arg(a1, k);
    char* v9 = *v7;
    char v34 = 0;
    unsigned long long* v35 = GASStringManager_CreateConstStringNode(((Struct_Slot_v7*)v9)->unk4F8, s, len, 0);
    ++((Struct_Slot_v35*)v35)->unk10;
    (*(void (**)(void*, char**, unsigned long long**, char*, char*))(*(char**)&((GASMatrixObject*)v4)->objectInterface + 0x50))(
        (char*)&((GASMatrixObject*)v4)->objectInterface, v7, &v35, v8, &v34);
    if ((((Struct_Slot_v35*)v35)->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)v35);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da31a0(Struct_140da31a0_a1* object /* src: GUESS (low) */) {
    char* unk10 = (char*)object->thisObject;
    Struct_140da31a0_v4* matrixObject;
    if (unk10 && (*(unsigned (**)(char*))(*(char**)unk10 + 0x10))(unk10) == 0xF &&
        !(*(unsigned char (**)(char*))(*(char**)unk10 + 0x80))(unk10)) {
        matrixObject = (Struct_140da31a0_v4*)(unk10 - 0x20);
        if (!unk10)
            matrixObject = 0;
        if (matrixObject)
            matrixObject->refCountBits = (matrixObject->refCountBits + 1) & 0x8FFFFFFF;
    } else {
        char* unk520 = object->environment->unkF0->unk520;
        void* matrixMemory = (*(void* (**)(void*, int))(*(char**)unk520 + 0x50))(unk520, 0x68);
        if (matrixMemory)
            matrixObject = (Struct_140da31a0_v4*)GASMatrixObject_ctor((void**)matrixMemory, (char*)object->environment);
        else
            matrixObject = 0;
    }
    GASValue_SetAsObject((char*)object->result, (char*)matrixObject);
    if (object->argCount > 0) {
        char** unkF0 = (char**)&object->environment->unkF0;
        Slot((char*)object, (char*)matrixObject, unkF0, 0, "a", 1);
        if (object->argCount > 1) {
            Slot((char*)object, (char*)matrixObject, unkF0, 1, "b", 1);
            if (object->argCount > 2) {
                Slot((char*)object, (char*)matrixObject, unkF0, 2, "c", 1);
                if (object->argCount > 3) {
                    Slot((char*)object, (char*)matrixObject, unkF0, 3, "d", 1);
                    if (object->argCount > 4) {
                        Slot((char*)object, (char*)matrixObject, unkF0, 4, "tx", 2);
                        if (object->argCount > 5) {
                            Slot((char*)object, (char*)matrixObject, unkF0, 5, "ty", 2);
                        }
                    }
                }
            }
        }
    }
    if (matrixObject) {
        int refCountBits = matrixObject->refCountBits;
        if (refCountBits & 0x3FFFFFF) {
            matrixObject->refCountBits = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)matrixObject);
        }
    }
}
