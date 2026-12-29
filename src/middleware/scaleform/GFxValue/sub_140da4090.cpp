// name: GASColorTransformProto::ToString  // src: LE_MAP (GASColorTransformProto::ToString, matched by unique string ", greenMultiplier=")
// sub_140da4090: the ActionScript ColorTransform.toString method: converts the eight multipliers and offsets of the
// object's colour transform to strings, joins them as "(redMultiplier=..., ..., alphaOffset=...)" and returns that string.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_140da4090_stringNode: a GASString node; src: SHAPE (data pointer at 0, reference count at 0x10)
struct Struct_140da4090_stringNode {
    const char* data;  // 00  // src: GUESS (confidence: high) (appended as the text of the string)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  // src: GUESS (confidence: high) (counted up and down, released at zero)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140da4090_stringNode) == 0x18, "Struct_140da4090_stringNode layout");
static_assert(offsetof(Struct_140da4090_stringNode, refCount) == 0x10, "refCount");

// Struct_140da4090_value: a GASValue as this function uses it; src: SHAPE (type byte at 0, payload at 8)
struct Struct_140da4090_value {
    unsigned char type;  // 00  // src: GUESS (confidence: high) (3 = number, 5 = string; >= 5 holds references)
    unsigned char _pad_1[0x7];
    union {
        double number;                        // 08  // src: GUESS (confidence: high)
        Struct_140da4090_stringNode* string;  // 08  // src: GUESS (confidence: high)
    };
};
static_assert(sizeof(Struct_140da4090_value) == 0x10, "Struct_140da4090_value layout");
static_assert(offsetof(Struct_140da4090_value, number) == 0x8, "number");

// Struct_140da4090_globals: src: SHAPE (holds the string manager at 0x4F8)
struct Struct_140da4090_globals {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  // src: GUESS (confidence: medium) (creates the result string node)
};
static_assert(offsetof(Struct_140da4090_globals, stringManager) == 0x4F8, "stringManager");

// Struct_140da4090_env: the GASEnvironment; src: SHAPE
struct Struct_140da4090_env {
    unsigned char _pad_0[0xF0];
    Struct_140da4090_globals* globals;  // F0  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_140da4090_env, globals) == 0xF0, "globals");

// Struct_140da4090_fnCall: the GASFnCall argument; src: SHAPE
struct Struct_140da4090_fnCall {
    unsigned char _pad_0[0x8];
    Struct_140da4090_value* result;     // 08  // src: GUESS (confidence: high)
    void* thisPtr;                      // 10  // src: GUESS (confidence: high) (object interface of the ColorTransform)
    unsigned char _pad_18[0x18];
    Struct_140da4090_env* env;  // 30  // src: GUESS (confidence: high)
};
static_assert(offsetof(Struct_140da4090_fnCall, result) == 0x8, "result");
static_assert(offsetof(Struct_140da4090_fnCall, thisPtr) == 0x10, "thisPtr");
static_assert(offsetof(Struct_140da4090_fnCall, env) == 0x30, "env");

// Struct_140da4090_colorTransform: the ColorTransform object; src: SHAPE (interface at 0x20, Cxform at 0x68)
struct Struct_140da4090_colorTransform {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x48];  // 20  // src: GUESS (confidence: medium) (what thisPtr points at)
    float cxform[4][2];                   // 68  // src: GUESS (confidence: high) (r,g,b,a rows of multiplier, offset)
};
static_assert(offsetof(Struct_140da4090_colorTransform, objectInterface) == 0x20, "objectInterface");
static_assert(offsetof(Struct_140da4090_colorTransform, cxform) == 0x68, "cxform");

// Struct_140da4090_stringBuffer: Scaleform::StringBuffer; src: SHAPE (data at 0, size at 8)
struct Struct_140da4090_stringBuffer {
    char* data;                         // 00
    unsigned long long size;            // 08
    unsigned char _pad_10[0x20];
};
static_assert(sizeof(Struct_140da4090_stringBuffer) == 0x30, "Struct_140da4090_stringBuffer layout");
}

extern "C" bool GASFnCall_CheckThisPtr(void* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(void* fn, const char* className, long long a3, long long a4);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(void* value, void* out, void* env, int base, char flag);  // 140d0ead0
extern "C" void GASValue_dtor(void* value);  // 140d0be30
extern "C" void GStringBuffer_ctor_fcaa0(void* buffer, void* heap);  // 140cfcaa0
extern "C" void Scaleform_StringBuffer_AppendString(void* buffer, const char* s, unsigned long long len);  // 140cfdf30
extern "C" Struct_140da4090_stringNode* GASStringManager_CreateStringNode_0a130(void* manager, const char* data, unsigned long long size);  // 140d0a130
extern "C" void GASValue_DropRefs(void* value);  // 140d0cd70
extern "C" void GASStringNode_ReleaseNode(void* node);  // 140d0a7e0
extern "C" void sub_140cfd1d0(void* buffer);

extern "C" void* DAT_143275ae0;  // global heap
extern "C" const char DAT_141a2d4f8[];  // "ColorTransform"
extern "C" const char DAT_141a31700[];  // "(redMultiplier="
extern "C" const char DAT_141a31710[];  // ", greenMultiplier="
extern "C" const char DAT_141a31728[];  // ", blueMultiplier="
extern "C" const char DAT_141a31740[];  // ", alphaMultiplier="
extern "C" const char DAT_141a31758[];  // ", redOffset="
extern "C" const char DAT_141a31768[];  // ", greenOffset="
extern "C" const char DAT_141a31778[];  // ", blueOffset="
extern "C" const char DAT_141a31788[];  // ", alphaOffset="
extern "C" const char DAT_141b5a664[];  // ")"
extern "C" const char DAT_141b58020[];  // ""

namespace {
__forceinline void NumberToString(Struct_140da4090_fnCall* fn, Struct_140da4090_value* value, float number,
                                  Struct_140da4090_stringNode** out) {
    value->type = 3;
    value->number = number;
    GASValue_ToStringImpl(value, out, fn->env, 6, 0);
    GASValue_dtor(value);
}
}

extern "C" void sub_140da4090(Struct_140da4090_fnCall* fn /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fn, 0x12)) {
        GASFnCall_ThisPtrError(fn, str_ColorTransform, 0, 0);
        return;
    }

    Struct_140da4090_colorTransform* object = fn->thisPtr
                                                  ? (Struct_140da4090_colorTransform*)((char*)fn->thisPtr - offsetof(Struct_140da4090_colorTransform, objectInterface))
                                                  : nullptr;
    float(*cxform)[2] = object->cxform;

    Struct_140da4090_value number;
    Struct_140da4090_stringNode* parts[8];
    NumberToString(fn, &number, cxform[0][0], &parts[0]);
    NumberToString(fn, &number, cxform[1][0], &parts[1]);
    NumberToString(fn, &number, cxform[2][0], &parts[2]);
    NumberToString(fn, &number, cxform[3][0], &parts[3]);
    NumberToString(fn, &number, cxform[0][1], &parts[4]);
    NumberToString(fn, &number, cxform[1][1], &parts[5]);
    NumberToString(fn, &number, cxform[2][1], &parts[6]);
    NumberToString(fn, &number, cxform[3][1], &parts[7]);

    Struct_140da4090_stringBuffer text;
    GStringBuffer_ctor_fcaa0(&text, GMemory_pGlobalHeap);
    Scaleform_StringBuffer_AppendString(&text, str_redMultiplier, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[0]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_greenMultiplier, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[1]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_blueMultiplier, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[2]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_alphaMultiplier, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[3]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_redOffset, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[4]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_greenOffset, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[5]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_blueOffset, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[6]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_alphaOffset, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, parts[7]->data, ~0ull);
    Scaleform_StringBuffer_AppendString(&text, str_Char29, ~0ull);

    const char* data = text.data ? text.data : str_Empty_19;
    Struct_140da4090_stringNode* node = GASStringManager_CreateStringNode_0a130(fn->env->globals->stringManager, data, text.size);
    ++node->refCount;  // the temporary GASString

    Struct_140da4090_value* result = fn->result;
    if (result->type >= 5)
        GASValue_DropRefs(result);
    result->type = 5;
    result->string = node;
    ++node->refCount;  // held by the result
    if (--node->refCount == 0)  // the temporary goes away
        GASStringNode_ReleaseNode(node);

    sub_140cfd1d0(&text);

    for (int i = 7; i >= 0; --i) {
        if (--parts[i]->refCount == 0)
            GASStringNode_ReleaseNode(parts[i]);
    }
}
