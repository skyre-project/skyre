// name: BSPlatform::Mods_Telemetry_SendContentUsedEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendContentUsedEvent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b9850: builds and dispatches bnet::Mods::Telemetry::SendContentUsedEvent async request
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b9850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b9850_a1 {
    unsigned char _pad_0[0x8];
    void* contentNames;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int contentNameCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1C];
    void* entryTexts;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned int entryTextCount;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1412b9850_a1) == 0x50, "Struct_1412b9850_a1 layout");
}

namespace {
// Struct_1412b9850_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b9850_a2 {
    unsigned char _pad_0[0x38];
    unsigned long long impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b9850_a2) == 0x40, "Struct_1412b9850_a2 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_Append_71380(unsigned long long* self, const char* src, unsigned long long n);  // 141271380
extern "C" unsigned long long std_vector_Emplace_reallocate_80b30(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141280b30
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void* std_Destroy_range_bb990(void** first, void** last);  // 1412bb990
extern "C" __int64 std_vector_0x88_Emplace_reallocate_bba10(__int64* a1, __int64 insertAt, __int64 source);  // 1412bba10
extern "C" void DestroyObject_bd540(void*** a);  // 1412bd540

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void std_allocator_construct(void* a1, unsigned long long dest, void* source);  // 1412bbc60
extern "C" void bnet_UGC_SendContentUsed(void* out, unsigned long long key, void* info, void* factory);  // 141329fa0

extern "C" char vtbl_141ad47d8[];
extern "C" char vtbl_141ad4928[];
extern "C" char vtbl_141addcc8[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1420d5024;
extern "C" char* DAT_1431e0138;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ContentUsedFrame {
    uint64_t f00;
    uint8_t f08;
    uint8_t pad09[7];
    const char** vec1_begin;
    const char** vec1_end;
    const char** vec1_cap;
    void* vec2_begin;
    uint64_t vec2_end;
    uint64_t vec2_cap;
    uint64_t eh_pad;
    uint64_t res_f48;
    uint64_t res_id;
    void* res_obj[3];
    uint64_t temp_str[4];
    uint8_t temp_b0;
    uint8_t pad_b1[0x57];
    uint64_t f108;
    uint64_t pad110;
    uint64_t f118;
    uint64_t f120;
    uint64_t pad128;
    uint64_t f130;
    uint8_t f138;
    uint8_t pad139[0x207];
    uint64_t f340;
    uint8_t f348;
    uint8_t pad349[0x1ff];
    uint64_t f548;
    uint8_t f550;
    uint8_t pad551[0xf];
    uint64_t f560;
    uint64_t f568;
    uint64_t f570;
    uint64_t f578;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1412b9850(Struct_1412b9850_a1* self /* src: GUESS (medium) */, Struct_1412b9850_a2* object /* src: GUESS (low) */) {
    long long res_id = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        ContentUsedFrame f;
        f.f00 = 0;
        f.vec1_begin = nullptr;
        f.vec1_end = nullptr;
        f.vec1_cap = nullptr;
        f.vec2_begin = nullptr;
        f.vec2_end = 0;
        f.vec2_cap = 0;
        f.f08 = *(char*)self;
        f.f560 = 0;
        f.f568 = 0;
        f.f570 = 0;
        f.f578 = 0;

        unsigned int unk18 = self->contentNameCount;
        if (unk18) {
            const char** unk08 = (const char**)self->contentNames;
            const char** sourceEnd = unk08 + 2 * (size_t)unk18;
            if (unk08 != sourceEnd) {
                const char** vec1_end = f.vec1_end;
                do {
                    const char* itemText = *unk08;
                    unsigned long long itemName;
                    if (itemText) {
                        itemName = (unsigned long long)itemText;
                    } else {
                        itemName = (unsigned long long)str_Empty_19;
                        itemText = str_Empty_19;
                    }
                    if (f.vec1_cap == vec1_end) {
                        std_vector_Emplace_reallocate_80b30((unsigned long long*)&f.vec1_begin, (unsigned long long)vec1_end, &itemName);
                        vec1_end = f.vec1_end;
                    } else {
                        *vec1_end = itemText;
                        vec1_end = f.vec1_end + 1;
                        f.vec1_end = vec1_end;
                    }
                    unk08 += 2;
                } while (unk08 != sourceEnd);
            }
        }

        unsigned int unk48 = self->entryTextCount;
        if (unk48) {
            const char** unk38 = (const char**)self->entryTexts;
            const char** i = unk38 + 2 * (size_t)unk48;
            for (; unk38 != i; unk38 += 2) {
                const char* entryText = str_Empty_19;
                if (*unk38)
                    entryText = *unk38;
                f.temp_str[0] = 0;
                f.temp_str[2] = 0;
                f.temp_str[3] = 0;
                f.temp_b0 = 0;
                f.temp_str[1] = 0;
                if (entryText) {
                    unsigned long long stringLength = bnet_StringLength(entryText);
                    FixedString_Append_71380(&f.temp_str[0], entryText, stringLength);
                } else {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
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
                }
                if (f.vec2_cap == f.vec2_end) {
                    std_vector_0x88_Emplace_reallocate_bba10((__int64*)&f.vec2_begin, f.vec2_end, (__int64)&f.temp_str[0]);
                } else {
                    std_allocator_construct(&f.vec2_begin, f.vec2_end, &f.temp_str[0]);
                    f.vec2_end += 0x88;
                }
                if (f.temp_str[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr((void*)f.temp_str[0]);
                }
            }
        }

        f.temp_str[3] = (uint64_t)vtbl_141addcc8;
        f.temp_str[1] = (uint64_t)&f.temp_str[3];
        f.temp_str[2] = (uint64_t)&DestroyObject_bd540;
        f.f108 = ~0ULL;
        f.f118 = 0;
        f.f120 = ~0ULL;
        f.f130 = 0;
        f.f138 = 0;
        f.f340 = 0;
        f.f348 = 0;
        f.f548 = 0;
        f.f550 = 0;
        f.temp_str[0] = (uint64_t)vtbl_141ad4928;

        uint64_t* globalContext = ((uint64_t* (*)())sub_1412b71c0)();
        bnet_UGC_SendContentUsed(&f.res_f48, *globalContext, &f.f00, &f.temp_str[0]);

        if (f.temp_str[2]) {
            ((void (*)(void*))f.temp_str[2])((void*)f.temp_str[1]);
        }
        f.temp_str[1] = 0;

        res_id = f.res_id;
        if (res_id != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            uint64_t* v18 = (uint64_t*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (v18) {
                ((void (*)(void*, void*))BSAsyncRequestBase_ctor)(v18, &f.res_f48);
                *v18 = (uint64_t)vtbl_141ad47d8;
                uint64_t* requestFunction = v18 + 9;
                requestFunction[7] = 0;
                uint64_t unk38 = object->impl;
                if (unk38) {
                    if (unk38 == (uint64_t)object) {
                        requestFunction[7] = (*(uint64_t (**)(uint64_t, uint64_t*))(*(uint64_t*)unk38 + 8))(unk38, requestFunction);
                        uint64_t copiedFunction = object->impl;
                        if (copiedFunction) {
                            (*(void (**)(uint64_t, bool))(*(uint64_t*)copiedFunction + 0x20))(copiedFunction, copiedFunction != (uint64_t)object);
                            object->impl = 0;
                        }
                    } else {
                        requestFunction[7] = unk38;
                        object->impl = 0;
                    }
                }
            } else {
                v18 = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(res_id, (unsigned long long)v18);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)res_id, "bnet::Mods::Telemetry::SendContentUsedEvent", 0, 0);
        }

        std_shared_ptr_dtor_84e80(f.res_obj);

        void (*function)(void*);
        if (f.vec2_begin) {
            ((void (*)(void*, uint64_t, void*))std_Destroy_range_bb990)(f.vec2_begin, f.vec2_end, &f.vec2_begin);
            function = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_pItem && function) {
                function(f.vec2_begin);
                function = g_bnet_ModDetails_dtor_ptr;
            }
            f.vec2_begin = nullptr;
            f.vec2_end = 0;
            f.vec2_cap = 0;
        } else {
            function = g_bnet_ModDetails_dtor_ptr;
        }

        if (f.vec1_begin && g_bnet_ModDetails_dtor_pItem && function) {
            function(f.vec1_begin);
        }
    }

    uint64_t releasedFunction = object->impl;
    if (releasedFunction) {
        (*(void (**)(uint64_t, bool))(*(uint64_t*)releasedFunction + 0x20))(releasedFunction, releasedFunction != (uint64_t)object);
        object->impl = 0;
    }
    return res_id;
}
