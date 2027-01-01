// name: GASStyleSheetProto::SetStyle  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.717))
// sub_140e54f50: Scaleform GASStyleSheetProto::SetStyle
#include "types/GString__DataDesc.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e54f50_sheet: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e54f50_sheet {
    unsigned char _pad_0[0x68];
    unsigned char styleManager[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e54f50_sheet) == 0x70, "Struct_140e54f50_sheet layout");
}

namespace {
struct Obj {
    const char* str;
    void* unk8;
    int32_t refCount;
    int32_t hashFlags;
    uint32_t size;
};
}

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, ...);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void sub_140e34c50(void* self, int flags, const char* str, size_t len);
extern "C" bool GFxTextStyleManager_ParseCSS(void* self, char* buffer, __int64 length);  // 140e36d80

extern "C" char vtbl_141a3f9f8[];
extern "C" char vtbl_141a23598[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e54f50(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x1F)) {
        GASFnCall_ThisPtrError((char*)fnCall, "StyleSheet", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    Struct_140e54f50_sheet* sheet = (Struct_140e54f50_sheet*)(p ? (p - 0x20) : nullptr);
    if (!sheet)
        return;

    int nargs = fnCall->NArgs;
    if (nargs < 1)
        return;

    Obj* strNode;
    if (nargs >= 2 && *(uint8_t*)GASFnCall_Arg(fnCall, 1) != 1) {
        long long ctx = (long long)fnCall->Env;
        char* selectorArg = GASFnCall_Arg(fnCall, 0);
        long long out1 = 0;
        GASValue_ToStringImpl(selectorArg, &out1, ctx, -1, 0);

        char* valueArg = GASFnCall_Arg(fnCall, 1);
        long long obj = GASValue_ToObject(valueArg, (long long*)fnCall->Env);
        if (obj) {
            unsigned long long cssText;
            GString_ctor_fc9d0(&cssText);
            Obj* s1 = (Obj*)out1;
            GString_AppendString_fdd30(&cssText, s1->str, -1);
            GString_AppendChar(&cssText, 0x7Bu);

            GASEnvironment* env = fnCall->Env;
            void* visitor[3];
            visitor[0] = vtbl_141a3f9f8;
            visitor[1] = env;
            visitor[2] = &cssText;

            void* target = (void*)(obj + 0x20);
            (*(void (**)(void*, long long, void*, long long, long long))(*(char**)target + 0x40))(
                target, (long long)(GASGlobalContext**)&env->StringContext_pContext, visitor, 0, 0);

            GString_AppendChar(&cssText, 0x7Du);

            uintptr_t buf = cssText & ~3ULL;
            GFxTextStyleManager_ParseCSS(
                &sheet->styleManager,
                (char*)&((GString__DataDesc*)buf)->Data[0],
                *(uint64_t*)buf & 0x7FFFFFFFFFFFFFFFULL);

            visitor[0] = vtbl_141a23598;
            uintptr_t buf2 = cssText & ~3ULL;
            if (_InterlockedExchangeAdd(&((GString__DataDesc*)buf2)->RefCount, -1) == 1) {
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                heap->vtbl->Free(heap, (void*)buf2);
            }
        }
        strNode = (Obj*)out1;
    } else {
        long long ctx = (long long)fnCall->Env;
        char* selectorArg = GASFnCall_Arg(fnCall, 0);
        long long out2 = 0;
        GASValue_ToStringImpl(selectorArg, &out2, ctx, -1, 0);
        strNode = (Obj*)out2;
        if (strNode->size > 0) {
            const char* cstr = strNode->str;
            int isClass = (*cstr == 0x2E) ? 1 : 0;
            sub_140e34c50(&sheet->styleManager, isClass, cstr, -1);
            strNode = (Obj*)out2;
        }
    }

    if (--strNode->refCount == 0) {
        GASStringNode_ReleaseNode(strNode);
    }
}
