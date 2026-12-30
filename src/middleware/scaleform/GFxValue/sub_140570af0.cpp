// name: ContentMenu_LoadImageForObject  // src: GUESS (confidence: medium) (reads imageTextureName and shows the image when it is there, else asks for it; writes imageLoadState)
// sub_140570af0: loads or refreshes a content image texture and updates GFxValue "imageLoadState"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_GetMember_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GetMember_a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
}

namespace {
// Struct_SetMember_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetMember_a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_140570af0_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140570af0_arr_el {
    char* image;                        // 00  src: GUESS (low)
    void* refBlock;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140570af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140570af0_a1 {
    unsigned char _pad_0[0xE0];
    char* images;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x78];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140570af0_a1) == 0x168, "Struct_140570af0_a1 layout");
}

namespace {
// Struct_140570af0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140570af0_ptr {
    unsigned char _pad_0[0x8];
    unsigned long long dataSize;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140570af0_ptr) == 0x10, "Struct_140570af0_ptr layout");
}

namespace {
struct VObj;
}

extern "C" long long ContentMenu_SetImageLoadState_740e0(char* menu, unsigned char loadState, long long a3, char* pargs);  // 1405740e0
extern "C" void sub_140576420(char* a);
extern "C" char* ImageLoader_FindSlotByName(char* list, const char* wantedName);  // 140576d30
extern "C" void* sub_140576f50(char* a1, void* a2, const char* a3, const char* a4, unsigned int a5, void* a6, char* a7);
extern "C" unsigned __int64 BNETRequester_StartRequest_f6070(long long self, unsigned requestCode, unsigned char* srcName, long long src, void* fileRequest, long long* a6, unsigned a7);  // 1405f6070
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" void* vtbl_1418eef70[];
extern "C" long long DAT_1432049c0;
extern "C" double DAT_141839e68;
extern "C" double DAT_141b5be38;

namespace {

struct GFxVal {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        double NValue;
        const char* pString;
        const char** pStringManaged;
        int* pData;
    };

    __forceinline GFxVal() : pObjectInterface(nullptr), Type(0) {}
    __forceinline GFxVal(double v) : pObjectInterface(nullptr), Type(3) {
        NValue = v;
    }
    __forceinline ~GFxVal() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
            pObjectInterface = nullptr;
        }
    }
    __forceinline const char* GetString() const {
        return ((Type >> 6) & 1) ? *pStringManaged : pString;
    }
    __forceinline bool GetMember(char* arg, const char* name) {
        bool flag = (((Struct_GetMember_a0*)arg)->unk08 & 0x8F) == 8;
        return GFxValue_ObjectInterface_GetMember(*(void***)arg, *(VObj**)&((Struct_GetMember_a0*)arg)->unk10, (void*)name, (char*)this, flag);
    }
    __forceinline bool SetMember(char* arg, const char* name) {
        bool flag = (((Struct_SetMember_a0*)arg)->unk08 & 0x8F) == 8;
        return GFxValue_ObjectInterface_SetMember(*(void***)arg, ((Struct_SetMember_a0*)arg)->unk10, (void*)name, this, flag);
    }
};

struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* rep;

    __forceinline ~SharedPtr() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                ((void (*)(RefBlock*))(*rep->vtbl))(rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    ((void (*)(RefBlock*))(rep->vtbl[1]))(rep);
                }
            }
        }
    }
};

struct Raw128 {
    __m128i v;
};

struct FuncBuf {
    void* slots[8];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140570af0(Struct_140570af0_a1* menu /* src: GUESS (medium) */, char* movie /* src: GUESS (medium) */) {
    GFxVal texName;
    if (texName.GetMember(movie, "imageTextureName")) {
        char* found = ImageLoader_FindSlotByName((char*)&menu->imageLoader, texName.GetString());
        if (found) {
            sub_140576420(found);
            GFxVal state(kDouble_2);
            state.SetMember(movie, "imageLoadState");
            return;
        }
    }

    GFxVal contentId;
    GFxVal imageIndex;
    if (contentId.GetMember(movie, "contentId") && imageIndex.GetMember(movie, "imageIndex")) {
        unsigned int idx = imageIndex.NValue;
        char* arr = menu->images;
        RefBlock* rep = *(RefBlock**)&ARRAY_ELEMENT(Struct_140570af0_arr_el, arr, idx)->refBlock;
        if (rep) {
            _InterlockedIncrement(&rep->uses);
            rep = *(RefBlock**)&ARRAY_ELEMENT(Struct_140570af0_arr_el, arr, idx)->refBlock;
        }
        Struct_140570af0_ptr* ptr = (Struct_140570af0_ptr*)ARRAY_ELEMENT(Struct_140570af0_arr_el, arr, idx)->image;
        SharedPtr sp;
        sp.ptr = ptr;
        sp.rep = rep;

        unsigned int dataSize = ptr->dataSize;
        unsigned char ok = (**(unsigned char (***)(char*))ptr)((char*)ptr);
        if (ok && dataSize) {
            FuncBuf fn;
            fn.slots[0] = vtbl_1418eef70;
            fn.slots[1] = (void*)ContentMenu_SetImageLoadState_740e0;
            fn.slots[7] = &fn;

            const char* sTex = texName.GetString();
            const char* sCid = contentId.GetString();
            SharedPtr res;
            sub_140576f50((char*)&menu->imageLoader, &res, sCid, sTex, dataSize, &fn, (char*)menu);

            Raw128 copy;
            copy.v = _mm_setzero_si128();
            if (res.rep) {
                _InterlockedIncrement(&res.rep->uses);
                ptr = (Struct_140570af0_ptr*)sp.ptr;
            }
            copy.v = *(__m128i*)&res;

            const char* sTex2 = texName.GetString();
            const char* sCid2 = contentId.GetString();
            BNETRequester_StartRequest_f6070(g_pRequester, 0x6B, (unsigned char*)sCid2, (long long)sTex2, ptr, (long long*)&copy, dataSize);

            GFxVal state(kDouble_1);
            state.SetMember(movie, "imageLoadState");
        } else {
            GFxVal state(0.0);
            state.SetMember(movie, "imageLoadState");
        }
    } else if (contentId.GetMember(movie, "contentId")) {
        imageIndex.GetMember(movie, "imageIndex");
    }
}
