// name: BSPlatform::BSTitleStorage::OnMessages  // src: GUESS (confidence: low) (Dispatches an async request: resolves the BSAsyncRequest callback, builds the arg strings, invokes the stored handler, and clears the slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches an async request: resolves the BSAsyncRequest callback, builds the arg strings, invokes the stored handler, and clears the slot.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127d5f0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127d5f0_v9 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14127d5f0_v9) == 0x10, "Struct_14127d5f0_v9 layout");
}

namespace {
// Struct_14127d5f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d5f0_v10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14127d5f0_v10) == 0x20, "Struct_14127d5f0_v10 layout");
}

namespace {
// Struct_14127d5f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d5f0_v5 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_14127d5f0_v5) == 0x88, "Struct_14127d5f0_v5 layout");
}

struct BSStr;
struct Rec;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(void* dst, char* src);  // 14125b430
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" int BSPlatform_GetBNetResultFromError(void* key);  // 1412b4840
extern "C" void std_Xbad_function_call();  // 1415a6bb3
extern "C" char DAT_141b58020[];
extern "C" char DAT_14217baf8[];
extern "C" char DAT_14217bce0[];

namespace {
struct Rel16 {
    unsigned int* p;
    __forceinline ~Rel16() { BSPlatform_ContentId_dtor((char*)p); }
};
}

extern "C" void* sub_14127d5f0(void* unusedArg /* src: GUESS (low) */, void** a2) {
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(a2[0], a2[3], (void*)(a2 + 4));
    void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find((unsigned long long)a2[0]);
    Struct_14127d5f0_v5* typedRequest = (Struct_14127d5f0_v5*)RTDynamicCast_a97da(asyncRequestMap, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, DAT_14217bce0, 0);
    int copy;
    long long messageText;
    alignas(8) unsigned char v16_ff[0x28];  // frame_fix: retail frame object v16 (v16,v17,v18), class 14
    typedef unsigned int v16_ff_t[2];
    v16_ff_t& v16 = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
    typedef void* v17_ff_t[2];
    v17_ff_t& v17 = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x8);
    typedef void* v18_ff_t[2];
    v18_ff_t& messagePair = *reinterpret_cast<v18_ff_t*>(v16_ff + 0x18);
    unsigned long long v19[10];
    if (typedRequest && typedRequest->unk80) {
        int status = BSPlatform_GetBNetResultFromError(a2[3]);
        BSPlatform_ContentId_ctor_5ac80(v16);
        Rel16 g16{v16};
        void** messages = (void**)a2[1];
        if (!status && messages) {
            char* v8 = (char*)*messages;
            if (messages[2] == *messages)
                v8 = (char*)(messages + 4);
            Struct_14127d5f0_v9* contentId = (Struct_14127d5f0_v9*)BSPlatform_ContentId_ctor_5b430(v19, v8);
            Struct_14127d5f0_v10* savedContentId = (Struct_14127d5f0_v10*)contentId;
            v16[0] = ((unsigned int*)contentId)[0];
            v16[1] = ((unsigned int*)contentId)[1];
            char* unk18 = str_Empty_19;
            char* chars = str_Empty_19;
            if (contentId->unk08)
                chars = *(char**)&contentId->unk08;
            BSString_Set_0d710((BSStr*)v17, chars, 0);
            if (savedContentId->unk18)
                unk18 = (char*)savedContentId->unk18;
            BSString_Set_0d710((BSStr*)messagePair, unk18, 0);
            BSPlatform_ContentId_dtor((char*)v19);
        }
        char* contentCopy = (char*)BSPlatform_ContentId_ContentId_Copy((Rec*)v19, (Rec*)v16);
        messageText = (long long)a2[0];
        copy = status;
        void* unk80 = typedRequest->unk80;
        if (!unk80) {
            std_Xbad_function_call();
        }
        (*(void (**)(void*, int*, long long*, char*))(*(char**)unk80 + 0x10))(unk80, &copy, &messageText, contentCopy);
        BSPlatform_ContentId_dtor(contentCopy);
    }
    BSPlatform_BSAsyncRequestMap_Remove((unsigned long long)a2[0]);
    void* result = a2[2];
    if (result)
        result = ((void* (*)(void*))a2[2])(a2[1]);
    a2[1] = 0;
    return result;
}
