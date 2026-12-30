// name: GFxGradientData::CreateImageResource  // src: LE_MAP (?CreateImageResource@GFxGradientData@@QAEPAVGFxImageResource@@PAVGFxResourceWeakLib@@PAVGFxGradientParams@@PAVGFxImageCreator@@PAVGFxRenderConfig@@PAVGFxLog@@_N@Z, matched by unique string "Failed to create gradient")
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxImageResource.h"
#include "types/GFxResourceKey.h"
#include "types/GFxResourceWeakLib.h"

// GFxResourceWeakLib in sub_140e04e00: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140e04e00_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e04e00_v15 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e04e00_v15) == 0xC, "Struct_140e04e00_v15 layout");
}
// name: GFxGradientData::CreateImageResource  // src: SCALEFORM_SDK (same string literals 0.773, 4 matched callees agree; declared GFxImageResource * GFxGradientData::CreateImageResource(GFxResourceWeakLib *,GFxGradientParams *,GFxImageCreator *,GFxRenderConfig *,GFxLog *,bool))
// flags: -Os
// Gradient creation: resolves a key via 140d07810, allocates and initialises a 0x38-byte gradient object on success, else reports failure.

namespace {
// Struct_140e04e00_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e04e00_v18 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    void* creatorRecord;                        // 18  src: GUESS (low)
    unsigned char resourceKey[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e04e00_v18) == 0x38, "Struct_140e04e00_v18 layout");
}

extern "C" char DAT_1420ce058[];
extern "C" void* vtbl_141a2b938[];
extern "C" void* vtbl_141a3be78[];

extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void** GFxResourceKey_assign(void** dst, void** src);  // 140d06f30
extern "C" unsigned GFxResourceWeakLib_BindResourceKey(char* self, int* out, long long* key);  // 140d07810
extern "C" void GFxResourceLib_ResourceSlot_CancelResolve(char* self, const char* arg);  // 140d079d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxResourceLib_ResourceSlot_Resolve(char* self, char* res);  // 140d08160
extern "C" long long GFxResourceLib_BindHandle_WaitForResolve(int* rec);  // 140d084d0
extern "C" void* GFxGradientData_CreateGradientImage(char* a, void* b, void* c);  // 140e04710
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxImageResource* sub_140e04e00(char* self, GFxResourceWeakLib* plib, void* pparams, char* pimageCreator, void* prconfig, void* plog, char threadedLoading) {
    long long result = 0;
    long long imageHolder;
    Struct_140e04e00_v15* creatorRecord;
    Struct_140e04e00_v18* pres;
    char* unk18;
    alignas(8) unsigned char v21_ff[0x10];  // frame_fix: retail frame object v21 (v21,v22), class 14
    typedef int v21_ff_t;
    v21_ff_t& phandle = *reinterpret_cast<v21_ff_t*>(v21_ff + 0x0);
    typedef long long v22_ff_t;
    v22_ff_t& resourceSlot = *reinterpret_cast<v22_ff_t*>(v21_ff + 0x8);
    unsigned long long keyPair[2];
    alignas(8) unsigned char v24_ff[0x58];  // frame_fix: retail frame object v24 (v24,v25,v26,v27,v28,v29,v30,v31,v32,v33,v34), class 14
    typedef int v24_ff_t[2];
    v24_ff_t& createInfo = *reinterpret_cast<v24_ff_t*>(v24_ff + 0x0);
    typedef long long v25_ff_t;
    v25_ff_t& imageData = *reinterpret_cast<v25_ff_t*>(v24_ff + 0x8);
    typedef int v26_ff_t;
    v26_ff_t& imageUsage = *reinterpret_cast<v26_ff_t*>(v24_ff + 0x10);
    typedef void* v27_ff_t;
    v27_ff_t& curP = *reinterpret_cast<v27_ff_t*>(v24_ff + 0x18);
    typedef long long v28_ff_t;
    v28_ff_t& renderConfig = *reinterpret_cast<v28_ff_t*>(v24_ff + 0x20);
    typedef long long v29_ff_t;
    v29_ff_t& curPrconfig = *reinterpret_cast<v29_ff_t*>(v24_ff + 0x28);
    typedef long long v30_ff_t;
    v30_ff_t& curPlog = *reinterpret_cast<v30_ff_t*>(v24_ff + 0x30);
    typedef long long v31_ff_t;
    v31_ff_t& imageLog = *reinterpret_cast<v31_ff_t*>(v24_ff + 0x38);
    typedef long long v32_ff_t;
    v32_ff_t& imageHeap = *reinterpret_cast<v32_ff_t*>(v24_ff + 0x40);
    typedef long long v33_ff_t;
    v33_ff_t& unk48 = *reinterpret_cast<v33_ff_t*>(v24_ff + 0x48);
    typedef char v34_ff_t;
    v34_ff_t& curThreadedLoading = *reinterpret_cast<v34_ff_t*>(v24_ff + 0x50);

    GFxResourceKey_ctor_06930(keyPair, (long long*)DAT_1420ce058, (unsigned long long)self);
    result = 0;
    phandle = 0;
    resourceSlot = 0;
    if (GFxResourceWeakLib_BindResourceKey((char*)plib, &phandle, (long long*)keyPair) == 3) {
        void* p = GFxGradientData_CreateGradientImage(self, pparams, plib->pImageHeap);
        imageHolder = (long long)p;
        if (!p) {
            goto fail;
        }
        unk48 = (long long)plib->pImageHeap;
        creatorRecord = 0;
        curP = p;
        curPrconfig = (long long)prconfig;
        curPlog = (long long)plog;
        curThreadedLoading = threadedLoading;
        createInfo[0] = 1;
        imageData = 0;
        createInfo[1] = 2;
        imageUsage = 1;
        renderConfig = 0;
        imageLog = 0;
        imageHeap = 0;
        if (pimageCreator) {
            creatorRecord = (Struct_140e04e00_v15*)(*(long long (**)(void*, void*))(*(char**)pimageCreator + 8))(pimageCreator, createInfo);
        }
        pres = (Struct_140e04e00_v18*)(*(void* (**)(void*, unsigned, unsigned long long))(*(char**)unk48 + 0x50))((void*)unk48, 0x38u, 0);
        if (pres) {
            pres->unk10 = 0;
            pres->vtbl = vtbl_141a2b938;
            pres->refCount = 1;
            pres->vtbl = vtbl_141a3be78;
            pres->creatorRecord = 0;
            GFxResourceKey_ctor_06980((char*)&pres->resourceKey);
            if (creatorRecord) {
                ++creatorRecord->refCount;
            }
            unk18 = (char*)pres->creatorRecord;
            if (unk18) {
                GRefCountNTSImpl_Release(unk18);
            }
            pres->creatorRecord = creatorRecord;
            GFxResourceKey_assign((void**)&pres->resourceKey, (void**)keyPair);
            pres->unk30 = 2;
            result = (long long)pres;
            GFxResourceLib_ResourceSlot_Resolve((char*)resourceSlot, (char*)pres);
        }
        if (creatorRecord) {
            GRefCountNTSImpl_Release(creatorRecord);
        }
    fail:
        if (!result) {
            GFxResourceLib_ResourceSlot_CancelResolve((char*)resourceSlot, "Failed to create gradient");
        }
        if (imageHolder) {
            GRefCountNTSImpl_Release((void*)imageHolder);
        }
    } else {
        result = GFxResourceLib_BindHandle_WaitForResolve(&phandle);
    }
    if (phandle == 1) {
        GFxResource_Release_07fb0((void**)resourceSlot);
    } else if (phandle >= 2) {
        RefCountImpl_Release((void*)resourceSlot);
    }
    if (keyPair[0]) {
        (*(void (**)(void*, void*))(*(char**)keyPair[0] + 0x10))((void*)keyPair[0], (void*)keyPair[1]);
    }
    return (GFxImageResource*)result;
}
