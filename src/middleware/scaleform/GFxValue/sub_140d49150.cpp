// name: GFxMovieRoot::GetVariableArray  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 5 matched callees agree; declared bool GFxMovieRoot::GetVariableArray(GFxMovie::SetArrayType,char const *,unsigned int,void *,unsigned int))
// sub_140d49150: GFxMovieRoot::GetVariableArray
#include "types/GFxSprite.h"
#include "types/Struct_140985670.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d49150_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d49150_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d49150_a5_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49150_a5_el {
    unsigned char outValue[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140d49150_a5_el) == 0x18, "Struct_140d49150_a5_el layout");
}

namespace {
// Struct_140d49150_unk24A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49150_unk24A8 {
    unsigned char _pad_0[0x10];
    unsigned char stringArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d49150_unk24A8) == 0x18, "Struct_140d49150_unk24A8 layout");
}

// GASEnvironment in sub_140d49150: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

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
    unsigned char objectInterface[0x50];  // +20  src: GUESS (medium)
    unsigned long long elements;           // 70  src: GUESS (medium)
    unsigned int arrLength;                 // 78  src: GUESS (low)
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

extern "C" long long GFxValue_Clear(char* self);  // 14093cfe0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, void* env, const unsigned char* source, char* tag);  // 140cf3700
extern "C" void GArrayDataBase_GASString_Resize(Arr* self, unsigned long long newSize);  // 140d007c0
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** p);  // 140d048a0
extern "C" GASStringNode* GASStringManager_CreateStringNode_09c80(void* self, const char* str);  // 140d09c80
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned char GASEnvironment_GetVariable(char* self, void* varname, unsigned char* presult, void* pwithStack, void* ppnewTarget, void* powner, int excludeFlags);  // 140d27e80

extern "C" bool sub_140d49150(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, int varType /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, Struct_140d49150_a5_el* outBuffer /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    int64_t type = varType;
    GFxSprite* clip = movieRoot->pLevel0Movie;
    if (!clip)
        return false;

    GASEnvironment* env = (GASEnvironment*)((char* (*)(void*))clip->vtbl->vf1C)(clip);
    void* strMgr = ((Struct_140d49150_unkF0*)(*(uintptr_t*)&env->StringContext_pContext))->stringManager;
    GASStringNode* pathNode = GASStringManager_CreateStringNode_09c80(strMgr, str);
    GASStringNode* pathStr = pathNode;
    ++pathNode->RefCount;

    unsigned char val[32];
    val[0] = 0;

    bool result = false;
    if (GASEnvironment_GetVariable((char*)env, &pathStr, val, nullptr, nullptr, nullptr, 0)) {
        if (val[0] == 6) {
            Struct_140d49150_obj* obj = (Struct_140d49150_obj*)GASValue_ToObject((char*)val, (long long*)env);
            if (obj) {
                uintptr_t obj20 = (unsigned long long)&obj->objectInterface[0];
                if ((*(unsigned int (**)(uintptr_t))(*(uintptr_t*)obj20 + 0x10))(obj20) == 7) {
                    TempHolder* holder = (TempHolder*)movieRoot->pRetValHolder;
                    holder->CurIndex = 0;
                    GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)movieRoot->pRetValHolder)->stringArray, 1);

                    unsigned int arrLen = obj->arrLength;
                    switch (type) {
                    case 0: {
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        if (count) {
                            int* dst = (int*)outBuffer;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->elements)[(int)(i + startIndex)];
                                int v = elem ? (int)GASValue_ToNumber(elem, (char*)env) : 0;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 2: {
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        if (count) {
                            float* dst = (float*)outBuffer;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->elements)[(int)(i + startIndex)];
                                float v = elem ? (float)GASValue_ToNumber(elem, (char*)env) : 0.0f;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 1: {
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        if (count) {
                            double* dst = (double*)outBuffer;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                Val* elem = ((Val**)obj->elements)[(int)(i + startIndex)];
                                double v = elem ? GASValue_ToNumber(elem, (char*)env) : 0.0;
                                *dst = v;
                            }
                        }
                        break;
                    }
                    case 5: {
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        if (count) {
                            for (unsigned int i = 0; i < count; ++i) {
                                const unsigned char* elem = ((const unsigned char**)obj->elements)[(int)(i + startIndex)];
                                char* dst = (char*)outBuffer[i].outValue;
                                GFxValue_Clear(dst);
                                if (elem)
                                    GFxMovieRoot_ASValue2GFxValue(movieRoot, env, elem, dst);
                                else
                                    GFxValue_Clear(dst);
                            }
                        }
                        break;
                    }
                    case 3: {
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        unsigned int resizeCount = count < 1 ? 1 : count;
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)movieRoot->pRetValHolder)->stringArray, resizeCount);
                        if (count) {
                            const char** dst = (const char**)outBuffer;
                            for (unsigned int i = 0; i < count; ++i, ++dst) {
                                char* elem = ((char**)obj->elements)[(int)(i + startIndex)];
                                if (elem) {
                                    GASStringNode* s = nullptr;
                                    GASValue_ToStringImpl(elem, (long long*)&s, (long long)env, -1, 0);
                                    *dst = s->pData;
                                    TempHolder* h = (TempHolder*)movieRoot->pRetValHolder;
                                    uint64_t idx = h->CurIndex;
                                    h->CurIndex = idx + 1;
                                    GASString* table = ((TempHolder*)movieRoot->pRetValHolder)->pStrings;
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
                        unsigned int count = maxCount;
                        if (arrLen < maxCount)
                            count = arrLen;
                        unsigned int resizeCount = count < 1 ? 1 : count;
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)movieRoot->pRetValHolder)->stringArray, resizeCount);
                        unsigned int totalChars = 0;
                        if (arrLen) {
                            for (unsigned int i = 0; i < arrLen; ++i) {
                                char* elem = ((char**)obj->elements)[(int)(i + startIndex)];
                                if (elem) {
                                    GASStringNode* s = nullptr;
                                    GASValue_ToStringImpl(elem, (long long*)&s, (long long)env, -1, 0);
                                    GASString* table = ((TempHolder*)movieRoot->pRetValHolder)->pStrings;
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
                        TempHolder* h = (TempHolder*)movieRoot->pRetValHolder;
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
                            const wchar_t** dst = (const wchar_t**)outBuffer;
                            for (unsigned int i = 0; i < count; ++i) {
                                wchar_t* startPtr = writePtr;
                                const char* utf8Ptr = ((TempHolder*)movieRoot->pRetValHolder)->pStrings[i].pNode->pData;
                                for (unsigned int ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&utf8Ptr); ch != 0; ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&utf8Ptr)) {
                                    *writePtr++ = ch;
                                }
                                *writePtr++ = 0;
                                dst[i] = startPtr;
                            }
                        }
                        GArrayDataBase_GASString_Resize((Arr*)((Struct_140d49150_unk24A8*)movieRoot->pRetValHolder)->stringArray, 1);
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
