// name: BSPlatform::Mods_SearchPlayerContent_1412bf090  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SearchPlayerContent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bf090: bnet::Mods::SearchPlayerContent request setup and dispatch
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bf090_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bf090_req {
    unsigned int unk00;                 // 00
    unsigned char hasFirstOption;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    unsigned int unk08;                 // 08
    unsigned char hasSecondOption;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0xB];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned char hasThirdOption;                // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
    unsigned long long resultLimit;           // 30  src: GUESS (medium)
    unsigned char hasResultLimit;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0xF];
    unsigned long long languageLength;           // 48  src: GUESS (low)
    unsigned char languageChars;                // 50  src: GUESS (low)
    unsigned char _pad_51[0xFF];
    unsigned char hasLanguage;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x7];
    unsigned char unk158;  // 158
    unsigned char _pad_159[0x67];
    unsigned char unk1C0;  // 1C0
    unsigned char _pad_1C1[0xDF];
    unsigned char unk2A0;  // 2A0
    unsigned char _pad_2A1[0x8];
    unsigned char unk2A9;  // 2A9
    unsigned char _pad_2AA[0x6E];
    unsigned long long unk318;  // 318
    unsigned char _pad_320[0x10];
    unsigned long long unk330;  // 330
    unsigned char _pad_338[0x20];
    unsigned char unk358[0x1];          // 358  src: SHAPE (embedded object: address only)
    unsigned char hasBoolOption;               // 359  src: GUESS (low)
    unsigned char _pad_35A[0xE6];
    unsigned char unk440;  // 440
    unsigned char _pad_441[0x7];
    unsigned long long optionalBuffer;  // 448  src: GUESS (low)
    unsigned char _pad_450[0x40];
    unsigned char hasOptionalBuffer;  // 490  src: GUESS (low)
    unsigned char _pad_491[0x7];
    unsigned long long tagsBegin;          // 498  src: GUESS (medium)
    unsigned long long tagsEnd;          // 4A0  src: GUESS (medium)
    unsigned char _pad_4A8[0x8];
    unsigned long long inlineTagCount;  // 4B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bf090_req) == 0x4B8, "Struct_1412bf090_req layout");
}

namespace {
// Struct_1412bf090_str_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bf090_str_buf {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412bf090_str_buf) == 0x18, "Struct_1412bf090_str_buf layout");
}

namespace {
// Struct_1412bf090_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf090_p {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412bf090_p) == 0x18, "Struct_1412bf090_p layout");
}

namespace {
// Struct_1412bf090_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf090_v9 {
    unsigned char _pad_0[0x38];
    unsigned long long callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bf090_v9) == 0x40, "Struct_1412bf090_v9 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_Buffer_Close_6ded0(void** self);  // 14126ded0
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" void FixedString_Append_71270(char* self, const char* text, unsigned long long length);  // 141271270
extern "C" long long bnet_FixedVector_push_back_74a60(long long* self, long long* item);  // 141274a60
extern "C" void* bnet_Buffer_Close_81c30(void** self);  // 141281c30
extern "C" void* bnet_Buffer_dtor_81dd0(void** holder);  // 141281dd0
extern "C" void* bnet_Buffer_Close_81e30(void** self);  // 141281e30
extern "C" void bnet_SearchParams_Clear(char* self);  // 141281fb0
extern "C" char* bnet_Optional_value_84170(char* self);  // 141284170
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b4b20();
extern "C" void sub_1412b71c0();
extern "C" void std_vector_0x60_assign(void* a1, uint64_t a2, uint64_t a3, uint8_t a4);  // 1412c1dc0
extern "C" long long std_optional_dtor_c1fa0(long long* self);  // 1412c1fa0
extern "C" void DestroyObject_c2570(void*** a);  // 1412c2570
extern "C" long long bnet_FixedVector_push_back_c3b90(long long* self, long long text);  // 1412c3b90
extern "C" unsigned int sub_1412e28b0();
extern "C" long long bnet_Mods_SearchPlayerContent(long long self, long long key, long long filter, char** factory);  // 1412e6950

extern "C" void* vtbl_141ad1848[];
extern "C" void* vtbl_141ad18c8[];
extern "C" void* vtbl_141adecb0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(uint64_t);
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct EHGuard {
    ~EHGuard() {}
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_1412bf090(uint64_t** owner /* src: GUESS (low) */, const char* object /* src: GUESS (low) */, uint64_t a3, uint64_t limit /* src: GUESS (low) */, Struct_1412bf090_v9* callbackStorage) {
    EHGuard eh;
    int64_t result = -1;

    if (*owner && *((uint8_t*)*owner + 0xA)) {
        alignas(16) char req[0x5E0];
        alignas(16) char cb[0x500];
        char str_buf[0x60];
        uint64_t out_res[6];
        uint64_t temp_qword;

        ((Struct_1412bf090_req*)req)->hasFirstOption = 0;
        ((Struct_1412bf090_req*)req)->hasSecondOption = 0;
        ((Struct_1412bf090_req*)req)->unk18 = 0;
        ((Struct_1412bf090_req*)req)->hasThirdOption = 0;
        ((Struct_1412bf090_req*)req)->hasResultLimit = 0;
        ((Struct_1412bf090_req*)req)->hasLanguage = 0;
        ((Struct_1412bf090_req*)req)->unk158 = 1;
        ((Struct_1412bf090_req*)req)->unk1C0 = 0;
        ((Struct_1412bf090_req*)req)->unk2A0 = 0;
        ((Struct_1412bf090_req*)req)->unk2A9 = 0;
        memset(req + 0x2B0, 0, 0x20);
        ((Struct_1412bf090_req*)req)->unk318 = 0;
        memset(req + 0x320, 0, 0x10);
        ((Struct_1412bf090_req*)req)->unk330 = 0;
        ((Struct_1412bf090_req*)req)->hasBoolOption = 0;
        memset(req + 0x360, 0, 0x20);
        memset(req + 0x3A0, 0, 0x20);
        ((Struct_1412bf090_req*)req)->unk440 = 0;
        ((Struct_1412bf090_req*)req)->hasOptionalBuffer = 0;
        ((Struct_1412bf090_req*)req)->tagsBegin = 0;
        memset(req + 0x4A0, 0, 0x10);
        ((Struct_1412bf090_req*)req)->inlineTagCount = 0;
        *(uint64_t*)(req + 0x638 - 0xA0) = 0;
        memset(req + 0x640 - 0xA0, 0, 0x10);
        *(uint64_t*)(req + 0x650 - 0xA0) = 0;
        *(uint8_t*)(req + 0x679 - 0xA0) = 0;

        char* languageName = (char*)sub_1412b4b20();
        if (((Struct_1412bf090_req*)req)->hasLanguage) {
            Struct_1412bf090_p* p = (Struct_1412bf090_p*)bnet_Optional_value_84170(req + 0x40);
            p->length = 0;
            p->chars = 0;
            FixedString_Assign_OrWarn_70690((char*)p, languageName);
        } else {
            ((Struct_1412bf090_req*)req)->languageLength = 0;
            ((Struct_1412bf090_req*)req)->languageChars = 0;
            FixedString_Assign_OrWarn_70690(req + 0x40, languageName);
            ((Struct_1412bf090_req*)req)->hasLanguage = 1;
        }

        if (((Struct_1412bf090_req*)req)->hasBoolOption) {
            *(uint8_t*)bnet_Optional_value_841e0(req + 0x358) = 1;
        } else {
            *(uint16_t*)((Struct_1412bf090_req*)req)->unk358 = 0x101;
        }

        temp_qword = sub_1412e28b0();
        bnet_FixedVector_push_back_74a60((long long*)(req + 0x2B0), (long long*)&temp_qword);

        ((Struct_1412bf090_req*)req)->unk00 = 0xC;
        if (!((Struct_1412bf090_req*)req)->hasFirstOption)
            ((Struct_1412bf090_req*)req)->hasFirstOption = 1;

        ((Struct_1412bf090_req*)req)->unk08 = 2;
        if (!((Struct_1412bf090_req*)req)->hasSecondOption)
            ((Struct_1412bf090_req*)req)->hasSecondOption = 1;

        ((Struct_1412bf090_req*)req)->unk20 = a3;
        if (!((Struct_1412bf090_req*)req)->hasThirdOption)
            ((Struct_1412bf090_req*)req)->hasThirdOption = 1;

        ((Struct_1412bf090_req*)req)->resultLimit = limit;
        if (!((Struct_1412bf090_req*)req)->hasResultLimit)
            ((Struct_1412bf090_req*)req)->hasResultLimit = 1;

        memset(cb, 0, 0x10);
        *(uint64_t*)(cb + 0x10) = 0;
        *(uint64_t*)(cb + 0x18) = 0;
        ((Struct_1412bf090_str_buf*)str_buf)->length = 0;
        ((Struct_1412bf090_str_buf*)str_buf)->chars = 0;

        if (object) {
            uint64_t len = bnet_StringLength(object);
            FixedString_Append_71270(str_buf, object, len);
        } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
        }

        bnet_FixedVector_push_back_c3b90((long long*)cb, (long long)str_buf);

        uint64_t oldTagsEnd = ((Struct_1412bf090_req*)req)->tagsEnd;
        if (((Struct_1412bf090_req*)req)->tagsBegin != oldTagsEnd)
            oldTagsEnd = ((Struct_1412bf090_req*)req)->tagsBegin;
        ((Struct_1412bf090_req*)req)->tagsEnd = oldTagsEnd;
        ((Struct_1412bf090_req*)req)->inlineTagCount = 0;

        std_vector_0x60_assign(req + 0x498, *(uint64_t*)(cb + 0x00), *(uint64_t*)(cb + 0x08), (uint8_t)(uint64_t)callbackStorage);

        uint64_t tagsBegin = *(uint64_t*)(cb + 0x00);
        uint64_t tagsEnd = *(uint64_t*)(cb + 0x08);
        uint64_t versionText = *(uint64_t*)(cb + 0x18);
        if (tagsBegin == tagsEnd) {
            uint64_t index = 0;
            if (versionText) {
                uint64_t off = 0;
                do {
                    *(uint64_t*)(req + 0x4B8 + off + 8) = 0;
                    *(uint8_t*)(req + 0x4B8 + off + 0x10) = 0;
                    FixedString_Append_71270(req + 0x4B8 + off, cb + 0x30 + off, *(uint64_t*)(cb + 0x28 + off));
                    ++index;
                    off += 0x60;
                    versionText = *(uint64_t*)(cb + 0x18);
                } while (index < versionText);
                tagsEnd = *(uint64_t*)(cb + 0x08);
                tagsBegin = *(uint64_t*)(cb + 0x00);
            }
        }
        ((Struct_1412bf090_req*)req)->inlineTagCount = versionText;
        if (tagsBegin != tagsEnd)
            tagsEnd = tagsBegin;
        *(uint64_t*)(cb + 0x08) = tagsEnd;
        *(uint64_t*)(cb + 0x18) = 0;
        if (tagsBegin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(tagsBegin);

        *(const char**)(cb + 0x20) = object;
        *(void***)(cb + 0x18) = vtbl_141adecb0;
        *(void**)(cb + 0x08) = cb + 0x18;
        *(void (**)(void***))(cb + 0x10) = &DestroyObject_c2570;
        *(uint64_t*)(cb + 0x78) = -1ULL;
        memset(cb + 0x80, 0, 0x10);
        *(uint64_t*)(cb + 0x90) = 0;
        *(uint64_t*)(cb + 0x98) = -1ULL;
        *(uint64_t*)(cb + 0xA8) = 0;
        *(uint8_t*)(cb + 0xB0) = 0;
        *(uint64_t*)(cb + 0x2B8) = 0;
        *(uint8_t*)(cb + 0x2C0) = 0;
        *(uint64_t*)(cb + 0x4C0) = 0;
        *(uint8_t*)(cb + 0x4C8) = 0;
        *(void***)(cb + 0x00) = vtbl_141ad18c8;

        uint64_t* globalContext = ((uint64_t* (*)()) & sub_1412b71c0)();
        bnet_Mods_SearchPlayerContent((long long)out_res, *globalContext, (long long)req, (char**)cb);

        void (*fn1)(uint64_t) = *(void (**)(uint64_t))(cb + 0x88);
        if (fn1)
            fn1(*(uint64_t*)(cb + 0x80));
        *(uint64_t*)(cb + 0x80) = 0;

        void (*fn2)(uint64_t) = *(void (**)(uint64_t))(cb + 0x10);
        if (fn2)
            fn2(*(uint64_t*)(cb + 0x08));
        *(uint64_t*)(cb + 0x08) = 0;

        result = out_res[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            uint64_t* memory = (uint64_t*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            uint64_t* block = memory;
            temp_qword = (uint64_t)memory;
            if (memory) {
                ((void* (*)(void*, void*)) & BSAsyncRequestBase_ctor)(memory, out_res);
                *block = (uint64_t)vtbl_141ad1848;
                uint64_t* rdi_ptr = block + 9;
                rdi_ptr[7] = 0;
                uint64_t unk38 = callbackStorage->callbackImpl;
                if (unk38) {
                    if (unk38 != (uint64_t)callbackStorage) {
                        rdi_ptr[7] = unk38;
                        callbackStorage->callbackImpl = 0;
                    } else {
                        rdi_ptr[7] = (*(uint64_t (**)(uint64_t, uint64_t*))(*(uint64_t*)unk38 + 8))(unk38, rdi_ptr);
                        uint64_t function = callbackStorage->callbackImpl;
                        if (function) {
                            (*(void (**)(uint64_t, bool))(*(uint64_t*)function + 0x20))(function, function != (uint64_t)callbackStorage);
                            callbackStorage->callbackImpl = 0;
                        }
                    }
                }
            } else {
                block = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)block);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerContent", 0, 0);
        }

        std_shared_ptr_dtor_84e80((void**)&out_res[2]);
        *(uint8_t*)(req + 0x679 - 0xA0) = 0;
        bnet_Buffer_dtor_81dd0((void**)(req + 0x638 - 0xA0));
        bnet_Buffer_Close_6ded0((void**)(req + 0x498));
        if (((Struct_1412bf090_req*)req)->hasOptionalBuffer) {
            uint64_t p_free = ((Struct_1412bf090_req*)req)->optionalBuffer;
            if (p_free) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(p_free);
                ((Struct_1412bf090_req*)req)->optionalBuffer = 0;
                memset(req + 0x450, 0, 0x10);
            }
            ((Struct_1412bf090_req*)req)->hasOptionalBuffer = 0;
        }
        std_optional_dtor_c1fa0((long long*)(req + 0x3E0));
        bnet_Buffer_Close_81e30((void**)(req + 0x3A0));
        bnet_Buffer_Close_81c30((void**)(req + 0x360));
        if (((Struct_1412bf090_req*)req)->hasBoolOption) {
            bnet_Optional_value_841e0(req + 0x358);
            ((Struct_1412bf090_req*)req)->hasBoolOption = 0;
        }
        bnet_SearchParams_Clear(req);
    }

    uint64_t releasedFunction = callbackStorage->callbackImpl;
    if (releasedFunction) {
        (*(void (**)(uint64_t, bool))(*(uint64_t*)releasedFunction + 0x20))(releasedFunction, releasedFunction != (uint64_t)callbackStorage);
        callbackStorage->callbackImpl = 0;
    }
    return result;
}
