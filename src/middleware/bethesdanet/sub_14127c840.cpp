// name: BSPlatform::Mods_SearchDefaultContent_14127c840  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SearchDefaultContent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a bnet search-default-content async request under the global mm lock and dispatches it via a3's callback slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127c840_rbp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127c840_rbp {
    unsigned char _pad_0[0x4A8];
    char* contentId;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127c840_rbp) == 0x4B0, "Struct_14127c840_rbp layout");
}

namespace {
// Struct_14127c840_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127c840_a3 {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127c840_a3) == 0x40, "Struct_14127c840_a3 layout");
}

namespace {
// Struct_14127c840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127c840_p {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned long long callbackStorage;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x30];
    unsigned long long callbackImpl;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127c840_p) == 0x88, "Struct_14127c840_p layout");
}

struct Rec;

extern "C" char* DAT_1431e0138;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141ad1cd8[];
extern "C" char DAT_141ad19c0[];
extern "C" char DAT_141ad1940[];
extern "C" char DAT_141ad18f0[];

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned char BSPlatform_ContentId_IsEmpty(void* p);  // 14125b030
extern "C" unsigned long long BSPlatform_ContentId_ToNumber_AndRelease(void* p);  // 14125b260
extern "C" void DestroyObject_84e60(void*** a);  // 141284e60
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void* other);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void bnet_Mods_StartLookupContentRequest(void* self, unsigned long long v, void*** cb);  // 1412e20c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14127c840(void* unusedArg /* src: GUESS (low) */, char* object /* src: GUESS (low) */, Struct_14127c840_a3* callbackHolder /* src: GUESS (medium) */) {
    unsigned char R[0x4D8];
    unsigned char* rbp = R + 0x80;
#define RB(k) (*(unsigned long long*)(rbp + (k)))
    unsigned long long result = 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long lookupRec[2];
    unsigned char storage[24];
    unsigned long long contentIdCopy[5];
    unsigned long long* asyncRequest;

    if (g_pBSPlatform_BSBethesdaPlatform && g_pBSPlatform_BSBethesdaPlatform[0xa]) {
        char* rec = (char*)BSPlatform_ContentId_ContentId_Copy((Rec*)lookupRec, (const Rec*)object);
        ((Struct_14127c840_rbp*)rbp)->contentId = rec;
        unsigned char isEmpty = BSPlatform_ContentId_IsEmpty(rec);
        BSPlatform_ContentId_dtor(rec);
        if (isEmpty) {
            char* contentId = (char*)BSPlatform_ContentId_ContentId_Copy((Rec*)contentIdCopy, (const Rec*)object);
            unsigned long long legacyId = BSPlatform_ContentId_ToNumber_AndRelease(contentId);

            RB(-0x68) = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_7;
            RB(-0x78) = (unsigned long long)(rbp - 0x68);
            RB(-0x70) = (unsigned long long)DestroyObject_84e60;
            RB(-0x08) = 0xFFFFFFFFFFFFFFFFULL;
            RB(0) = 0;
            RB(8) = 0;
            RB(0x10) = 0;
            RB(0x18) = 0xFFFFFFFFFFFFFFFFULL;
            RB(0x28) = 0;
            rbp[0x30] = 0;
            RB(0x238) = 0;
            rbp[0x240] = 0;
            RB(0x440) = 0;
            rbp[0x448] = 0;
            RB(-0x80) = (unsigned long long)bnet_Callback_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vftable;

            bnet_Mods_StartLookupContentRequest(lookupRec, legacyId, (void***)(rbp - 0x80));
            if (RB(0x8))
                ((void (*)(void*))RB(0x8))((void*)RB(0));
            RB(0) = 0;
            if (RB(-0x70))
                ((void (*)(void*))RB(-0x70))((void*)RB(-0x78));
            RB(-0x78) = 0;
            result = lookupRec[1];
            if (result != 0xFFFFFFFFFFFFFFFFULL) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_14127c840_p* p = (Struct_14127c840_p*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
                asyncRequest = (unsigned long long*)p;
                if (p) {
                    BSAsyncRequestBase_ctor((void**)p, lookupRec);
                    p->unk00 = (unsigned long long)BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSContentId;
                    unsigned long long* rdi = &p->callbackStorage;
                    p->callbackImpl = 0;
                    void* obj = callbackHolder->impl;
                    if (obj) {
                        if (obj != callbackHolder) {
                            *(void**)&p->callbackImpl = obj;
                            callbackHolder->impl = 0;
                        } else {
                            p->callbackImpl =
                                (*(unsigned long long (**)(void*, void*))(*(char**)obj + 8))(obj, rdi);
                            void* o2 = callbackHolder->impl;
                            if (o2) {
                                (*(void (**)(void*, unsigned long long))(*(char**)o2 + 0x20))(o2, o2 != callbackHolder);
                                callbackHolder->impl = 0;
                            }
                        }
                    }
                } else {
                    asyncRequest = 0;
                }
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchDefaultContent", 0, 0);
            }
            std_shared_ptr_dtor_84e80((void**)storage);
        }
    }
    BSPlatform_ContentId_dtor(object);
    void* obj = callbackHolder->impl;
    if (obj) {
        (*(void (**)(void*, unsigned long long))(*(char**)obj + 0x20))(obj, obj != callbackHolder);
        callbackHolder->impl = 0;
    }
#undef RB
    return result;
}
