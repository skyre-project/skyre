// name: BSScaleformImageLoader::ProcessImageRequest  // src: GUESS (confidence: low) (reads "imageTextureName"/"imageIndex" from GFx object, loads texture, sets "imageLoadState")
// sub_1405710a0: loads or retrieves a Scaleform image texture by name/index and updates imageLoadState
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405710a0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405710a0_a1_3 {
    unsigned char _pad_0[0xE0];
    void* images;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405710a0_a1_3) == 0xE8, "Struct_1405710a0_a1_3 layout");
}

namespace {
// Struct_1405710a0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405710a0_a1_2 {
    unsigned char _pad_0[0x160];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405710a0_a1_2) == 0x168, "Struct_1405710a0_a1_2 layout");
}

namespace {
// Struct_1405710a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405710a0_a1 {
    unsigned char _pad_0[0xE0];
    void* unkE0;  // E0
};
static_assert(sizeof(Struct_1405710a0_a1) == 0xE8, "Struct_1405710a0_a1 layout");
}

// Opaque_1405710a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405710a0_a3;

// Opaque_1405710a0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405710a0_found;

namespace {
// Struct_1405710a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405710a0_a2 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int type;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* displayObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405710a0_a2) == 0x18, "Struct_1405710a0_a2 layout");
}

namespace {
// Struct_1405710a0_ptr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405710a0_ptr1 {
    unsigned char _pad_0[0x8];
    unsigned long long loadSize;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405710a0_ptr1) == 0x10, "Struct_1405710a0_ptr1 layout");
}

struct VObj;

extern "C" void ContentMenu_SetDetailImageLoadState_Thunk(__int64 aw1, __int64 aw2, __int64 aw3, __int64 aw4);  // 140574450
extern "C" void sub_140576420(void* a);
extern "C" char* ImageLoader_FindSlotByName(void* list, const char* wantedName);  // 140576d30
extern "C" void* sub_140576f50(void* a1, void* a2, const char* a3, const char* a4, unsigned int a5, void* a6, void* a7);
extern "C" unsigned long long BNETRequester_StartRequest_f6070(void* self, unsigned int requestCode, void* srcName, void* src, void* fileRequest, void* a6, unsigned int a7);  // 1405f6070
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* x, void* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350

extern "C" char vtbl_1418eef70[];
extern "C" long long DAT_1432049c0;

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    void* ptr;
    RefBlock* ref;
};

struct GFxVal {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    union {
        double num;
        const char* str;
        const char** pstr;
        int* ptr;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline explicit GFxVal(double d) : pObj(nullptr), type(3), num(d) {}

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, this, ptr);
        }
    }

    __forceinline const char* GetString() const {
        return ((type & 0x40) != 0) ? *pstr : str;
    }
};

struct FuncStorage {
    void* slots[8];
};

__forceinline void ReleaseRef(RefBlock* r) {
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->vtbl[0](r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                r->vtbl[1](r);
            }
        }
    }
}

struct SharedGuard {
    SharedPair p;
    __forceinline ~SharedGuard() {
        ReleaseRef(p.ref);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405710a0(Struct_1405710a0_a1_2* gfxHost /* src: GUESS (low) */, Struct_1405710a0_a2* movieCtx /* src: GUESS (low) */, Opaque_1405710a0_a3* clipBase /* src: GUESS (low) */) {
    GFxVal texName;
    if (GFxValue_ObjectInterface_GetMember(movieCtx->objectInterface, movieCtx->displayObject, "imageTextureName", &texName, (movieCtx->type & 0x8F) == 8)) {
        const char* name = texName.GetString();
        Opaque_1405710a0_found* found = (Opaque_1405710a0_found*)ImageLoader_FindSlotByName(gfxHost->imageLoader, name);
        if (found) {
            sub_140576420(found);
            GFxVal stateVal(2.0);
            GFxValue_ObjectInterface_SetMember(movieCtx->objectInterface, movieCtx->displayObject, "imageLoadState", &stateVal, (movieCtx->type & 0x8F) == 8);
            return;
        }
    }

    GFxVal idxVal;
    if (GFxValue_ObjectInterface_GetMember(movieCtx->objectInterface, movieCtx->displayObject, "imageIndex", &idxVal, (movieCtx->type & 0x8F) == 8)) {
        SharedPair* arr = (SharedPair*)(((Struct_1405710a0_a1_3*)gfxHost)->images);
        unsigned int idx = idxVal.num;
        RefBlock* ref1 = arr[idx].ref;
        if (ref1) {
            _InterlockedIncrement(&ref1->uses);
            ref1 = arr[idx].ref;
        }
        Struct_1405710a0_ptr1* ptr1 = (Struct_1405710a0_ptr1*)arr[idx].ptr;
        SharedGuard slotGuardA;
        slotGuardA.p.ptr = ptr1;
        slotGuardA.p.ref = ref1;

        unsigned int loadSize = ptr1->loadSize;

        FuncStorage fn;
        fn.slots[0] = vtbl_1418eef70;
        fn.slots[1] = (void*)&ContentMenu_SetDetailImageLoadState_Thunk;
        fn.slots[7] = &fn;

        SharedGuard slotGuardB;
        const char* texNameFirst = texName.GetString();
        sub_140576f50(gfxHost->imageLoader, &slotGuardB.p, (const char*)clipBase, texNameFirst, loadSize, &fn, gfxHost);

        SharedPair copyPair = {nullptr, nullptr};
        if (slotGuardB.p.ref) {
            _InterlockedIncrement(&slotGuardB.p.ref->uses);
        }
        copyPair = slotGuardB.p;

        const char* texNameSecond = texName.GetString();
        BNETRequester_StartRequest_f6070((void*)g_pRequester, 0x6C, clipBase, (void*)texNameSecond, ptr1, &copyPair, loadSize);

        GFxVal stateVal(1.0);
        GFxValue_ObjectInterface_SetMember(movieCtx->objectInterface, movieCtx->displayObject, "imageLoadState", &stateVal, (movieCtx->type & 0x8F) == 8);
    }
}
