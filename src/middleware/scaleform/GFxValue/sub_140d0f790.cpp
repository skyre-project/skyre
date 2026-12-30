// name: GASObjectProto::Watch  // src: SCALEFORM_SDK (similar code, object vote 0.855, 7 matched callees agree; declared static void GASObjectProto::Watch(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f790: dispatch on a1->count, fill out-pair via df40/ead0, call vfunc, release refs; returns flag byte.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d0f6e0.h"

namespace {
// Struct_140d0f790_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f790_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f790_v14) == 0x14, "Struct_140d0f790_v14 layout");
}

namespace {
// Struct_140d0f790_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f790_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f790_v16) == 0x14, "Struct_140d0f790_v16 layout");
}

namespace {
// Struct_140d0f790_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f790_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f790_v23) == 0x14, "Struct_140d0f790_v23 layout");
}
struct Obj;
struct Pair {
    long long a;
    long long b;
    unsigned char f;
};
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d0f790(GASFnCall* fnCall) {
    char secondHeld;
    if (fnCall->NArgs >= 2) {
        Pair pr;
        char* handlerSlot = GASFnCall_Arg((char*)fnCall, 1);
        GASValue_ToFunction(handlerSlot, &pr.a, fnCall->Env);
        if (pr.a) {
            unsigned char buffer[48];
            buffer[0] = 0;
            if (fnCall->NArgs >= 3) {
                char* valueSlot = GASFnCall_Arg((char*)fnCall, 2);
                GASValue_assign(buffer, (unsigned char*)valueSlot);
            }
            long long environment = (long long)fnCall->Env;
            char* nameSlot = GASFnCall_Arg((char*)fnCall, 0);
            Struct_140d0f790_v23* nameNode;
            GASValue_ToStringImpl(nameSlot, (long long*)&nameNode, environment, -1, 0);
            void* obj = fnCall->ThisPtr;
            char resultValueAgain = (*(char (**)(void*, long long, long long*, long long*, unsigned char*))(*(char**)obj + 0x98))(
                obj, (long long)fnCall->Env + 0xF0, (long long*)&nameNode, &pr.a, buffer);
            Struct_140d0f6e0* result = (Struct_140d0f6e0*)fnCall->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->boolValue = resultValueAgain;
            result->valueType = 2;
            if (--nameNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)nameNode);
            GASValue_dtor((char*)buffer);
        } else {
            Struct_140d0f6e0* result = (Struct_140d0f6e0*)fnCall->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->valueType = 2;
            result->boolValue = 0;
        }
        secondHeld = pr.f;
        if ((pr.f & 2) == 0) {
            Struct_140d0f790_v14* object = (Struct_140d0f790_v14*)pr.a;
            if (object) {
                int unk10 = object->refCount;
                if (unk10 & 0x3FFFFFF) {
                    object->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    secondHeld = pr.f;
                }
            }
        }
        pr.a = 0;
        if ((secondHeld & 1) == 0) {
            Struct_140d0f790_v16* object = (Struct_140d0f790_v16*)pr.b;
            if (object) {
                int t = object->refCount;
                if (t & 0x3FFFFFF) {
                    object->refCount = t - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
        }
        return secondHeld;
    }
    GASValue* resultSlot = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultSlot);
    resultSlot->T = 2;
    *(uint8_t*)&resultSlot->payload = 0;
    return secondHeld;
}
