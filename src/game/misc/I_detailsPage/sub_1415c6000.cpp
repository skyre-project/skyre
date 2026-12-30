// name: I_detailsPage::ShowCreationsSurePrompt  // src: GUESS (confidence: medium) (builds "CreationsSurePromptUpdate" dialog, stores it in owner[0x40], queues it on a global list)
// Builds the CreationsSurePromptUpdate yes/no dialog, stores it in owner[0x40], and queues it.
#include "types/MemoryManager.h"
#include "types/UI_Dialog.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/UI_DialogYesNo.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415c6000_listVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6000_listVec {
    unsigned char _pad_0[0x8];
    void* listEnd;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6000_listVec) == 0x18, "Struct_1415c6000_listVec layout");
}

namespace {
// Struct_1415c6000_owner_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415c6000_owner::unk70; class not known)
struct Struct_1415c6000_owner_unk70 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1415c6000_owner_unk70) == 0x10, "Struct_1415c6000_owner_unk70 layout");
}

namespace {
// Struct_1415c6000_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6000_owner {
    unsigned char _pad_0[0x68];
    void* bodyText;                          // 68  src: GUESS (low)
    Struct_1415c6000_owner_unk70* unk70;  // 70
    unsigned char _pad_78[0x188];
    void* dialog;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6000_owner) == 0x208, "Struct_1415c6000_owner layout");
}

typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b59938[];
extern "C" char DAT_141b58418[];
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b5c690[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" long long std_vector_EmplaceReallocate_2f9c0(void* vec, void* pos, void** val);  // 14012f9c0
extern "C" long long UI_DialogYesNo_InitChildWidgets(void* self, void* f1, const void* s, void* f2, void* f3);  // 1415e8080
extern "C" void I_detailsPage_OnPromptDeclined(void* self);  // 1415c5530
extern "C" void sub_1415c55a0(void* self);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1415c6000(Struct_1415c6000_owner* owner /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (medium)
    UI_DialogYesNo* dialogSlot;  // src: GUESS (low)
    // ONE 0x20 std::string (retail rsp0-0xc8): buffer/ptr Src (+0x0) and {size, capacity} sizeCapacity (+0x10);
    // sub_14010d1b0 / sub_140114530 read and write size/capacity
    struct {
        const void* Src[2];
        __m128i si128;
    } str;  // src: GUESS (medium)
    const void*(&Src)[2] = str.Src;  // src: GUESS (medium)
    __m128i& sizeCapacity = str.si128;  // src: GUESS (medium)
    __m128i dialogPos;  // src: GUESS (low)
    void* yesCallbacks[8];  // src: GUESS (low)
    void* noCallbacks[9];  // src: GUESS (low)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_DialogYesNo* alloc = (UI_DialogYesNo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
    unsigned long long* yesNoDialog = (unsigned long long*)alloc;  // src: GUESS (medium)
    dialogSlot = alloc;
    if (alloc) {
        alloc->UI_Dialog::Construct();
        *yesNoDialog = (unsigned long long)UI_DialogYesNo_vftable;
        yesNoDialog[0x15] = 0;
        yesNoDialog[0x17] = 0;
        yesNoDialog[0x18] = 0;
        yesNoDialog[0x20] = 0;
        yesNoDialog[0x28] = 0;
        *((unsigned*)yesNoDialog + 0x14) = 7;
    } else {
        yesNoDialog = nullptr;
    }
    owner->dialog = yesNoDialog;

    u64* nameStr = StringInternMap_GetOrInsert("CreationsSurePromptUpdate");  // src: GUESS (high)
    sizeCapacity = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    *(char*)Src = 0;
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    u64 nameLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do ++nameLen;
    while (*((char*)nameStr + nameLen));
    std_string_assign_0d1b0(&str, nameStr, nameLen);
    std_string_append_14530(&str, " ", 1);

    u64* bodyText = (u64*)owner->bodyText;  // src: GUESS (medium)
    if (bodyText[3] >= 0x10)
        bodyText = (u64*)*bodyText;
    u64 textLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do ++textLen;
    while (*((char*)bodyText + textLen));
    std_string_append_14530(&str, (const char*)bodyText, textLen);

    u64* questionStr = StringInternMap_GetOrInsert("?");  // src: GUESS (medium)
    do ++len;
    while (*((char*)questionStr + len));
    std_string_append_14530(&str, (const char*)questionStr, len);

    {
        void* obj = owner->unk70->unk08;  // src: GUESS (medium)
        (*(void (**)(void*, unsigned))(*(char**)obj + 0x30))(obj, 0);
    }

    dialogPos = _mm_load_si128((const __m128i*)kVec4_1320_630_2520_1530);
    yesCallbacks[0] = std_detailsPage_Ptr_void_vftable;
    yesCallbacks[1] = (void*)I_detailsPage_OnPromptDeclined;
    yesCallbacks[2] = owner;
    yesCallbacks[7] = yesCallbacks;
    noCallbacks[0] = std_detailsPage_Ptr_void_vftable;
    noCallbacks[1] = (void*)sub_1415c55a0;
    noCallbacks[2] = owner;
    noCallbacks[7] = noCallbacks;

    const void* arg = Src;  // src: GUESS (medium)
    if (sizeCapacity.m128i_i64[1] >= 0x10)
        arg = Src[0];
    result = UI_DialogYesNo_InitChildWidgets(owner->dialog, &dialogPos, arg, noCallbacks, yesCallbacks);

    UI_DialogYesNo* dialog = (UI_DialogYesNo*)owner->dialog;  // src: GUESS (medium)
    dialogSlot = dialog;
    Struct_1415c6000_listVec* listVec = (Struct_1415c6000_listVec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium)
    char* listEnd = (char*)listVec->listEnd;  // src: GUESS (medium)
    if ((char*)listVec->capacityEnd == listEnd) {
        result = std_vector_EmplaceReallocate_2f9c0(listVec, listEnd, (void**)&dialogSlot);
    } else {
        *(void**)listEnd = dialog;
        *(long long*)&listVec->listEnd += 8;
    }

    if (sizeCapacity.m128i_i64[1] >= 0x10) {
        const void* buf = Src[0];  // src: GUESS (medium)
        if (sizeCapacity.m128i_i64[1] + 1 >= 0x1000) {
            buf = *(const void**)((char*)Src[0] - 8);
            if ((unsigned long long)((char*)Src[0] - (char*)buf - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        return ((long long (*)(const void*))operator_delete_sized)(buf);
    }
    return result;
}
