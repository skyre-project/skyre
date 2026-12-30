// name: GFxMovieRoot::ASValue2GFxValue  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.467, 7 matched callees agree; declared void GFxMovieRoot::ASValue2GFxValue(GASEnvironment *,GASValue const &,GFxValue *)const)
// sub_140cf3700: convert an ActionScript value (a3, with its context a2) into the GFx value record a4
#include "types/GMemoryHeap.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxValue.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cf3700_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf3700_str {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf3700_str) == 0x14, "Struct_140cf3700_str layout");
}

namespace {
// Struct_140cf3700_o2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf3700_o2 {
    unsigned char _pad_0[0x20];
    void* objectInterfaceVtable;  // 20  src: GUESS (low)
    unsigned char _pad_28[0xA8];
    char* characterHandle;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf3700_o2) == 0xD8, "Struct_140cf3700_o2 layout");
}

namespace {
// Struct_140cf3700_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf3700_node {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf3700_node) == 0x14, "Struct_140cf3700_node layout");
}

namespace {
// Struct_140cf3700_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf3700_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* stringNode;                        // 10  src: GUESS (medium)
    unsigned char wideText[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf3700_obj) == 0x20, "Struct_140cf3700_obj layout");
}

extern "C" void GFxValue_ReleaseManagedValue(GFxValue* val);  // 140cf6e60
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* owner, char* val, void* obj);  // 140cf6830
extern "C" bool GASValue_ToBool(const unsigned char* src, void* ctx);  // 140d0dde0
extern "C" double GASValue_ToNumber(const unsigned char* src, void* ctx);  // 140d0e090
extern "C" void GASValue_ToStringImpl(const unsigned char* src, char** out, void* ctx, unsigned flags, char zero);  // 140d0ead0
extern "C" unsigned long long GASString_GetLength(char** str);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(char* node);  // 140d0a7e0
extern "C" void GUTF8Util_DecodeString(char* dst, const char* src, long long);  // 140d04c20
extern "C" void RefCountImpl_Release(char* obj);  // 140cf3250
extern "C" char* GASValue_ToObjectInterface(const unsigned char* src, void* ctx);  // 140d0e5f0
extern "C" char* GASObjectInterface_ToASObject_14790(char* obj);  // 140d14790
extern "C" char* GASObjectInterface_ToASCharacter_14730(char* obj);  // 140d14730
extern "C" char* GFxASCharacter_CreateCharacterHandle(char* obj);  // 140d31c90
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a235b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf3700(GFxMovieRoot* root /* src: GUESS (low) */, GASEnvironment* env /* src: GUESS (medium) */, const GASValue* source /* src: GUESS (medium) */, GFxValue* tag /* src: GUESS (medium) */) {
    unsigned type = tag->Type;
    int tagKind = 6;
    int kind;
    if ((signed char)type >= 0) {
        switch ((const unsigned char)source->T) {
        case 0:
        case 10:
            kind = 0;
            break;
        case 1:
            kind = 1;
            break;
        case 2:
            kind = 2;
            break;
        case 3:
        case 4:
            kind = 3;
            break;
        case 6:
        case 8:
            kind = 6;
            break;
        case 7:
            kind = 8;
            break;
        default:
            kind = 4;
            break;
        }
    } else {
        kind = type & 0xF;
    }
    if ((type >> 6) & 1)
        GFxValue_ReleaseManagedValue(tag);

    switch (kind) {
    case 0:
    case 1:
        tag->Type = kind;
        break;
    case 2:
        tag->Type = 2;
        *(unsigned char*)((char*)tag + offsetof(GFxValue, Value)) = GASValue_ToBool((const unsigned char*)source, env);
        break;
    case 3:
        tag->Type = 3;
        *(double*)&tag->Value = GASValue_ToNumber((const unsigned char*)source, env);
        break;
    case 4: {
        Struct_140cf3700_str* str;
        GASValue_ToStringImpl((const unsigned char*)source, (char**)&str, env, 0xFFFFFFFFu, 0);
        char* s = (char*)str;
        *(char**)&tag->Value = s;
        tag->Type = 0x44;
        tag->pObjectInterface = root->pObjectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(root->pObjectInterface, (char*)tag, s);
        if (--str->refCount == 0)
            GASStringNode_ReleaseNode((char*)str);
        break;
    }
    case 5: {
        Struct_140cf3700_str* str;
        GASValue_ToStringImpl((const unsigned char*)source, (char**)&str, env, 0xFFFFFFFFu, 0);
        Struct_140cf3700_node* node = (Struct_140cf3700_node*)str;
        unsigned len = (unsigned)GASString_GetLength((char**)&str) + 1;
        void** heap = (void**)root->pHeap;
        Struct_140cf3700_obj* obj = (Struct_140cf3700_obj*)(char*)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 2ull * len + 0x1F, 0);
        tag->Type = 0x45;
        obj->vtbl = GRefCountImplCore_vftable;
        obj->stringNode = node;
        _ReadWriteBarrier();
        obj->vtbl = DAT_141a235b0;
        obj->refCount = 1;
        ++node->refCount;
        char* copy = (char*)&obj->wideText;
        GUTF8Util_DecodeString(copy, *(char**)obj->stringNode, len);
        *(char**)&tag->Value = copy;
        tag->pObjectInterface = root->pObjectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(root->pObjectInterface, (char*)tag, copy);
        RefCountImpl_Release((char*)obj);
        if (--str->refCount == 0)
            GASStringNode_ReleaseNode((char*)str);
        break;
    }
    case 6: {
        char* o = GASValue_ToObjectInterface((const unsigned char*)source, env);
        unsigned t = ((unsigned (*)(char*))(*(void***)o)[2])(o);
        if (t - 6 <= 0x26) {
            Struct_140cf3700_o2* o2 = (Struct_140cf3700_o2*)GASObjectInterface_ToASObject_14790(o);
            if (((int (*)(char*))((void**)o2->objectInterfaceVtable)[2])((char*)&o2->objectInterfaceVtable) == 7)
                tagKind = 7;
        }
        *(char**)&tag->Value = o;
        tag->Type = tagKind | 0x40;
        tag->pObjectInterface = root->pObjectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(root->pObjectInterface, (char*)tag, o);
        break;
    }
    case 8: {
        char* o = GASValue_ToObjectInterface((const unsigned char*)source, env);
        Struct_140cf3700_o2* o2 = (Struct_140cf3700_o2*)GASObjectInterface_ToASCharacter_14730(o);
        tag->Type = 0x48;
        char* fn = o2->characterHandle;
        if (!fn)
            fn = GFxASCharacter_CreateCharacterHandle((char*)o2);
        *(char**)&tag->Value = fn;
        tag->pObjectInterface = root->pObjectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(root->pObjectInterface, (char*)tag, fn);
        break;
    }
    default:
        return;
    }
}
