// name: GFxMovieRoot::GetVariableArray  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 5 matched callees agree; declared bool GFxMovieRoot::GetVariableArray(GFxMovie::SetArrayType,char const *,unsigned int,void *,unsigned int))
// sub_140d49150: GFxMovieRoot::GetVariableArray
#include "types/GFxSprite.h"
#include "types/Struct_140985670.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d49150_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d49150_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
}

namespace {
// Struct_140d49150_a5_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49150_a5_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140d49150_a5_el) == 0x18, "Struct_140d49150_a5_el layout");
}

namespace {
// Struct_140d49150_unk24A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49150_unk24A8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d49150_unk24A8) == 0x18, "Struct_140d49150_unk24A8 layout");
}

namespace {
// Struct_140d49150_env: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASEnvironment, field names from there)
struct Struct_140d49150_env {
    unsigned char _pad_0[0xF0];
    unsigned char StringContext_pContext[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d49150_env) == 0xF8, "Struct_140d49150_env layout");
}

namespace {
// Struct_140d49150_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d49150_a5 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d49150_a5) == 0x20, "Struct_140d49150_a5 layout");
}

namespace {
// Struct_140d49150_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d49150_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x50];  // +20
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d49150_obj) == 0x80, "Struct_140d49150_obj layout");
}

struct Arr;
struct Obj;
struct Val;

namespace {

struct GASStringNode {
    const char* pData;
    void* pManager;
    int32_t RefCount;
};

struct GASString {
    GASStringNode* pNode;
};

struct TempHolder {
    wchar_t* pWideBuffer;
    uint32_t WideBufferSize;
    uint32_t pad0C;
    GASString* pStrings;
    uint64_t Size;
    uint64_t Capacity;
    uint64_t pad28;
    uint32_t CurIndex;
};

}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long GFxValue_Clear(char* a1);  // 14093cfe0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, void* a2, const unsigned char* a3, char* a4);  // 140cf3700
extern "C" void GArrayDataBase_GASString_Resize(Arr* a1, unsigned long long a2);  // 140d007c0
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** p);  // 140d048a0
extern "C" GASStringNode* GASStringManager_CreateStringNode_09c80(void* a1, const char* a2);  // 140d09c80
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned char GASEnvironment_GetVariable(char* a1, void* a2, unsigned char* a3, void* a4, void* a5, void* a6, int a7);  // 140d27e80

extern "C" bool sub_140d49150(GFxMovieRoot* a1, int a2, const char* a3, int a4, Struct_140d49150_a5_el* a5, unsigned int a6) {
    int64_t type = a2;
    GFxSprite* clip = a1->pLevel0Movie;
    if (!clip)
        return false;

    Struct_140d49150_env* env = (Struct_140d49150_env*)((char* (*)(void*))clip->vtbl->vf1C)(clip);
    void* strMgr = ((Struct_140d49150_unkF0*)(*(uintptr_t*)&env->StringContext_pContext))->unk4F8;
    GASStringNode* pathNode = GASStringManager_CreateStringNode_09c80(strMgr, a3);
    GASStringNode* pathStr = pathNode;
    ++pathNode->RefCount;

    unsigned char val[32];
    val[0] = 0;

    bool result = false;
    if (GASEnvironment_GetVariable((char*)env, &pathStr, val, nullptr, nullptr, nullptr, 0)) {
        if (val[0] == 6) {
            Struct_140d49150_obj* obj = (Struct_140d49150_obj*)GASValue_ToObject((char*)val, (long long*)env);
            if (obj) {
                uintptr_t obj20 = (unsigned long long)&obj->unk20[0];
                if ((*(unsigned int (**)(uintptr_t))(*(uintptr_t*)obj20 + 0x10))(obj20) == 7) {
                    TempHolder* holder = (TempHolder*)a1->pRetValHolder;
                    holder->CurIndex = 0;
                    GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)a1->pRetValHolder)->unk10, 1);

                    unsigned int arrLen = obj->unk78;
                    switch (type) {
                    case 0: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        if (count) {
                            int* dst = (int*)a5;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->unk70)[(int)(i + a4)];
                                int v = elem ? (int)GASValue_ToNumber(elem, (char*)env) : 0;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 2: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        if (count) {
                            float* dst = (float*)a5;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->unk70)[(int)(i + a4)];
                                float v = elem ? (float)GASValue_ToNumber(elem, (char*)env) : 0.0f;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 1: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        if (count) {
                            double* dst = (double*)a5;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->unk70)[(int)(i + a4)];
                                double v = elem ? GASValue_ToNumber(elem, (char*)env) : 0.0;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 5: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        if (count) {
                            for (unsigned int i = 0; i < count; ++i) {
                                const unsigned char* elem = ((const unsigned char**)obj->unk70)[(int)(i + a4)];
                                char* dst = (char*)a5[i].unk00;
                                GFxValue_Clear(dst);
                                if (elem)
                                    GFxMovieRoot_ASValue2GFxValue(a1, env, elem, dst);
                                else
                                    GFxValue_Clear(dst);
                            }
                        }
                        break;
                    }
                    case 3: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        unsigned int resizeCount = count < 1 ? 1 : count;
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)a1->pRetValHolder)->unk10, resizeCount);
                        if (count) {
                            const char** dst = (const char**)a5;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                char* elem = ((char**)obj->unk70)[(int)(i + a4)];
                                if (elem) {
                                    GASStringNode* s = nullptr;
                                    GASValue_ToStringImpl(elem, (long long*)&s, (long long)env, -1, 0);
                                    *dst = s->pData;
                                    TempHolder* h = (TempHolder*)a1->pRetValHolder;
                                    uint64_t idx = h->CurIndex;
                                    h->CurIndex = idx + 1;
                                    GASString* table = ((TempHolder*)a1->pRetValHolder)->pStrings;
                                    GASStringNode* newNode = s;
                                    ++newNode->RefCount;
                                    GASStringNode* oldNode = table[idx].pNode;
                                    if (--oldNode->RefCount == 0)
                                        GASStringNode_ReleaseNode((Obj*)oldNode);
                                    table[idx].pNode = newNode;
                                    if (--s->RefCount == 0)
                                        GASStringNode_ReleaseNode((Obj*)s);
                                } else {
                                    *dst = nullptr;
                                }
                            }
                        }
                        break;
                    }
                    case 4: {
                        unsigned int count = a6;
                        if (arrLen < a6)
                            count = arrLen;
                        unsigned int resizeCount = count < 1 ? 1 : count;
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)a1->pRetValHolder)->unk10, resizeCount);
                        unsigned int totalChars = 0;
                        if (arrLen) {
                            for (unsigned int i = 0; i < arrLen; ++i) {
                                char* elem = ((char**)obj->unk70)[(int)(i + a4)];
                                if (elem) {
                                    GASStringNode* s = nullptr;
                                    GASValue_ToStringImpl(elem, (long long*)&s, (long long)env, -1, 0);
                                    GASString* table = ((TempHolder*)a1->pRetValHolder)->pStrings;
                                    GASStringNode* newNode = s;
                                    ++newNode->RefCount;
                                    GASStringNode* oldNode = table[i].pNode;
                                    if (--oldNode->RefCount == 0)
                                        GASStringNode_ReleaseNode((Obj*)oldNode);
                                    table[i].pNode = newNode;
                                    int len = GASString_GetLength((long long*)&s);
                                    totalChars += len + 1;
                                    if (--s->RefCount == 0)
                                        GASStringNode_ReleaseNode((Obj*)s);
                                }
                            }
                        }
                        TempHolder* h = (TempHolder*)a1->pRetValHolder;
                        unsigned int neededBytes = (2 * totalChars + 0xFFF) & 0xFFFFF000u;
                        unsigned int curBytes = h->WideBufferSize;
                        if (curBytes < neededBytes || (curBytes > neededBytes && curBytes - neededBytes > 0x1000)) {
                            GMemoryHeap* heap = GMemory_pGlobalHeap;
                            Struct_140985670* vtbl = (Struct_140985670*)*(uintptr_t*)heap;
                            void* newBuf;
                            if (h->pWideBuffer)
                                newBuf = (((void* (*)(void*, void*, uintptr_t))vtbl->unk58))(heap, h->pWideBuffer, neededBytes);
                            else
                                newBuf = (((void* (*)(void*, uintptr_t, uintptr_t))vtbl->unk50))(heap, neededBytes, 0);
                            h->pWideBuffer = (wchar_t*)newBuf;
                            h->WideBufferSize = neededBytes;
                        }
                        wchar_t* writePtr = h->pWideBuffer;
                        if (count) {
                            const wchar_t** dst = (const wchar_t**)a5;
                            for (unsigned int i = 0; i < count; ++i) {
                                wchar_t* startPtr = writePtr;
                                const char* utf8Ptr = ((TempHolder*)a1->pRetValHolder)->pStrings[i].pNode->pData;
                                for (unsigned int ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&utf8Ptr); ch != 0; ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&utf8Ptr)) {
                                    *writePtr++ = ch;
                                }
                                *writePtr++ = 0;
                                dst[i] = startPtr;
                            }
                        }
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)a1->pRetValHolder)->unk10, 1);
                        break;
                    }
                    default:
                        break;
                    }
                    result = true;
                }
            }
        }
    }

    GASValue_dtor((char*)val);
    if (--pathStr->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)pathStr);
    return result;
}
