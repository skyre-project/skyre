// name: BSPlatform::StartPagedAuthorContentSearch  // src: GUESS (confidence: medium) (allocates a _Ref_count_obj<BSPlatform::pagedAuthorContentSearch> (RTTI of vtbl_141aef9b8) and starts it)
// sub_14132eb40: when the platform is signed in, builds the search parameters, creates a shared pagedAuthorContentSearch
// with the given callback and starts it, keeping the returned request handle; always releases the caller's callback.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14132eb40_platform: the platform object the owner holds at +8; src: SHAPE (unk<offset>)
struct Struct_14132eb40_platform {
    unsigned char _pad_0[0xE8];
    const char* unkE8;  // E8  // src: GUESS (confidence: low) (name passed to the search, "Default" text when null)
};
static_assert(offsetof(Struct_14132eb40_platform, unkE8) == 0xE8, "Struct_14132eb40_platform layout");
static_assert(sizeof(Struct_14132eb40_platform) == 0xF0, "Struct_14132eb40_platform layout");

// Struct_14132eb40_self: the owner; src: SHAPE (unk<offset>)
struct Struct_14132eb40_self {
    unsigned char _pad_0[0x8];
    Struct_14132eb40_platform* bethesdaPlatform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132eb40_self) == 0x10, "Struct_14132eb40_self layout");

// Struct_14132eb40_functionImpl: the callable held by a function object; src: SHAPE
struct Struct_14132eb40_functionImpl {
    void** vtbl;  // 00  slot 0 = clone into storage, slot 4 = destroy(deallocate)
};

// Struct_14132eb40_function: std::function-like object, 0x38 bytes of storage then the impl pointer; src: SHAPE
struct Struct_14132eb40_function {
    unsigned char storage[0x38];          // 00
    Struct_14132eb40_functionImpl* impl;  // 38
};
static_assert(offsetof(Struct_14132eb40_function, impl) == 0x38, "Struct_14132eb40_function layout");
static_assert(sizeof(Struct_14132eb40_function) == 0x40, "Struct_14132eb40_function layout");

// Struct_14132eb40_params: the search parameters built on the stack (optional members); src: SHAPE (unk<offset>)
struct Struct_14132eb40_params {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x7];
    unsigned char unk0C;  // 0C
    unsigned char _pad_d[0xB];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0xF];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
    int unk30;  // 30  optional value  // src: GUESS (confidence: medium) (read after the HasData() checks of unk38)
    unsigned char _pad_34[0x4];
    unsigned char unk38;  // 38  optional has-data flag
    unsigned char _pad_39[0x117];
    unsigned char unk150;  // 150
    unsigned char _pad_151[0x7];
    unsigned char unk158;  // 158
    unsigned char _pad_159[0x67];
    unsigned char unk1C0;  // 1C0
    unsigned char _pad_1c1[0xDF];
    unsigned char unk2A0;  // 2A0
    unsigned char _pad_2a1[0x8];
    unsigned char unk2A9;  // 2A9
    unsigned char _pad_2aa[0x6];
    unsigned long long unk2B0[2];       // 2B0
    unsigned long long unk2C0[2];       // 2C0
    unsigned char _pad_2d0[0x48];
    unsigned long long unk318;          // 318
    unsigned long long unk320[2];       // 320
    unsigned long long unk330;          // 330
    unsigned char _pad_338[0x20];
    union {
        unsigned short both;
        struct {
            unsigned char value;
            unsigned char has;
        };
    } unk358;  // 358  optional<bool>
    unsigned char _pad_35a[0x6];
    unsigned long long unk360[4];  // 360
    unsigned char _pad_380[0x20];
    unsigned char unk3A0;               // 3A0  optional<bool> value
    unsigned char unk3A1;               // 3A1  optional<bool> has
    unsigned char _pad_3a2[0x6];
    unsigned long long unk3A8;          // 3A8
    unsigned long long unk3B0[2];       // 3B0
    unsigned long long unk3C0;          // 3C0
};
static_assert(offsetof(Struct_14132eb40_params, unk30) == 0x30, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk38) == 0x38, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk150) == 0x150, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk1C0) == 0x1C0, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk2A9) == 0x2A9, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk318) == 0x318, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk358) == 0x358, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk360) == 0x360, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk3A0) == 0x3A0, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk3A8) == 0x3A8, "params layout");
static_assert(offsetof(Struct_14132eb40_params, unk3C0) == 0x3C0, "params layout");
static_assert(sizeof(Struct_14132eb40_params) == 0x3C8, "params layout");

// Struct_14132eb40_search: _Ref_count_obj<pagedAuthorContentSearch>, control block followed by the object; src: SHAPE
struct Struct_14132eb40_search {
    void** vtbl;                        // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
    unsigned char _pad_10[0x938];       // 10  the search object starts here
    unsigned long long requestHandle;   // 948 (object + 0x938)  // src: GUESS (confidence: medium) (return of the start call)
    unsigned char _pad_950[0x8];
};
static_assert(offsetof(Struct_14132eb40_search, requestHandle) == 0x948, "search layout");
static_assert(sizeof(Struct_14132eb40_search) == 0x958, "search layout");

// shared_ptr<pagedAuthorContentSearch> as passed by value; src: SHAPE
struct Struct_14132eb40_sharedPtr {
    void* object;
    Struct_14132eb40_search* control;
};
}  // namespace

extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90
extern "C" long long bnet_Mods_SearchParams_SetDefaults(void* params);  // 14133d920
extern "C" void* bnet_Optional_value_841e0(void* optionalBool);  // 1412841e0
extern "C" char bnet_ReportAssert(const void* expr, const void* message, const void* file, unsigned int line);  // 14128e9d0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* memoryManager, void* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* sub_141335960(void* self, void* onDone, const void* params, unsigned int value, const char* name);
extern "C" unsigned long long ListAuthoredContent(void* search);  // 14133c730
extern "C" void* bnet_Buffer_dtor_366c0(void* p);  // 1413366c0
extern "C" void* bnet_Buffer_dtor_81dd0(void* p);  // 141281dd0
extern "C" void bnet_SearchParams_Clear(void* params);  // 141281fb0

extern "C" const char DAT_141b58020[];  // "Default" name
extern "C" const char DAT_141acd2d8[];  // "HasData()"
extern "C" const char DAT_141acf960[];  // "Optional did not have valid data, check HasData()"
extern "C" const char DAT_141acd2e8[];  // "Optional did not have valid data, fix the implementation!"
extern "C" const char DAT_141acd260[];  // optional.h path
extern "C" unsigned char DAT_14369a810;  // memory manager
extern "C" int DAT_14369ac98;  // its init-once state
extern "C" void* vtbl_141aef9b8[];  // _Ref_count_obj<BSPlatform::pagedAuthorContentSearch>

namespace {
static __forceinline void InitParams(Struct_14132eb40_params& p) {
    p.unk04 = 0;
    p.unk0C = 0;
    p.unk18 = 0;
    p.unk28 = 0;
    p.unk38 = 0;
    p.unk150 = 0;
    p.unk158 = 1;
    p.unk1C0 = 0;
    p.unk2A0 = 0;
    p.unk2A9 = 0;
    p.unk2B0[0] = 0;
    p.unk2B0[1] = 0;
    p.unk2C0[0] = 0;
    p.unk2C0[1] = 0;
    p.unk318 = 0;
    p.unk320[0] = 0;
    p.unk320[1] = 0;
    p.unk330 = 0;
    p.unk358.has = 0;
    p.unk360[0] = 0;
    p.unk360[1] = 0;
    p.unk360[2] = 0;
    p.unk360[3] = 0;
    p.unk3A1 = 0;
    p.unk3A8 = 0;
    p.unk3B0[0] = 0;
    p.unk3B0[1] = 0;
    p.unk3C0 = 0;
}

static __forceinline void CheckHasData(const Struct_14132eb40_params& p) {
    if (p.unk38)
        return;
    if (bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataCheckHasData, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0xFE))
        __debugbreak();
    if (p.unk38)
        return;
    if (bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!p.unk38 && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A))
        __debugbreak();
}
}  // namespace

extern "C" unsigned long long sub_14132eb40(Struct_14132eb40_self* self /* src: GUESS (high) */,
                                            bool flag /* src: GUESS (medium) */,
                                            Struct_14132eb40_function* onDone /* src: GUESS (high) */) {
    unsigned long long handle = ~0ull;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->bethesdaPlatform)) {
        Struct_14132eb40_params params;
        InitParams(params);
        bnet_Mods_SearchParams_SetDefaults(&params);
        if (params.unk358.has)
            *(unsigned char*)bnet_Optional_value_841e0(&params.unk358) = 1;
        else
            params.unk358.both = 0x101;
        params.unk3A0 = flag;
        if (!params.unk3A1)
            params.unk3A1 = 1;

        const char* platformName = self->bethesdaPlatform->unkE8;
        const char* name = platformName ? platformName : str_Empty_19;
        CheckHasData(params);
        int value = params.unk30;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit((MemoryManager*)&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
        Struct_14132eb40_search* search =
            (Struct_14132eb40_search*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)&MemoryManager_Instance_cbuffer, 0x958, 0, false);
        if (search) {
            search->uses = 1;
            search->weaks = 1;
            search->vtbl = vtbl_141aef9b8;
            Struct_14132eb40_function callback;
            callback.impl = nullptr;
            if (onDone->impl)
                callback.impl = ((Struct_14132eb40_functionImpl * (*)(Struct_14132eb40_functionImpl*, void*))
                                     onDone->impl->vtbl[0])(onDone->impl, &callback);
            sub_141335960((char*)search + 0x10, &callback, &params, value, name);
        } else {
            search = nullptr;
        }

        void* object = (void*)((uintptr_t)search + 0x10);
        if (search)
            _InterlockedIncrement(&search->uses);
        Struct_14132eb40_sharedPtr copy;
        copy.object = object;
        copy.control = search;
        handle = ListAuthoredContent(&copy);
        *(unsigned long long*)((uintptr_t)object + 0x938) = handle;

        if (search) {
            if (_InterlockedExchangeAdd(&search->uses, -1) == 1) {
                ((void (*)(void*))search->vtbl[0])(search);
                if (_InterlockedExchangeAdd(&search->weaks, -1) == 1)
                    ((void (*)(void*))search->vtbl[1])(search);
            }
        }

        bnet_Buffer_dtor_366c0(&params.unk3A8);
        params.unk3A1 = 0;
        bnet_Buffer_dtor_81dd0(params.unk360);
        params.unk358.has = 0;
        bnet_SearchParams_Clear(&params);
    }

    Struct_14132eb40_functionImpl* impl = onDone->impl;
    if (impl) {
        ((void (*)(void*, bool))impl->vtbl[4])(impl, (void*)impl != (void*)onDone);
        onDone->impl = nullptr;
    }
    return handle;
}
