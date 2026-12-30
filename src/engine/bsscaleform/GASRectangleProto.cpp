// GASRectangleProto: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASRectangleProto.h
#include "types/GASRectangleProto.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d091b0.h"
#include "types/Struct_140d0cd70.h"
#include "types/GASFnCall.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct GASEnvironment;
namespace {
// Struct_140da75e0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da75e0_buf {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da75e0_buf) == 0x10, "Struct_140da75e0_buf layout");
}
namespace {
// Struct_140da75e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da75e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x18];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140da75e0_a1) == 0x38, "Struct_140da75e0_a1 layout");
}
struct Obj;
extern "C" void* GString_ctor_fc9d0(void* self);
extern "C" void GString_AppendString_fdd30(void* self, const char* s, long long n);
extern "C" void* GASStringManager_CreateStringNode_0a130(void* self, void* str, unsigned long long len);
extern "C" void GASStringNode_ReleaseNode(void* o);
extern "C" void GASValue_dtor(void* a);
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);
extern "C" long long* GASValue_ToStringImpl(void* v, void* out, GASEnvironment* ctx, int base, char noMeta);
extern "C" void GASRectangleObject_GetProperties_a8f10(void* self, void* strings, void* values);
extern "C" void* DAT_143275ae0;
struct Obj {
    const char* pData;
    uint64_t pad08;
    int32_t refCount;
};
namespace {

struct GFxVal {
    char bytes[32];
    __forceinline GFxVal() { bytes[0] = 0; }
    __forceinline ~GFxVal() {
        if (bytes[0] & 0x40)
            GASValue_dtor(bytes);
    }
};

struct GASStr {
    Obj* pNode;
    __forceinline GASStr() {}
    __forceinline ~GASStr() {
        Obj* p = pNode;
        if (p->refCount-- == 1)
            GASStringNode_ReleaseNode(p);
    }
};

struct GFxStr {
    unsigned long long data;
    __forceinline GFxStr() {
        GString_ctor_fc9d0(&data);
    }
    __forceinline ~GFxStr() {
        char* p = (char*)(data & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, p);
        }
    }
    __forceinline void Append(const char* s) {
        GString_AppendString_fdd30(&data, s, -1);
    }
};

}

// sub_140da75e0  name: GASRectangleProto::ToString  // src: LE_MAP (?ToString@GASRectangleProto@@SAXABVGASFnCall@@@Z, matched by unique string ", height=")
// sub_140da75e0: Scaleform flash.geom.Rectangle.prototype.toString
// static
void GASRectangleProto::ToString(GASFnCall* fnCall /* src: GUESS (medium) */) {
    SKD_FN(140da75e0);
    if (!GASFnCall_CheckThisPtr(fnCall, 0x11)) {
        GASFnCall_ThisPtrError(fnCall, "Rectangle", 0, 0);
        return;
    }

    uint64_t pThis = (unsigned long long)fnCall->ThisPtr;
    char* rectObj = pThis ? (char*)(pThis - 0x20) : nullptr;
    if (!rectObj)
        return;

    GFxVal params[4];
    GASRectangleObject_GetProperties_a8f10(rectObj, (char*)((unsigned long long)fnCall->Env + 0xF0), params[0].bytes);

    GASStr strs[4];
    GASValue_ToStringImpl(params[0].bytes, &strs[0].pNode, fnCall->Env, 6, 0);
    GASValue_ToStringImpl(params[1].bytes, &strs[1].pNode, fnCall->Env, 6, 0);
    GASValue_ToStringImpl(params[2].bytes, &strs[2].pNode, fnCall->Env, 6, 0);
    GASValue_ToStringImpl(params[3].bytes, &strs[3].pNode, fnCall->Env, 6, 0);

    GFxStr s;
    s.Append("(x=");
    s.Append(strs[0].pNode->pData);
    s.Append(", y=");
    s.Append(strs[1].pNode->pData);
    s.Append(", width=");
    s.Append(strs[2].pNode->pData);
    s.Append(", height=");
    s.Append(strs[3].pNode->pData);
    s.Append(")");

    Struct_140da75e0_buf* buf = (Struct_140da75e0_buf*)(s.data & ~3ULL);
    Struct_140d091b0* mgr = (Struct_140d091b0*)*(long long*)(*(long long*)((unsigned long long)fnCall->Env + 0xF0) + 0x4F8);  // src: GUESS (confidence: low) (read off the code: mgr -> Struct_140d091b0)
    Obj* node = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, &buf->chars, *(unsigned long long*)buf & 0x7FFFFFFFFFFFFFFFULL);
    ++node->refCount;

    Struct_140d0cd70* res = (Struct_140d0cd70*)fnCall->Result;
    if (res->valueType >= 5u)
        GASValue_DropRefs(res);
    res->valueType = 5;
    res->payload = node;

    int rc = node->refCount;
    node->refCount = rc;
    if (!rc)
        GASStringNode_ReleaseNode(node);
}
